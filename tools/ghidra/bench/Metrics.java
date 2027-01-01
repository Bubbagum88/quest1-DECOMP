// Count what a Ghidra analysis recovered, and dump the decompiled C for comparison.
// args: <outDir> <label>
import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.*;
import java.io.*;
import java.util.*;
import java.util.regex.*;

public class Metrics extends GhidraScript {
  static int count(Pattern p, String s) { Matcher m = p.matcher(s); int n = 0; while (m.find()) n++; return n; }
  public void run() throws Exception {
    String dir = getScriptArgs()[0], label = getScriptArgs()[1];
    int funcs = 0, named = 0, tagged = 0, unnamed = 0, sig = 0, failed = 0, undef = 0, rawField = 0, thunks = 0;
    DecompInterface di = new DecompInterface(); di.openProgram(currentProgram);
    PrintWriter c = new PrintWriter(new File(dir, label + ".c"));
    PrintWriter names = new PrintWriter(new File(dir, label + ".names.tsv"));
    Pattern pu = Pattern.compile("\\bundefined[0-9]*\\b");
    Pattern pr = Pattern.compile("\\*\\([a-zA-Z_0-9 ]+\\*+\\)\\([^;\\n]*?\\+ (0x)?[0-9a-f]+\\)");
    for (Function f : currentProgram.getFunctionManager().getFunctions(true)) {
      if (f.isExternal()) continue;
      names.println(f.getEntryPoint() + "\t" + f.getName(true) + "\t" + f.getBody().getNumAddresses() + "\t" + (f.isThunk() ? "thunk" : f.getSignatureSource()));
      if (f.isThunk()) { thunks++; continue; }
      funcs++;
      String n = f.getName();
      if (n.startsWith("FUN_") || n.startsWith("thunk_FUN_")) unnamed++;
      else if (n.startsWith("src_")) tagged++;
      else named++;
      if (f.getSignatureSource() != SourceType.DEFAULT) sig++;
      DecompileResults r = di.decompileFunction(f, 60, monitor);
      if (r.getDecompiledFunction() == null) { failed++; continue; }
      String s = r.getDecompiledFunction().getC();
      undef += count(pu, s); rawField += count(pr, s);
      c.println("// ==== " + f.getEntryPoint() + " " + f.getName(true)); c.println(s);
    }
    c.close(); names.close();
    int classes = 0; Iterator<GhidraClass> it = currentProgram.getSymbolTable().getClassNamespaces();
    while (it.hasNext()) { it.next(); classes++; }
    int vtables = 0; SymbolIterator si = currentProgram.getSymbolTable().getAllSymbols(true);
    while (si.hasNext()) { String n = si.next().getName(); if (n.equals("vtable") || n.startsWith("_ZTV")) vtables++; }
    Iterator<Bookmark> bi = currentProgram.getBookmarkManager().getBookmarksIterator("Analysis"); int fidm = 0;
    while (bi.hasNext()) { if (bi.next().getCategory().startsWith("Function ID")) fidm++; }
    String out = "METRICS\t" + label + "\tfuncs=" + funcs + "\tthunks=" + thunks + "\tnamed=" + named + "\tsrc_tagged=" + tagged + "\tFUN_=" + unnamed
      + "\tsigs=" + sig + "\tclasses=" + classes + "\tvtable_syms=" + vtables + "\tundefined=" + undef + "\traw_offset_casts=" + rawField + "\tfid=" + fidm + "\tfailed=" + failed;
    println(out);
    try (PrintWriter m = new PrintWriter(new FileWriter(new File(dir, "metrics.tsv"), true))) { m.println(out.substring(8)); }
  }
}
