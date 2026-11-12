package X;

/* renamed from: X.1PU, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1PU {
    public final StringBuilder A02 = AnonymousClass000.A0l();
    public boolean A01 = false;
    public int A00 = 0;

    public static void A00(C1PU c1pu, String str) {
        String strSubstring;
        int iIndexOf = str.indexOf("\n");
        if (iIndexOf == 0) {
            c1pu.A02.append("\n");
            c1pu.A01 = true;
            if (str.length() <= 1) {
                return;
            } else {
                strSubstring = str.substring(1);
            }
        } else {
            if (iIndexOf < 1) {
                if (c1pu.A01) {
                    for (int i = 0; i < c1pu.A00; i++) {
                        c1pu.A02.append("  ");
                    }
                    c1pu.A01 = false;
                }
                c1pu.A02.append(str);
                return;
            }
            A00(c1pu, str.substring(0, iIndexOf));
            c1pu.A02.append("\n");
            c1pu.A01 = true;
            int i2 = iIndexOf + 1;
            if (str.length() <= i2) {
                return;
            } else {
                strSubstring = str.substring(i2);
            }
        }
        A00(c1pu, strSubstring);
    }

    public final String toString() {
        return this.A02.toString();
    }
}
