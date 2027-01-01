// preScript. Meta links with -Wl,--wrap for operator new/delete and the C++ ABI, so imports
// read __wrap__ZTVN10__cxxabiv117__class_type_infoE etc. and Ghidra's RTTI code does not
// recognise them. Drop the prefix so demangling and class recovery see the standard names.
import ghidra.app.script.GhidraScript;
import ghidra.program.model.symbol.*;
import java.util.*;
public class Unwrap extends GhidraScript {
  public void run() throws Exception {
    List<Symbol> l = new ArrayList<>();
    for (Symbol s : currentProgram.getSymbolTable().getAllSymbols(true)) if (s.getName().startsWith("__wrap_")) l.add(s);
    int n = 0;
    for (Symbol s : l) { if (!s.getName().startsWith("__wrap_")) { n++; continue; } try { s.setName(s.getName().substring(7), SourceType.IMPORTED); n++; } catch (Exception e) { println("Unwrap: " + s.getName() + ": " + e.getMessage()); } }
    println("Unwrap: renamed " + n + " of " + l.size());
  }
}
