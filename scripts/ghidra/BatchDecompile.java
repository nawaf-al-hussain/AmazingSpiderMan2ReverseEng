// BatchDecompile.java — Ghidra headless post-script: decompile corpus for
// the port feed. Two function sets:
//   (a) all JNI exports (Java_*) of libtasm2.so
//   (b) the 462 consumer functions from swing_state_xrefs.json (capstone
//       prologue-scan addresses; parsed from the JSON by regex)
// Output to args[0]:
//   jni/<name>.c, consumers/<name>_<va>.c, manifest_jni.tsv,
//   manifest_consumers.tsv (+ failed list)
// Usage:
//   analyzeHeadless <proj_dir> <proj> -import code/mono_dump/libtasm2.so \
//     -scriptPath scripts/ghidra -postScript BatchDecompile.java <outdir> \
//     -deleteProject
import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Function;
import ghidra.program.model.symbol.Symbol;

import java.io.File;
import java.io.PrintWriter;
import java.nio.file.Files;
import java.nio.file.Paths;
import java.util.*;
import java.util.regex.Matcher;
import java.util.regex.Pattern;

public class BatchDecompile extends GhidraScript {

    private DecompInterface di;

    private String dump(Function f) {
        DecompileResults res = di.decompileFunction(f, 90, monitor);
        if (res != null && res.decompileCompleted()) {
            return res.getDecompiledFunction().getC();
        }
        return null;
    }

    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        File outDir = new File(args[0]);
        File jniDir = new File(outDir, "jni");
        File conDir = new File(outDir, "consumers");
        jniDir.mkdirs();
        conDir.mkdirs();

        di = new DecompInterface();
        di.setOptions(new DecompileOptions());
        di.openProgram(currentProgram);

        // (a) JNI exports
        List<Symbol> jniSyms = new ArrayList<>();
        for (Symbol s : currentProgram.getSymbolTable().getAllSymbols(true)) {
            if (s.getName().startsWith("Java_")) jniSyms.add(s);
        }
        PrintWriter mj = new PrintWriter(new File(outDir, "manifest_jni.tsv"));
        mj.println("func_va\tname\tbytes\tstatus\tfile");
        int jniOk = 0, jniFail = 0;
        for (Symbol s : jniSyms) {
            if (monitor.isCancelled()) break;
            Function f = getFunctionAt(s.getAddress());
            if (f == null) f = createFunction(s.getAddress(), s.getName());
            if (f == null) { mj.printf("%s\t%s\t0\tCREATED_FAIL\t%n",
                    s.getAddress(), s.getName()); jniFail++; continue; }
            String c = dump(f);
            if (c == null) { mj.printf("%s\t%s\t%d\tDECOMPILE_FAIL\t%n",
                    s.getAddress(), s.getName(), f.getBody().getNumAddresses());
                jniFail++; continue; }
            String file = s.getName().replaceAll("[^A-Za-z0-9_]", "_") + ".c";
            PrintWriter pw = new PrintWriter(new File(jniDir, file));
            pw.println("// libtasm2.so " + s.getName() + " @ " + s.getAddress());
            pw.print(c);
            pw.close();
            mj.printf("%s\t%s\t%d\tOK\t%s%n", s.getAddress(), s.getName(),
                    f.getBody().getNumAddresses(), file);
            jniOk++;
        }
        mj.close();
        println("JNI: " + jniOk + " decompiled, " + jniFail + " failed (of "
                + jniSyms.size() + " exports)");

        // (b) consumer functions from swing_state_xrefs.json
        Set<Long> vas = new TreeSet<>();
        String json = new String(Files.readAllBytes(Paths.get(
                "/home/z/my-project/work/asm2/code/ghidra_project/swing_state_xrefs.json")),
                java.nio.charset.StandardCharsets.UTF_8);
        Matcher m = Pattern.compile("\"func_va\"\\s*:\\s*\"?(0x[0-9a-fA-F]+|\\d+)\"?")
                .matcher(json);
        while (m.find()) {
            String t = m.group(1);
            vas.add(t.startsWith("0x") ? Long.parseLong(t.substring(2), 16)
                    : Long.parseLong(t));
        }
        PrintWriter mc = new PrintWriter(new File(outDir, "manifest_consumers.tsv"));
        mc.println("func_va\tname\tbytes\tstatus\tfile");
        int conOk = 0, conFail = 0, noFunc = 0;
        for (long va : vas) {
            if (monitor.isCancelled()) break;
            Address a = toAddr(va);
            Function f = getFunctionAt(a);
            if (f == null) f = createFunction(a, "swingfn_" + Long.toHexString(va));
            if (f == null) { mc.printf("%s\t-\t0\tNO_FUNC%n", Long.toHexString(va));
                noFunc++; continue; }
            String c = dump(f);
            if (c == null) { mc.printf("%s\t%s\t%d\tDECOMPILE_FAIL%n",
                    Long.toHexString(va), f.getName(),
                    f.getBody().getNumAddresses()); conFail++; continue; }
            String file = f.getName().replaceAll("[^A-Za-z0-9_]", "_")
                    + "_" + Long.toHexString(va) + ".c";
            PrintWriter pw = new PrintWriter(new File(conDir, file));
            pw.println("// libtasm2.so " + f.getName() + " @ 0x"
                    + Long.toHexString(va));
            pw.print(c);
            pw.close();
            mc.printf("%s\t%s\t%d\tOK\t%s%n", Long.toHexString(va),
                    f.getName(), f.getBody().getNumAddresses(), file);
            conOk++;
        }
        mc.close();
        println("consumers: " + conOk + " decompiled, " + conFail
                + " failed, " + noFunc + " no-function (of " + vas.size() + ")");
    }
}
