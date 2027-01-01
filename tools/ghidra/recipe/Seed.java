// Keep what an earlier export knew. postScript (preScript with "raw" for flat firmware images):
// args: <old functions-index.tsv> [raw]
// Creates any function the old export had and this analysis missed, and gives a FUN_ function
// the old name when the old one was a real name (MiniDebugInfo, vector table).
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.SourceType;
import java.nio.file.*;
import java.util.*;

public class Seed extends GhidraScript {
  public void run() throws Exception {
    String[] a = getScriptArgs();
    boolean raw = a.length > 1 && a[1].equals("raw");
    List<String> lines = Files.readAllLines(Paths.get(a[0]));
    int made = 0, named = 0, absent = 0;
    for (String line : lines.subList(1, lines.size())) {
      String[] c = line.split("\t", -1);
      Address at = toAddr(c[0]);
      Function f = getFunctionAt(at);
      if (f == null) {
        disassemble(at);
        f = createFunction(at, null);
        if (f == null) { absent++; println("Seed: no function at " + c[0] + " " + c[1]); continue; }
        made++;
      }
      String old = c[1].replace(' ', '_');
      boolean placeholder = old.startsWith("FUN_") || old.startsWith("src_") || old.startsWith("thunk_");
      if (!placeholder && !f.isThunk() && f.getName().startsWith("FUN_")) {
        f.setName(old, SourceType.ANALYSIS);
        named++;
      }
    }
    if (raw) analyzeChanges(currentProgram);
    println("Seed: created " + made + ", renamed " + named + ", absent " + absent);
  }
}
