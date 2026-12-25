// ImportIl2CppSymbols.java — Ghidra 12.2 headless script (Java only, no Jython).
// Reads the il2cpp symbol map (format: "0x<va>\tNamespace.Class$$Method", VAs are
// file VAs assuming module base 0 / PT_LOAD p_vaddr == 0) and creates a label per
// symbol at imageBase + va.
//
// Usage (analyzeHeadless ... -postScript ImportIl2CppSymbols.java <symbol_file>)
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.address.AddressSet;
import ghidra.program.model.listing.Program;
import ghidra.program.model.symbol.SourceType;
import ghidra.program.model.symbol.SymbolTable;

import java.io.BufferedReader;
import java.io.File;
import java.io.FileReader;
import java.util.ArrayList;
import java.util.List;

public class ImportIl2CppSymbols extends GhidraScript {

	@Override
	public void run() throws Exception {
		String[] args = getScriptArgs();
		if (args.length < 1) {
			printerr("usage: ImportIl2CppSymbols.java <symbol_file>");
			return;
		}
		File symFile = new File(args[0]);
		long imageBase = currentProgram.getImageBase().getOffset();
		println("image base: 0x" + Long.toHexString(imageBase));

		SymbolTable st = currentProgram.getSymbolTable();
		int imported = 0;
		int failed = 0;
		List<String> bad = new ArrayList<>();

		int tx = startTransaction("Import il2cpp symbols");
		try (BufferedReader br = new BufferedReader(new FileReader(symFile))) {
			String line;
			while ((line = br.readLine()) != null) {
				line = line.trim();
				if (line.isEmpty() || !line.startsWith("0x")) {
					continue;
				}
				int tab = line.indexOf('\t');
				if (tab < 0) {
					continue;
				}
				String vaStr = line.substring(0, tab);
				String name = line.substring(tab + 1).trim();
				// sanitize: strip control chars / non-ASCII (unicode surrogates crash exporters)
				StringBuilder sb = new StringBuilder(name.length());
				for (int i = 0; i < name.length(); i++) {
					char c = name.charAt(i);
					sb.append((c >= 0x20 && c <= 0x7E) ? c : '_');
				}
				String safe = sb.toString();
				if (safe.length() > 400) {
					safe = safe.substring(0, 400);
				}
				long va;
				try {
					va = Long.parseLong(vaStr.substring(2), 16);
				}
				catch (NumberFormatException e) {
					failed++;
					continue;
				}
				Address a = currentProgram.getAddressFactory().getDefaultAddressSpace()
						.getAddress(imageBase + va);
				try {
					st.createLabel(a, safe, SourceType.USER_DEFINED);
					imported++;
				}
				catch (Exception e) {
					failed++;
					if (bad.size() < 10) {
						bad.add(name + " @ 0x" + Long.toHexString(va));
					}
				}
			}
		}
		endTransaction(tx, true);
		println("imported " + imported + " labels, failed " + failed);
		for (String b : bad) {
			printerr("  failed: " + b);
		}
	}
}
