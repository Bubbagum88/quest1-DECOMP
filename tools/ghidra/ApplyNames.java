// Apply names.tsv (from tools/name_recovery.py) to a program's FUN_ functions.
// args: <names.tsv> [minBasis]   minBasis: tag | source | neighbor (default source)
// Only functions still named FUN_* are renamed; Class::method suggestions go in a Class namespace.
// Addresses in names.tsv are the Ghidra addresses the dump was made from (same image base).
import ghidra.app.script.GhidraScript;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.*;
import ghidra.program.model.address.*;
import java.io.*;
import java.util.*;

public class ApplyNames extends GhidraScript {
  public void run() throws Exception {
    String[] a = getScriptArgs();
    String min = a.length > 1 ? a[1] : "source";
    List<String> order = Arrays.asList("tag", "source", "neighbor");
    int cut = order.indexOf(min);
    if (cut < 0) throw new IllegalArgumentException("minBasis must be tag, source or neighbor");
    int done = 0, skipped = 0;
    try (BufferedReader r = new BufferedReader(new FileReader(a[0]))) {
      String line = r.readLine();
      while ((line = r.readLine()) != null) {
        String[] f = line.split("\t", -1);
        if (f.length < 4) continue;
        int b = order.indexOf(f[3]);
        if (b < 0 || b > cut) continue;
        Function fn = getFunctionAt(toAddr(f[0]));
        if (fn == null || !fn.getName().startsWith("FUN_")) { skipped++; continue; }
        String sug = f[2];
        int i = sug.indexOf("::");
        if (i > 0) {
          Namespace ns = currentProgram.getSymbolTable().getOrCreateNameSpace(
              currentProgram.getGlobalNamespace(), sug.substring(0, i), SourceType.ANALYSIS);
          fn.setParentNamespace(ns);
          sug = sug.substring(i + 2);
        }
        fn.setName(sug, SourceType.ANALYSIS);
        done++;
      }
    }
    println("ApplyNames: renamed " + done + ", skipped " + skipped);
  }
}
