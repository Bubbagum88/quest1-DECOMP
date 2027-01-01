// Android NDK (clang) ELF files follow the Itanium C++ ABI; tell Ghidra's RTTI
// class recovery so (it only accepts programs whose compiler reads as GCC or Windows).
import ghidra.app.script.GhidraScript;
public class MarkGcc extends GhidraScript {
  public void run() throws Exception {
    if ("ARM".equals(currentProgram.getLanguage().getProcessor().toString())
        || "AARCH64".equals(currentProgram.getLanguage().getProcessor().toString()))
      currentProgram.setCompiler("gcc");
  }
}
