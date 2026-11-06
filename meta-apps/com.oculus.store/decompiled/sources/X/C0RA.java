package X;

/* renamed from: X.0RA, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0RA {
    public final String A00;

    public C0RA(String str) {
        this.A00 = str;
    }

    public static C0RA A00(C08430Yp c08430Yp) {
        String str;
        String strA0n;
        String str2;
        boolean zA03 = C07Q.A03(C07O.A0x);
        int iA09 = AnonymousClass001.A09(c08430Yp, 2);
        int i = iA09 >> 1;
        int iA08 = ((c08430Yp.A08() >> 3) & 31) | ((iA09 & 1) << 5);
        if (zA03) {
            if (i == 4 || i == 5 || i == 7 || i == 8) {
                str = "dvhe";
            } else if (i == 9) {
                str = "dvav";
            } else {
                if (i != 10) {
                    return null;
                }
                str = "dav1";
            }
            StringBuilder sbA0u = AnonymousClass002.A0u(str);
            sbA0u.append(i < 10 ? ".0" : ".");
            sbA0u.append(i);
            strA0n = AnonymousClass002.A0n(iA08 >= 10 ? "." : ".0", sbA0u, iA08);
        } else {
            if (i == 4 || i == 5 || i == 7) {
                str2 = "dvhe";
            } else if (i == 8) {
                str2 = "hev1";
            } else {
                if (i != 9) {
                    return null;
                }
                str2 = "avc3";
            }
            StringBuilder sbA0u2 = AnonymousClass002.A0u(str2);
            sbA0u2.append(".0");
            sbA0u2.append(i);
            strA0n = AnonymousClass002.A0n(iA08 >= 10 ? "." : ".0", sbA0u2, iA08);
        }
        return new C0RA(strA0n);
    }
}
