// Export per-function facts: entry, size, #instr, #simd instr, #fp instr, callees, referenced strings
import ghidra.app.script.GhidraScript;
import ghidra.program.model.listing.*;
import ghidra.program.model.address.*;
import ghidra.program.model.symbol.*;
import ghidra.program.model.data.*;
import java.io.*;
import java.util.*;
public class ExportFuncs extends GhidraScript {
  public void run() throws Exception {
    String out = getScriptArgs()[0];
    PrintWriter pw = new PrintWriter(new BufferedWriter(new FileWriter(out)));
    Listing L = currentProgram.getListing();
    ReferenceManager rm = currentProgram.getReferenceManager();
    FunctionIterator it = currentProgram.getFunctionManager().getFunctions(true);
    while (it.hasNext() && !monitor.isCancelled()) {
      Function f = it.next();
      if (f.isThunk() || f.isExternal()) continue;
      int n=0, simd=0, fp=0;
      Set<String> strs = new LinkedHashSet<>();
      Set<String> callees = new LinkedHashSet<>();
      InstructionIterator ii = L.getInstructions(f.getBody(), true);
      while (ii.hasNext()) {
        Instruction ins = ii.next(); n++;
        String s = ins.toString();
        if (s.matches(".*\\b[vq]\\d+(\\.\\d*[bhsd])?.*")) simd++;
        else if (s.matches(".*\\b[sd]\\d+\\b.*")) fp++;
        for (Reference r : ins.getReferencesFrom()) {
          Address to = r.getToAddress();
          if (r.getReferenceType().isCall()) { Function c = getFunctionAt(to); if (c!=null) callees.add(c.getEntryPoint().toString()); continue; }
          Data d = L.getDataAt(to);
          if (d!=null && d.hasStringValue()) { String v=d.getDefaultValueRepresentation(); if (v.length()>120) v=v.substring(0,120); strs.add(v.replace('\t',' ').replace('\n',' ')); }
        }
      }
      pw.println(f.getEntryPoint()+"\t"+f.getBody().getNumAddresses()+"\t"+n+"\t"+simd+"\t"+fp+"\t"+String.join(",",callees)+"\t"+String.join(" | ",strs));
    }
    pw.close();
  }
}
