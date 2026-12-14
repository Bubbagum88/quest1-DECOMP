package kotlin;

import androidx.annotation.VisibleForTesting;
import java.io.File;

@VisibleForTesting
/* renamed from: X.2gV, reason: invalid class name */
/* loaded from: classes2.dex */
public class C2gV {
    public long A00;
    public long A01;
    public final C2Pl A02;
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

    public C2gV(String str, File file) {
        this.A03 = str;
        C2PO.A0K(file, 0);
        this.A02 = new C2Pl(file);
        this.A00 = -1L;
        this.A01 = -1L;
    }
}
