package X;

import java.util.Arrays;

/* renamed from: X.2Jv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC46232Jv {
    public static final int A00(C2ND c2nd, C2ND[] c2ndArr) {
        C12060fs.A0P(c2ndArr, 1);
        int iA07 = AnonymousClass000.A07(c2nd.A9e()) + Arrays.hashCode(c2ndArr);
        int iA6t = c2nd.A6t();
        int iA0B = 1;
        int i = 1;
        while (true) {
            int i2 = iA6t;
            if (iA6t <= 0) {
                break;
            }
            int iHashCode = 0;
            iA6t--;
            int i3 = i * 31;
            String strA9e = c2nd.A6r(c2nd.A6t() - i2).A9e();
            if (strA9e != null) {
                iHashCode = strA9e.hashCode();
            }
            i = i3 + iHashCode;
        }
        int iA6t2 = c2nd.A6t();
        while (true) {
            int i4 = iA6t2;
            if (iA6t2 <= 0) {
                return (((iA07 * 31) + i) * 31) + iA0B;
            }
            iA6t2--;
            iA0B = (iA0B * 31) + AnonymousClass002.A0B(c2nd.A6r(c2nd.A6t() - i4).A7v());
        }
    }

    public static final String A01(C2ND c2nd) {
        return AbstractC11420ej.A0A(", ", AbstractC10410d4.A0B(c2nd.A9e(), '('), ")", AbstractC11350ec.A02(0, c2nd.A6t()), new C2DE(c2nd, 12));
    }
}
