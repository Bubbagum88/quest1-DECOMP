package kotlin;

import java.io.Closeable;
import java.io.IOException;

/* renamed from: X.1fs, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06781fs implements Closeable {
    public final C1gZ A00;
    public final int A01;
    public final long A02;
    public final long A03;
    public final String A04;
    public final C07011gO A05;
    public final C1FN A06;
    public final C07001gN A07;
    public final C06781fs A08;
    public final C06781fs A09;
    public final C06781fs A0A;
    public final AbstractC06981gJ A0B;
    public volatile C05331Ux A0C;

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        this.A0B.close();
    }

    public final String toString() {
        StringBuilder sbA0Y = AnonymousClass000.A0Y("Response{protocol=");
        sbA0Y.append(this.A00);
        sbA0Y.append(", code=");
        sbA0Y.append(this.A01);
        sbA0Y.append(", message=");
        sbA0Y.append(this.A04);
        sbA0Y.append(", url=");
        sbA0Y.append(this.A07.A03);
        return AnonymousClass000.A0S(sbA0Y, '}');
    }

    public C06781fs(C06871g1 c06871g1) {
        this.A07 = c06871g1.A07;
        this.A00 = c06871g1.A06;
        this.A01 = c06871g1.A00;
        this.A04 = c06871g1.A03;
        this.A05 = c06871g1.A04;
        this.A06 = new C1FN(c06871g1.A05);
        this.A0B = c06871g1.A0B;
        this.A09 = c06871g1.A09;
        this.A08 = c06871g1.A08;
        this.A0A = c06871g1.A0A;
        this.A03 = c06871g1.A02;
        this.A02 = c06871g1.A01;
    }
}
