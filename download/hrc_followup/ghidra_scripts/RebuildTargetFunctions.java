// RebuildTargetFunctions.java — Ghidra 12.2 headless script (Java only).
// For each target ("0x<va>\tClass\tMethod", VAs = file VAs with base 0):
//   1. force-disassemble at the address if no code unit exists
//   2. create a function (rename to the sanitized il2cpp name)
//   3. clear hasNoReturn flags on targets AND on all il2cpp_* helpers
//      (flagged helpers truncate callers at the first bl — lesson #4)
//
// Usage: -postScript RebuildTargetFunctions.java <targets_file>
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.FunctionIterator;
import ghidra.program.model.symbol.SourceType;

import java.io.BufferedReader;
import java.io.File;
import java.io.FileReader;

public class RebuildTargetFunctions extends GhidraScript {

	@Override
	public void run() throws Exception {
		String[] args = getScriptArgs();
		if (args.length < 1) {
			printerr("usage: RebuildTargetFunctions.java <targets_file>");
			return;
		}
		long imageBase = currentProgram.getImageBase().getOffset();
		int created = 0, existing = 0, failed = 0, disasm = 0, noReturnCleared = 0;

		// ---- clear noReturn flags globally on il2cpp_* runtime helpers ----
		int tx = startTransaction("Clear il2cpp noReturn flags");
		FunctionIterator it = currentProgram.getFunctionManager().getFunctions(true);
		int totalNR = 0;
		while (it.hasNext() && !monitor.isCancelled()) {
			Function f = it.next();
			if (f.isNoReturnFlagSet()) {
				totalNR++;
				String n = f.getName();
				if (n.startsWith("il2cpp_") || n.startsWith("vm_")) {
					f.setNoReturnFlag(false);
					noReturnCleared++;
				}
			}
		}
		endTransaction(tx, true);
		println("functions with noReturn flag: " + totalNR + "; cleared on il2cpp_*/vm_*: " + noReturnCleared);

		// ---- rebuild target functions ----
		tx = startTransaction("Rebuild target functions");
		try (BufferedReader br = new BufferedReader(new FileReader(new File(args[0])))) {
			String line;
			while ((line = br.readLine()) != null) {
				line = line.trim();
				if (line.isEmpty() || !line.startsWith("0x")) {
					continue;
				}
				String[] parts = line.split("\t");
				long va = Long.parseLong(parts[0].substring(2), 16);
				String cls = parts.length > 1 ? parts[1] : "Unknown";
				String meth = parts.length > 2 ? parts[2] : "Unknown";
				Address a = currentProgram.getAddressFactory().getDefaultAddressSpace()
						.getAddress(imageBase + va);
				try {
					if (getInstructionAt(a) == null) {
						disassemble(a);
						disasm++;
					}
					Function f = getFunctionAt(a);
					if (f == null) {
						f = createFunction(a, cls + "_" + meth);
						if (f != null) {
							created++;
						}
						else {
							failed++;
						}
					}
					else {
						existing++;
					}
					if (f != null) {
						if (f.isNoReturnFlagSet()) {
							f.setNoReturnFlag(false);
							noReturnCleared++;
						}
						String safe = (cls + "_" + meth).replaceAll("[^\\x20-\\x7E]", "_");
						if (safe.length() > 300) {
							safe = safe.substring(0, 300);
						}
						if (!f.getName().equals(safe)) {
							f.setName(safe, SourceType.USER_DEFINED);
						}
					}
				}
				catch (Exception e) {
					failed++;
					if (failed <= 20) {
						printerr("  rebuild fail @0x" + Long.toHexString(va) + " " + cls + "." + meth
								+ ": " + e.getMessage());
					}
				}
			}
		}
		endTransaction(tx, true);
		println("targets: created " + created + ", existing " + existing + ", failed " + failed
				+ ", new-disasm " + disasm + ", noReturn cleared total " + noReturnCleared);
	}
}
