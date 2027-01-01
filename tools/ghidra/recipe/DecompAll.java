// Decompile every non-thunk function in address order into ~5 MB chunks plus functions-index.tsv
import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.app.decompiler.parallel.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.address.*;
import ghidra.program.model.symbol.*;
import ghidra.util.task.TaskMonitor;
import java.io.*;
import java.util.*;
import java.util.concurrent.*;
public class DecompAll extends GhidraScript {
  public void run() throws Exception {
    String outDir = getScriptArgs()[0]; String libName = getScriptArgs()[1];
    Set<String> only = getScriptArgs().length > 2 ? new HashSet<>(java.nio.file.Files.readAllLines(new File(getScriptArgs()[2]).toPath())) : null;
    List<Function> fs = new ArrayList<>();
    for (Function f : currentProgram.getFunctionManager().getFunctions(true)) if (only != null ? only.contains(f.getEntryPoint().toString()) : !f.isThunk() && !f.isExternal()) fs.add(f);
    final Map<Address,String> res = new ConcurrentHashMap<>();
    DecompileConfigurer conf = new DecompileConfigurer() { public void configure(DecompInterface d) { d.toggleCCode(true); d.toggleSyntaxTree(false); d.setSimplificationStyle("decompile"); } };
    DecompilerCallback<Void> cb = new DecompilerCallback<Void>(currentProgram, conf) {
      public Void process(DecompileResults r, TaskMonitor m) {
        Function f = r.getFunction();
        String c = r.getDecompiledFunction()==null ? "/* decompile failed: "+r.getErrorMessage()+" */\n" : r.getDecompiledFunction().getC();
        res.put(f.getEntryPoint(), c); return null; } };
    cb.setTimeout(120);
    ParallelDecompiler.decompileFunctions(cb, fs, monitor);
    cb.dispose();
    Listing L = currentProgram.getListing();
    PrintWriter idx = new PrintWriter(new BufferedWriter(new FileWriter(outDir+"/functions-index.tsv")));
    idx.println("address\tname\tsize\tchunk\tstrings_referenced");
    int part=1, failed=0; long cur=0; String chunk=String.format("part%03d.c",part);
    PrintWriter pw = new PrintWriter(new BufferedWriter(new FileWriter(outDir+"/"+chunk)));
    pw.println("// "+libName+" decompiled by Ghidra; functions in address order\n");
    for (Function f : fs) {
      String c = res.get(f.getEntryPoint()); if (c==null) c="/* not decompiled */\n";
      if (c.startsWith("/* decompile failed") || c.startsWith("/* not")) failed++;
      String hdr = "// ==== "+f.getEntryPoint()+"  "+f.getName(true)+"  size="+f.getBody().getNumAddresses()+"\n";
      if (cur > 5000000) { pw.close(); part++; cur=0; chunk=String.format("part%03d.c",part); pw=new PrintWriter(new BufferedWriter(new FileWriter(outDir+"/"+chunk))); pw.println("// "+libName+" decompiled by Ghidra; functions in address order\n"); }
      pw.print(hdr); pw.print(c); pw.print("\n"); cur += hdr.length()+c.length()+1;
      Set<String> strs = new LinkedHashSet<>();
      InstructionIterator ii = L.getInstructions(f.getBody(), true);
      while (ii.hasNext()) for (Reference r : ii.next().getReferencesFrom()) { Data d=L.getDataAt(r.getToAddress()); if (d!=null && d.hasStringValue()) { String v=d.getDefaultValueRepresentation(); if (v.length()>120) v=v.substring(0,120); strs.add(v.replace('\t',' ').replace('\n',' ')); } }
      idx.println(f.getEntryPoint()+"\t"+f.getName(true).replace('\t',' ')+"\t"+f.getBody().getNumAddresses()+"\t"+chunk+"\t"+String.join(" | ",strs));
    }
    pw.close(); idx.close();
    println("DONE functions="+fs.size()+" failed="+failed+" parts="+part);
  }
}
