package X;

import java.io.File;

/* renamed from: X.14l, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C148014l {
    public long A00;
    public long A01;
    public final C14Q A02;
    public final String A03;

    public final long A00() {
        long j = this.A01;
        if (j >= 0) {
            return j;
        }
        long lastModified = this.A02.A00.lastModified();
        this.A01 = lastModified;
        return lastModified;
    }

    public C148014l(File file, String str) {
        this.A03 = str;
        C0U5.A04(file, 0);
        this.A02 = new C14Q(file);
        this.A00 = -1L;
        this.A01 = -1L;
    }
}
