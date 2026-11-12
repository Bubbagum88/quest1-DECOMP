package X;

import java.io.File;

/* renamed from: X.1tC, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C39151tC {
    public long A00;
    public long A01;
    public final C39331tU A02;
    public final String A03;

    public C39151tC(File file, String str) {
        if (str == null) {
            throw new IllegalStateException("Required value was null.");
        }
        this.A03 = str;
        this.A02 = new C39331tU(file);
        this.A00 = -1L;
        this.A01 = -1L;
    }

    public final long A00() {
        long j = this.A01;
        if (j >= 0) {
            return j;
        }
        long jLastModified = this.A02.A00.lastModified();
        this.A01 = jLastModified;
        return jLastModified;
    }
}
