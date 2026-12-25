// ExportGameplayDecomp.java — Ghidra 12.2 headless script (Java only).
// Decompiles each target ("0x<va>\tClass\tMethod") and writes
// <outdir>/<Class>/<method>.c. Sanitizes all names before writing (unicode
// surrogates crash exporters — lesson #12). Per-function timeout via the
// DecompInterface; failures recorded to <outdir>/_export_failures.log.
//
// Usage: -postScript ExportGameplayDecomp.java <targets_file> <outdir> [timeout_s_per_func]
import ghidra.app.decompiler.DecompInterface;
import ghidra.app.decompiler.DecompileOptions;
import ghidra.app.decompiler.DecompileResults;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Function;

import java.io.BufferedReader;
import java.io.BufferedWriter;
import java.io.File;
import java.io.FileReader;
import java.io.FileWriter;
import java.nio.charset.StandardCharsets;
import java.nio.file.Files;
import java.nio.file.Paths;

public class ExportGameplayDecomp extends GhidraScript {

	private static String sanitize(String s) {
		if (s == null) {
			return "unknown";
		}
		StringBuilder sb = new StringBuilder(s.length());
		for (int i = 0; i < s.length(); i++) {
			char c = s.charAt(i);
			if (Character.isHighSurrogate(c) || Character.isLowSurrogate(c)
					|| Character.isISOControl(c) || c > 0x7E || c < 0x20) {
				sb.append('_');
			}
			else if (c == '/' || c == '\\' || c == ':' || c == '*' || c == '?'
					|| c == '"' || c == '<' || c == '>' || c == '|') {
				sb.append('_');
			}
			else {
				sb.append(c);
			}
		}
		String r = sb.toString();
		if (r.length() > 150) {
			r = r.substring(0, 150);
		}
		return r.isEmpty() ? "unknown" : r;
	}

	@Override
	public void run() throws Exception {
		String[] args = getScriptArgs();
		if (args.length < 2) {
			printerr("usage: ExportGameplayDecomp.java <targets_file> <outdir> [timeout_s]");
			return;
		}
		File targetFile = new File(args[0]);
		File outDir = new File(args[1]);
		int timeoutS = args.length > 2 ? Integer.parseInt(args[2]) : 60;
		outDir.mkdirs();
		File failLog = new File(outDir, "_export_failures.log");

		long imageBase = currentProgram.getImageBase().getOffset();
		DecompInterface decomp = new DecompInterface();
		DecompileOptions opts = new DecompileOptions();
		opts.setMaxWidth(120);
		decomp.setOptions(opts);
		decomp.toggleSyntaxTree(false);
		decomp.setSimplificationStyle("decompile");
		if (!decomp.openProgram(currentProgram)) {
			printerr("decompiler open failed: " + decomp.getLastMessage());
			return;
		}

		int ok = 0, failed = 0, missing = 0, total = 0;
		StringBuilder failBuf = new StringBuilder();

		try (BufferedReader br = new BufferedReader(new FileReader(targetFile))) {
			String line;
			while ((line = br.readLine()) != null && !monitor.isCancelled()) {
				line = line.trim();
				if (line.isEmpty() || !line.startsWith("0x")) {
					continue;
				}
				total++;
				String[] parts = line.split("\t");
				long va = Long.parseLong(parts[0].substring(2), 16);
				String cls = sanitize(parts.length > 1 ? parts[1] : "Unknown");
				String meth = sanitize(parts.length > 2 ? parts[2] : "Unknown");
				Address a = currentProgram.getAddressFactory().getDefaultAddressSpace()
						.getAddress(imageBase + va);
				Function f = getFunctionAt(a);
				if (f == null) {
					f = getFunctionContaining(a);
				}
				if (f == null) {
					missing++;
					failBuf.append(va).append('\t').append(cls).append('\t').append(meth)
							.append("\tNO_FUNCTION\n");
					continue;
				}
				DecompileResults res = null;
				try {
					res = decomp.decompileFunction(f, timeoutS, monitor);
				}
				catch (Exception e) {
					res = null;
					failBuf.append(va).append('\t').append(cls).append('\t').append(meth)
							.append("\tEXCEPTION:").append(sanitize(e.getMessage())).append('\n');
				}
				String code = null;
				if (res != null && res.decompileCompleted()) {
					code = res.getDecompiledFunction().getC();
				}
				if (code == null || code.isBlank()) {
					failed++;
					if (res != null && failBuf.length() < 100000) {
						failBuf.append(va).append('\t').append(cls).append('\t').append(meth)
								.append("\tDECOMP_FAIL:").append(sanitize(res.getErrorMessage()))
								.append('\n');
					}
					continue;
				}
				File classDir = new File(outDir, cls);
				classDir.mkdirs();
				File outFile = new File(classDir, meth + ".c");
				int dup = 1;
				while (outFile.exists()) {
					outFile = new File(classDir, meth + "_" + (dup++) + ".c");
				}
				String header = "// decompiled by Ghidra 12.2 (ExportGameplayDecomp.java)\n"
						+ "// class: " + cls + "\n// method: " + meth
						+ "\n// va: 0x" + Long.toHexString(va)
						+ " (file va, image base 0x" + Long.toHexString(imageBase) + ")\n"
						+ "// ghidra addr: " + f.getEntryPoint().toString() + "\n\n";
				try (BufferedWriter w = Files.newBufferedWriter(outFile.toPath(),
						StandardCharsets.UTF_8)) {
					w.write(header);
					w.write(code);
				}
				ok++;
				if (ok % 250 == 0) {
					println("progress: " + ok + " exported of " + total + " processed");
				}
			}
		}

		decomp.dispose();
		try (BufferedWriter w = new BufferedWriter(new FileWriter(failLog))) {
			w.write(failBuf.toString());
		}
		println("EXPORT DONE: total " + total + ", ok " + ok + ", failed " + failed
				+ ", missing-function " + missing + " (details: " + failLog.getPath() + ")");
	}
}
