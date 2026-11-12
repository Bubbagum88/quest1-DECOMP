package kotlin;

/* renamed from: X.0Tt, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02510Tt extends AbstractC04590kM {
    public int A00;
    public int A01;
    public String A02;
    public C02510Tt A03 = null;
    public final C02510Tt A04;

    public final C02510Tt A01(int i, int i2) {
        C02510Tt c02510Tt = this.A03;
        if (c02510Tt == null) {
            C02510Tt c02510Tt2 = new C02510Tt(this, 1, i, i2);
            this.A03 = c02510Tt2;
            return c02510Tt2;
        }
        ((AbstractC04590kM) c02510Tt).A01 = 1;
        ((AbstractC04590kM) c02510Tt).A00 = -1;
        c02510Tt.A01 = i;
        c02510Tt.A00 = i2;
        c02510Tt.A02 = null;
        return c02510Tt;
    }

    public final C02510Tt A02(int i, int i2) {
        C02510Tt c02510Tt = this.A03;
        if (c02510Tt == null) {
            C02510Tt c02510Tt2 = new C02510Tt(this, 2, i, i2);
            this.A03 = c02510Tt2;
            return c02510Tt2;
        }
        ((AbstractC04590kM) c02510Tt).A01 = 2;
        ((AbstractC04590kM) c02510Tt).A00 = -1;
        c02510Tt.A01 = i;
        c02510Tt.A00 = i2;
        c02510Tt.A02 = null;
        return c02510Tt;
    }

    public final String toString() {
        char c;
        StringBuilder sbA0V = AnonymousClass000.A0V(64);
        int i = super.A01;
        if (i != 0) {
            if (i != 1) {
                sbA0V.append('{');
                String str = this.A02;
                char c2 = '?';
                if (str != null) {
                    c2 = '\"';
                    sbA0V.append('\"');
                    C001800p.A00(str, sbA0V);
                }
                sbA0V.append(c2);
                c = '}';
            } else {
                sbA0V.append('[');
                int i2 = super.A00;
                if (i2 < 0) {
                    i2 = 0;
                }
                sbA0V.append(i2);
                c = ']';
            }
            sbA0V.append(c);
        } else {
            sbA0V.append("/");
        }
        return sbA0V.toString();
    }

    public C02510Tt(C02510Tt c02510Tt, int i, int i2, int i3) {
        super.A01 = i;
        this.A04 = c02510Tt;
        this.A01 = i2;
        this.A00 = i3;
        super.A00 = -1;
    }
}
