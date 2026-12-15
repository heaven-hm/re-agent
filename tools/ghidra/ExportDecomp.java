// Export every decompiled function as JSON lines.
//@category IGI
import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.listing.*;
import java.io.*;

public class ExportDecomp extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        String outPath = args[0];
        long startAddr = args.length > 1 ? Long.decode(args[1]) : 0L;
        int limit = args.length > 2 ? Integer.parseInt(args[2]) : Integer.MAX_VALUE;

        DecompInterface ifc = new DecompInterface();
        ifc.setOptions(new DecompileOptions());
        if (!ifc.openProgram(currentProgram)) {
            throw new RuntimeException("decompiler open failed");
        }

        PrintWriter out = new PrintWriter(new BufferedWriter(new FileWriter(outPath)));
        FunctionManager fm = currentProgram.getFunctionManager();
        int n = 0;
        for (Function f : fm.getFunctions(true)) {
            long entry = f.getEntryPoint().getOffset();
            if (entry < startAddr) continue;
            if (n >= limit) break;
            n++;
            String body = "";
            String dsig = "";
            String err = "";
            try {
                DecompileResults res = ifc.decompileFunction(f, 60, monitor);
                if (res != null && res.decompileCompleted()) {
                    DecompiledFunction df = res.getDecompiledFunction();
                    body = df.getC();
                    dsig = df.getSignature();
                } else {
                    err = res == null ? "null result" : res.getErrorMessage();
                }
            } catch (Exception e) {
                err = e.toString();
            }
            out.print("{\"addr\":" + entry);
            out.print(",\"entry\":\"" + String.format("%08X", entry) + "\"");
            out.print(",\"name\":" + q(f.getName()));
            out.print(",\"dsig\":" + q(dsig));
            out.print(",\"size\":" + f.getBody().getNumAddresses());
            out.print(",\"body\":" + q(body));
            out.print(",\"err\":" + q(err));
            out.println("}");
            if ((n % 200) == 0) println("exported " + n);
        }
        out.close();
        ifc.dispose();
        println("done " + n);
    }

    private String q(String s) {
        if (s == null) return "null";
        StringBuilder b = new StringBuilder(s.length() + 16);
        b.append('"');
        for (int i = 0; i < s.length(); i++) {
            char c = s.charAt(i);
            switch (c) {
                case '"': b.append("\\\""); break;
                case '\\': b.append("\\\\"); break;
                case '\n': b.append("\\n"); break;
                case '\r': b.append("\\r"); break;
                case '\t': b.append("\\t"); break;
                default:
                    if (c < 0x20) b.append(String.format("\\u%04x", (int) c));
                    else b.append(c);
            }
        }
        b.append('"');
        return b.toString();
    }
}
