package X;

import java.io.Closeable;

/* renamed from: X.14Y, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C14Y implements Closeable {
    public final String A00;
    public final AnonymousClass153 A01;
    public final int A02;
    public final long A03;
    public final long A04;
    public final C135514q A05;
    public final C11660vc A06;
    public final C133313s A07;
    public final C14Y A08;
    public final C14Y A09;
    public final C14Y A0A;
    public final AbstractC132513k A0B;
    public volatile C11J A0C;

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        this.A0B.close();
    }

    public final String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("Response{protocol=");
        A0O.append(this.A01);
        A0O.append(", code=");
        A0O.append(this.A02);
        A0O.append(", message=");
        A0O.append(this.A00);
        A0O.append(", url=");
        A0O.append(this.A07.A03);
        return AnonymousClass000.A0J(A0O, '}');
    }

    public C14Y(C14Z c14z) {
        this.A07 = c14z.A07;
        this.A01 = c14z.A06;
        this.A02 = c14z.A00;
        this.A00 = c14z.A03;
        this.A05 = c14z.A04;
        this.A06 = new C11660vc(c14z.A05);
        this.A0B = c14z.A0B;
        this.A09 = c14z.A09;
        this.A08 = c14z.A08;
        this.A0A = c14z.A0A;
        this.A04 = c14z.A02;
        this.A03 = c14z.A01;
    }
}
