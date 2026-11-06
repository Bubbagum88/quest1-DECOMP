package X;

import java.io.Closeable;

/* renamed from: X.1MK, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1MK implements Closeable {
    public final int A00;
    public final long A01;
    public final long A02;
    public final String A03;
    public final C1MJ A04;
    public final C1K1 A05;
    public final C1N8 A06;
    public final C1K2 A07;
    public final C1MK A08;
    public final C1MK A09;
    public final C1MK A0A;
    public final C1K6 A0B;
    public final C1MU A0C;
    public volatile C26161Mn A0D;

    public C1MK(C1MY c1my) {
        this.A07 = c1my.A07;
        this.A06 = c1my.A06;
        this.A00 = c1my.A00;
        this.A03 = c1my.A03;
        this.A04 = c1my.A04;
        this.A05 = new C1K1(c1my.A05);
        this.A0B = c1my.A0B;
        this.A09 = c1my.A09;
        this.A08 = c1my.A08;
        this.A0A = c1my.A0A;
        this.A02 = c1my.A02;
        this.A01 = c1my.A01;
        this.A0C = c1my.A0C;
    }

    public final String A00(String str, String str2) {
        String strA03 = this.A05.A03(str);
        return strA03 != null ? strA03 : str2;
    }

    public final C26161Mn A01() {
        C26161Mn c26161Mn = this.A0D;
        if (c26161Mn != null) {
            return c26161Mn;
        }
        C26161Mn c26161MnA00 = C26161Mn.A00(this.A05);
        this.A0D = c26161MnA00;
        return c26161MnA00;
    }

    public final boolean A02() {
        int i = this.A00;
        return i >= 200 && i < 300;
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        C1K6 c1k6 = this.A0B;
        if (c1k6 == null) {
            throw new IllegalStateException("response is not eligible for a body and must not be closed");
        }
        c1k6.close();
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("Response{protocol=");
        sbA0o.append(this.A06);
        sbA0o.append(", code=");
        sbA0o.append(this.A00);
        sbA0o.append(", message=");
        sbA0o.append(this.A03);
        sbA0o.append(", url=");
        sbA0o.append(this.A07.A03);
        return AnonymousClass002.A0q(sbA0o);
    }
}
