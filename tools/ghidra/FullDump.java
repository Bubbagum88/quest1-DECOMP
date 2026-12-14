// Decompile every non-thunk function into partNNN.c chunks + functions-index.tsv.
// args: <symfile or -> <outDir> <label>
import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.address.*;
import ghidra.program.model.symbol.*;
import ghidra.program.model.data.StringDataInstance;
import java.io.*;
import java.util.*;

public class FullDump extends GhidraScript {
  public void run() throws Exception {
    String[] a = getScriptArgs();
    String symf = a[0]; File out = new File(a[1]); String label = a[2];
    out.mkdirs();
    int renamed = 0;
    if (!symf.equals("-")) {
      AddressSpace sp = currentProgram.getAddressFactory().getDefaultAddressSpace();
      long base = currentProgram.getImageBase().getOffset();
      for (String line : java.nio.file.Files.readAllLines(new File(symf).toPath())) {
        String[] p = line.split("\t"); if (p.length < 2) continue;
        long off = Long.parseUnsignedLong(p[0], 16);
        Address ad = sp.getAddress(base + off);
        Function f = getFunctionAt(ad);
        if (f == null) { try { f = createFunction(ad, null); } catch (Exception e) { f = null; } }
        if (f != null && f.getName().startsWith("FUN_")) {
          try { f.setName(p[1], SourceType.IMPORTED); renamed++; } catch (Exception e) {}
        }
      }
    }
    DecompInterface di = new DecompInterface();
    di.openProgram(currentProgram);
    Listing lst = currentProgram.getListing();
    List<Function> fs = new ArrayList<>();
    for (Function f : currentProgram.getFunctionManager().getFunctions(true)) {
      if (f.isThunk() || f.isExternal()) continue; fs.add(f);
    }
    PrintWriter idx = new PrintWriter(new FileWriter(new File(out, "functions-index.tsv")));
    idx.println("address\tname\tsize\tchunk\tstrings_referenced");
    int part = 1, failed = 0; long written = 0;
    String cname = String.format("part%03d.c", part);
    PrintWriter cw = new PrintWriter(new FileWriter(new File(out, cname)));
    cw.println("// " + label + " decompiled by Ghidra; functions in address order");
    String firstA = null, lastA = null; List<String> ranges = new ArrayList<>();
    for (Function f : fs) {
      if (monitor.isCancelled()) break;
      DecompileResults r = di.decompileFunction(f, 60, monitor);
      String c = (r != null && r.decompileCompleted()) ? r.getDecompiledFunction().getC() : null;
      if (c == null) { failed++; c = "/* decompile failed */\n"; }
      String hdr = "\n// ==== " + f.getEntryPoint() + "  " + f.getName() + "  size=" + f.getBody().getNumAddresses() + "\n";
      if (written > 5_000_000) {
        cw.close(); ranges.add(cname + "  " + firstA + " .. " + lastA);
        part++; cname = String.format("part%03d.c", part); written = 0; firstA = null;
        cw = new PrintWriter(new FileWriter(new File(out, cname)));
        cw.println("// " + label + " decompiled by Ghidra; functions in address order");
      }
      if (firstA == null) firstA = f.getEntryPoint().toString();
      lastA = f.getEntryPoint().toString();
      cw.print(hdr); cw.print(c); written += hdr.length() + c.length();
      // strings referenced
      LinkedHashSet<String> strs = new LinkedHashSet<>();
      for (Instruction ins : lst.getInstructions(f.getBody(), true)) {
        for (Reference ref : ins.getReferencesFrom()) {
          Data d = lst.getDataAt(ref.getToAddress());
          if (d != null && d.hasStringValue()) {
            Object v = d.getValue(); if (v != null) strs.add(v.toString().replace("\t"," ").replace("\n","\\n").replace("\r",""));
          }
        }
        if (strs.size() > 20) break;
      }
      String s = String.join(" | ", strs); if (s.length() > 400) s = s.substring(0, 400);
      idx.println(f.getEntryPoint() + "\t" + f.getName() + "\t" + f.getBody().getNumAddresses() + "\t" + cname + "\t" + s);
    }
    cw.close(); ranges.add(cname + "  " + firstA + " .. " + lastA);
    idx.close();
    PrintWriter st = new PrintWriter(new FileWriter(new File(out, ".stats")));
    st.println(fs.size() + "\t" + failed + "\t" + renamed);
    for (String rr : ranges) st.println(rr);
    st.close();
  }
}
