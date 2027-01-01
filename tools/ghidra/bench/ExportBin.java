// BinExport the current program. args: <out.BinExport>
import ghidra.app.script.GhidraScript;
import com.google.security.binexport.BinExportExporter;
public class ExportBin extends GhidraScript {
  public void run() throws Exception {
    new BinExportExporter().export(new java.io.File(getScriptArgs()[0]), currentProgram, currentProgram.getMemory(), monitor);
  }
}
