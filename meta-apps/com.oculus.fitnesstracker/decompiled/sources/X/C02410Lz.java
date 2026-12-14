package X;

/* renamed from: X.0Lz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02410Lz extends AbstractC05120bx {
    public int A00;
    public int A01;
    public String A02;
    public C02410Lz A03 = null;
    public final C02410Lz A04;

    public final C02410Lz A01(int i, int i2) {
        C02410Lz c02410Lz = this.A03;
        if (c02410Lz == null) {
            C02410Lz c02410Lz2 = new C02410Lz(this, 1, i, i2);
            this.A03 = c02410Lz2;
            return c02410Lz2;
        }
        ((AbstractC05120bx) c02410Lz).A01 = 1;
        ((AbstractC05120bx) c02410Lz).A00 = -1;
        c02410Lz.A01 = i;
        c02410Lz.A00 = i2;
        c02410Lz.A02 = null;
        return c02410Lz;
    }

    public final C02410Lz A02(int i, int i2) {
        C02410Lz c02410Lz = this.A03;
        if (c02410Lz == null) {
            C02410Lz c02410Lz2 = new C02410Lz(this, 2, i, i2);
            this.A03 = c02410Lz2;
            return c02410Lz2;
        }
        ((AbstractC05120bx) c02410Lz).A01 = 2;
        ((AbstractC05120bx) c02410Lz).A00 = -1;
        c02410Lz.A01 = i;
        c02410Lz.A00 = i2;
        c02410Lz.A02 = null;
        return c02410Lz;
    }

    public final String toString() {
        char c;
        StringBuilder A0N = AnonymousClass001.A0N(64);
        int i = super.A01;
        if (i != 0) {
            if (i != 1) {
                A0N.append('{');
                String str = this.A02;
                char c2 = '?';
                if (str != null) {
                    c2 = '\"';
                    A0N.append('\"');
                    C05030bo.A00(A0N, str);
                }
                A0N.append(c2);
                c = '}';
            } else {
                A0N.append('[');
                int i2 = super.A00;
                if (i2 < 0) {
                    i2 = 0;
                }
                A0N.append(i2);
                c = ']';
            }
            A0N.append(c);
        } else {
            A0N.append("/");
        }
        return A0N.toString();
    }

    public C02410Lz(C02410Lz c02410Lz, int i, int i2, int i3) {
        super.A01 = i;
        this.A04 = c02410Lz;
        this.A01 = i2;
        this.A00 = i3;
        super.A00 = -1;
    }
}
