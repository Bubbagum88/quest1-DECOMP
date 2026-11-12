package X;

import java.io.IOException;
import java.io.PrintWriter;
import java.io.StringWriter;

/* renamed from: X.0n0, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC15620n0 {
    public static final String A00(Throwable th) throws IOException {
        StringWriter stringWriter = new StringWriter();
        PrintWriter printWriter = new PrintWriter(stringWriter);
        th.printStackTrace(printWriter);
        printWriter.flush();
        return C12060fs.A0E(stringWriter);
    }

    public static final void A01(Throwable th, Throwable th2) {
        C12060fs.A0T(th, th2);
        if (th != th2) {
            AbstractC15630n1.A00.A00(th, th2);
        }
    }
}
