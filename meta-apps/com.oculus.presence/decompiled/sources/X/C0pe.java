package X;

import java.io.Closeable;

/* renamed from: X.0pe, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0pe implements Closeable {
    public final String A00;
    public final EnumC00900pj A01;
    public final int A02;
    public final long A03;
    public final long A04;
    public final C0ps A05;
    public final C0pq A06;
    public final C00890ph A07;
    public final C0pe A08;
    public final C0pe A09;
    public final C0pe A0A;
    public final AbstractC00860pd A0B;
    public volatile C0q6 A0C;

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        this.A0B.close();
    }

    public final String toString() {
        StringBuilder A0o = AnonymousClass000.A0o("Response{protocol=");
        A0o.append(this.A01);
        A0o.append(", code=");
        A0o.append(this.A02);
        A0o.append(", message=");
        A0o.append(this.A00);
        A0o.append(", url=");
        A0o.append(this.A07.A03);
        return AnonymousClass000.A0l(A0o, '}');
    }

    public C0pe(C00870pf c00870pf) {
        this.A07 = c00870pf.A07;
        this.A01 = c00870pf.A06;
        this.A02 = c00870pf.A00;
        this.A00 = c00870pf.A03;
        this.A05 = c00870pf.A04;
        this.A06 = new C0pq(c00870pf.A05);
        this.A0B = c00870pf.A0B;
        this.A09 = c00870pf.A09;
        this.A08 = c00870pf.A08;
        this.A0A = c00870pf.A0A;
        this.A04 = c00870pf.A02;
        this.A03 = c00870pf.A01;
    }
}
