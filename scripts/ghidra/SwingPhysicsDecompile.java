// SwingPhysicsDecompile.java — Ghidra headless post-script (Java, sf3-style).
// After auto-analysis, find every defined string in the state-name rodata
// range of libtasm2.so, collect the functions that reference swing_*/state
// strings, decompile them, and extract float literals.
// Output (args[0] dir):
//   swing_functions/<name>_<va>.c, swing_manifest.tsv, swing_floats.tsv
//
// Usage:
//   analyzeHeadless <proj_dir> <proj> -import code/mono_dump/libtasm2.so \
//     -scriptPath scripts/ghidra -postScript SwingPhysicsDecompile.java <outdir>
import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.address.Address;
import ghidra.program.model.address.AddressSet;
import ghidra.program.model.data.StringDataInstance;
import ghidra.program.model.listing.Data;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.Instruction;
import ghidra.program.model.symbol.Reference;

import java.io.File;
import java.io.PrintWriter;
import java.util.*;
import java.util.regex.Matcher;
import java.util.regex.Pattern;

public class SwingPhysicsDecompile extends GhidraScript {

    private static final long SWING_LO = 0x119613cL; // first swing_* rodata VA
    private static final long SWING_HI = 0x1199d5cL; // last (capstone scan)

    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        File outDir = new File(args[0]);
        File fnDir = new File(outDir, "swing_functions");
        fnDir.mkdirs();

        // 1) ANY instruction-level reference into the swing rodata range
        //    (defined strings may not exist — the engine walks the
        //    length-prefixed name table, so consumers can reference the
        //    region base/entries via ADR or literal pools)
        TreeMap<Address, TreeSet<String>> funcStrings = new TreeMap<>();
        int swingStrs = 0;
        for (var it = currentProgram.getListing().getInstructions(true); it.hasNext(); ) {
            Instruction ins = it.next();
            for (Reference ref : currentProgram.getReferenceManager()
                    .getReferencesFrom(ins.getAddress())) {
                long off = ref.getToAddress().getOffset();
                if (off < SWING_LO || off > SWING_HI) continue;
                Function f = getFunctionContaining(ins.getAddress());
                if (f != null) {
                    String name = readCString(ref.getToAddress());
                    if (name != null) {
                        funcStrings.computeIfAbsent(f.getEntryPoint(),
                                k -> new TreeSet<>()).add(name);
                    }
                }
            }
        }
        swingStrs = funcStrings.values().stream().mapToInt(Set::size).sum();
        println("swing-range refs from " + funcStrings.size()
                + " functions (" + swingStrs + " distinct strings)");

        // 2) decompile + extract float literals
        DecompInterface di = new DecompInterface();
        di.setOptions(new DecompileOptions());
        di.openProgram(currentProgram);

        PrintWriter manifest = new PrintWriter(new File(outDir, "swing_manifest.tsv"));
        manifest.println("func_va\tname\tbytes\tswing_str_refs\tf32_literals\tfile");
        PrintWriter floats = new PrintWriter(new File(outDir, "swing_floats.tsv"));
        floats.println("func_va\tname\tfloat_literal");

        Pattern fl = Pattern.compile("-?\\b\\d+\\.\\d+[fFdD]?\\b|-?\\b\\d+[fF]\\b");
        int kept = 0, totalFloats = 0;
        for (Map.Entry<Address, TreeSet<String>> e : funcStrings.entrySet()) {
            if (monitor.isCancelled()) break;
            Function f = getFunctionAt(e.getKey());
            if (f == null) continue;
            DecompileResults res = di.decompileFunction(f, 60, monitor);
            String c = res != null && res.decompileCompleted()
                    ? res.getDecompiledFunction().getC() : "// decompile failed\n";
            String file = f.getName() + "_" + e.getKey().toString() + ".c";
            PrintWriter pw = new PrintWriter(new File(fnDir, file));
            pw.println("// libtasm2.so " + f.getName() + " @ " + e.getKey()
                    + " — swing rodata refs: " + e.getValue());
            pw.print(c);
            pw.close();
            LinkedHashSet<String> seen = new LinkedHashSet<>();
            Matcher m = fl.matcher(c);
            while (m.find()) seen.add(m.group());
            manifest.printf("%s\t%s\t%d\t%d\t%d\t%s%n",
                    e.getKey(), f.getName(), f.getBody().getNumAddresses(),
                    e.getValue().size(), seen.size(), file);
            for (String s : seen) floats.printf("%s\t%s\t%s%n",
                    e.getKey(), f.getName(), s);
            totalFloats += seen.size();
            kept++;
        }
        manifest.close();
        floats.close();
        println("SwingPhysicsDecompile: swing-referencing functions=" + kept
                + ", float literals=" + totalFloats);
    }

    private String readCString(Address a) {
        try {
            StringBuilder sb = new StringBuilder();
            for (int i = 0; i < 80; i++) {
                byte c = currentProgram.getMemory().getByte(a.add(i));
                if (c == 0) break;
                if (c < 32 || c > 126) return null;
                sb.append((char) (c & 0xFF));
            }
            String s = sb.toString();
            return s.contains("swing") ? s : null;
        } catch (Exception e) {
            return null;
        }
    }
}
