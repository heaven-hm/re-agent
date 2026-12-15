// Seed the Ghidra program with the project's own catalog names and create
// functions for addresses the auto-analysis did not reach (pointer-only code).
//@category IGI
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Function;
import ghidra.program.model.symbol.SourceType;
import java.io.*;
import java.util.*;

public class EnsureFunctions extends GhidraScript {
    @Override
    public void run() throws Exception {
        String tsv = getScriptArgs()[0];
        BufferedReader r = new BufferedReader(new FileReader(tsv));
        String line;
        int created = 0, renamed = 0, skipped = 0, failed = 0;
        while ((line = r.readLine()) != null) {
            String[] p = line.split("\t");
            if (p.length < 2) continue;
            long off;
            try { off = Long.parseLong(p[0], 16); } catch (Exception e) { continue; }
            String name = p[1];
            Address a = currentProgram.getAddressFactory().getDefaultAddressSpace().getAddress(off);
            try {
                Function f = getFunctionAt(a);
                if (f == null) {
                    Function containing = getFunctionContaining(a);
                    if (containing != null) { skipped++; continue; }
                    if (!disassemble(a)) { failed++; continue; }
                    f = getFunctionAt(a);
                    if (f == null) {
                        f = createFunction(a, name);
                    }
                    if (f == null) { failed++; continue; }
                    created++;
                }
                if (!f.getName().equals(name)) {
                    f.setName(name, SourceType.USER_DEFINED);
                    renamed++;
                }
            } catch (Exception e) {
                failed++;
            }
        }
        r.close();
        println("created=" + created + " renamed=" + renamed + " skipped=" + skipped + " failed=" + failed);
    }
}
