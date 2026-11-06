package kotlin;

/* renamed from: X.0Ts, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02500Ts extends AbstractC04590kM {
    public C02500Ts A00 = null;
    public String A01;
    public final C02500Ts A02;

    public final String toString() {
        char c;
        StringBuilder sbA0V = AnonymousClass000.A0V(64);
        int i = super.A01;
        if (i == 2) {
            sbA0V.append('{');
            String str = this.A01;
            char c2 = '?';
            if (str != null) {
                c2 = '\"';
                sbA0V.append('\"');
                sbA0V.append(str);
            }
            sbA0V.append(c2);
            c = '}';
        } else {
            if (i != 1) {
                sbA0V.append("/");
                return sbA0V.toString();
            }
            sbA0V.append('[');
            int i2 = super.A00;
            if (i2 < 0) {
                i2 = 0;
            }
            sbA0V.append(i2);
            c = ']';
        }
        sbA0V.append(c);
        return sbA0V.toString();
    }

    public C02500Ts(C02500Ts c02500Ts, int i) {
        super.A01 = i;
        this.A02 = c02500Ts;
        super.A00 = -1;
    }
}
