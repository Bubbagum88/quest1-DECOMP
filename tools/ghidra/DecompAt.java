import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.listing.*;
import java.io.*;
public class DecompAt extends GhidraScript {
  public void run() throws Exception {
    String[] a = getScriptArgs(); String outDir=a[0];
    DecompInterface di = new DecompInterface(); di.openProgram(currentProgram);
    for (int i=1;i<a.length;i++) {
      Function f = getFunctionAt(toAddr(a[i]));
      if (f==null) { println("no func "+a[i]); continue; }
      DecompileResults r = di.decompileFunction(f, 300, monitor);
      try (PrintWriter pw=new PrintWriter(outDir+"/"+a[i]+".c")) { pw.print(r.getDecompiledFunction()==null? r.getErrorMessage(): r.getDecompiledFunction().getC()); }
    }
  }
}
