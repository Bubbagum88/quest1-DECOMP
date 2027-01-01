// Query a FunctionID database for every function. args: <db.fidb> <out.tsv>
import ghidra.app.script.GhidraScript;
import ghidra.feature.fid.db.*;
import ghidra.feature.fid.service.*;
import java.io.*;
import java.util.*;

public class FidName extends GhidraScript {
  public void run() throws Exception {
    String[] a = getScriptArgs();
    FidFileManager.getInstance().addUserFidFile(new File(a[0]));
    FidService svc = new FidService();
    try (FidQueryService q = svc.openFidQueryService(currentProgram.getLanguage(), false);
         PrintWriter pw = new PrintWriter(a[1])) {
      for (FidSearchResult r : svc.processProgram(currentProgram, q, svc.getDefaultScoreThreshold(), monitor)) {
        if (r.function == null || r.matches == null || r.matches.isEmpty()) continue;
        double best = -1; Set<String> nm = new LinkedHashSet<>();
        for (FidMatch m : r.matches) {
          double s = m.getOverallScore();
          if (s > best) { best = s; nm.clear(); }
          if (s == best) nm.add(m.getFunctionRecord().getName());
        }
        pw.println(Long.toHexString(r.function.getEntryPoint().getOffset()) + "\t" + nm.iterator().next() + "\t1\t" + best + "\t" + nm.size());
      }
    }
  }
}
