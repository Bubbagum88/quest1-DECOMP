package kotlin;

import fi.iki.elonen.NanoHTTPD;
import java.io.File;
import java.util.List;
import java.util.logging.Level;

/* renamed from: X.1f7, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1f7 {
    public final File A00;
    public final List<NanoHTTPD.TempFile> A01;

    public final void A00() throws Exception {
        File file;
        List<NanoHTTPD.TempFile> list = this.A01;
        for (C1fE c1fE : list) {
            try {
                C1f4.A04(c1fE.A01);
                file = c1fE.A00;
            } catch (Exception e) {
                C1f4.LOG.log(Level.WARNING, "could not delete file ", (Throwable) e);
            }
            if (!file.delete()) {
                throw new Exception(C003303x.A02("could not delete temporary file: ", file.getAbsolutePath()));
            }
            continue;
        }
        list.clear();
    }

    public C1f7() {
        File fileA0D = AnonymousClass000.A0D(System.getProperty("java.io.tmpdir"));
        this.A00 = fileA0D;
        if (!fileA0D.exists()) {
            this.A00.mkdirs();
        }
        this.A01 = AnonymousClass000.A0j();
    }
}
