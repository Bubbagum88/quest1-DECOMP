// Build a FunctionID database from every program in the current project folder. args: <out.fidb> <name> <version>
import ghidra.app.script.GhidraScript;
import ghidra.feature.fid.db.*;
import ghidra.feature.fid.service.FidService;
import ghidra.framework.model.DomainFile;
import java.io.File;
import java.util.*;

public class BuildFid extends GhidraScript {
  public void run() throws Exception {
    String[] a = getScriptArgs();
    File out = new File(a[0]);
    FidFileManager mgr = FidFileManager.getInstance();
    mgr.createNewFidDatabase(out);
    FidFile ff = mgr.addUserFidFile(out);
    FidDB db = ff.getFidDB(true);
    List<DomainFile> files = new ArrayList<>(Arrays.asList(getProjectRootFolder().getFiles()));
    var r = new FidService().createNewLibraryFromPrograms(db, a[1], a[2], "", files, null,
        currentProgram.getLanguageID(), null, null, monitor);
    println("BuildFid: attempted=" + r.getTotalAttempted() + " added=" + r.getTotalAdded() + " excluded=" + r.getTotalExcluded());
    db.saveDatabase("fid", monitor);
    db.close();
  }
}
