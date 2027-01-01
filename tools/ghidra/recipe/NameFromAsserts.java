// Tag FUN_ functions with the source file named in their assert strings: src_<File>__<addr>.
import ghidra.app.script.GhidraScript;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.*;
import java.util.regex.*;

public class NameFromAsserts extends GhidraScript {
  public void run() throws Exception {
    Pattern p = Pattern.compile("([A-Za-z0-9_]+)\\.(cpp|cc|h|hpp)(?![A-Za-z0-9_])");
    int n = 0;
    for (Function f : currentProgram.getFunctionManager().getFunctions(true)) {
      if (f.isThunk() || f.isExternal() || !f.getName().startsWith("FUN_")) continue;
      String best = null; boolean cpp = false;
      for (Instruction i : currentProgram.getListing().getInstructions(f.getBody(), true)) {
        for (Reference r : i.getReferencesFrom()) {
          Data d = getDataAt(r.getToAddress());
          if (d == null || !d.hasStringValue()) continue;
          Matcher m = p.matcher(String.valueOf(d.getValue()));
          while (m.find()) {
            boolean c = m.group(2).startsWith("c");
            if (best == null || (c && !cpp)) { best = m.group(1); cpp = c; }
          }
        }
      }
      if (best != null) { f.setName("src_" + best + "__" + f.getEntryPoint(), SourceType.ANALYSIS); n++; }
    }
    println("NameFromAsserts: tagged " + n);
  }
}
