package X;

import java.io.Closeable;
import java.io.IOException;

/* renamed from: X.1No, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C26431No implements Closeable {
    public final long A00;
    public final String A01;
    public final C1L4[] A02;
    public final long[] A03;
    public final /* synthetic */ C1MD A04;

    public C26431No(String str, C1MD c1md, long[] jArr, C1L4[] c1l4Arr, long j) {
        this.A04 = c1md;
        this.A01 = str;
        this.A00 = j;
        this.A02 = c1l4Arr;
        this.A03 = jArr;
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        for (C1L4 c1l4 : this.A02) {
            AbstractC25731Ku.A0B(c1l4);
        }
    }
}
