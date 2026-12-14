package kotlin;

import java.io.Closeable;

/* loaded from: classes2.dex */
public final class Yo implements Closeable {
    public final EnumC0174bT A00;
    public final int A01;
    public final long A02;
    public final long A03;
    public final String A04;
    public final YY A05;
    public final Z2 A06;
    public final C0131Yy A07;
    public final Yo A08;
    public final Yo A09;
    public final Yo A0A;
    public final ZC A0B;
    public volatile XO A0C;

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        this.A0B.close();
    }

    public final String toString() {
        StringBuilder A0N = AnonymousClass00.A0N("Response{protocol=");
        A0N.append(this.A00);
        A0N.append(", code=");
        A0N.append(this.A01);
        A0N.append(", message=");
        A0N.append(this.A04);
        A0N.append(", url=");
        A0N.append(this.A07.A03);
        return AnonymousClass00.A0H(A0N);
    }

    public Yo(Ym ym) {
        this.A07 = ym.A07;
        this.A00 = ym.A06;
        this.A01 = ym.A00;
        this.A04 = ym.A03;
        this.A05 = ym.A04;
        this.A06 = new Z2(ym.A05);
        this.A0B = ym.A0B;
        this.A09 = ym.A09;
        this.A08 = ym.A08;
        this.A0A = ym.A0A;
        this.A03 = ym.A02;
        this.A02 = ym.A01;
    }
}
