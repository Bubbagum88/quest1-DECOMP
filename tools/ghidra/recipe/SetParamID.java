// Turn on the Decompiler Parameter ID analyzer (preScript).
import ghidra.app.script.GhidraScript;
public class SetParamID extends GhidraScript {
  public void run() throws Exception { setAnalysisOption(currentProgram, "Decompiler Parameter ID", "true"); }
}
