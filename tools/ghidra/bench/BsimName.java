// Name FUN_ functions from a local BSim database. args: <bsim url> <out.tsv> [apply]
// Writes every best match with similarity >= 0.7 and significance >= 10: addr, name, sim, signif, ties.
import ghidra.app.script.GhidraScript;
import ghidra.program.model.listing.*;
import ghidra.features.bsim.query.*;
import ghidra.features.bsim.query.protocol.*;
import ghidra.features.bsim.query.description.*;
import java.io.*;
import java.util.*;

public class BsimName extends GhidraScript {
  public void run() throws Exception {
    String[] a = getScriptArgs();
    try (var db = BSimClientFactory.buildClient(BSimClientFactory.deriveBSimURL(a[0]), false);
         PrintWriter pw = new PrintWriter(a[1])) {
      if (!db.initialize()) throw new IOException(db.getLastError().message);
      GenSignatures gs = new GenSignatures(false);
      gs.setVectorFactory(db.getLSHVectorFactory());
      gs.openProgram(currentProgram, null, null, null, null, null);
      var fm = currentProgram.getFunctionManager();
      gs.scanFunctions(fm.getFunctions(true), fm.getFunctionCount(), monitor);
      QueryNearest q = new QueryNearest();
      q.manage = gs.getDescriptionManager();
      q.max = 5; q.thresh = 0.7; q.signifthresh = 10.0;
      var res = q.execute(db);
      if (res == null) throw new IOException(db.getLastError().message);
      for (var sr : res.result) {
        var base = sr.getBase();
        double best = -1; double sig = 0; Set<String> nm = new LinkedHashSet<>();
        Iterator<SimilarityNote> it = sr.iterator();
        while (it.hasNext()) {
          SimilarityNote n = it.next();
          if (n.getSimilarity() > best + 1e-9) { best = n.getSimilarity(); sig = n.getSignificance(); nm.clear(); nm.add(n.getFunctionDescription().getFunctionName()); }
          else if (Math.abs(n.getSimilarity() - best) < 1e-9) nm.add(n.getFunctionDescription().getFunctionName());
        }
        if (best < 0) continue;
        pw.println(Long.toHexString(base.getAddress()) + "\t" + nm.iterator().next() + "\t" + best + "\t" + sig + "\t" + nm.size());
      }
      gs.dispose();
    }
  }
}
