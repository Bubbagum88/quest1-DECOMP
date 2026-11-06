package X;

import java.util.Arrays;
import java.util.Locale;

/* renamed from: X.29f, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C29f {
    public static final C44292Aa A02 = new C44292Aa("id", new C16260oM(11));
    public static final C44292Aa A00 = new C44292Aa("D", new C16260oM(7));
    public static final C44292Aa A01 = new C44292Aa("hdr", new C16260oM(9));
    public static final C44292Aa A06 = new C44292Aa("D", new C16260oM(8));
    public static final C2AJ A05 = new C2AJ("o", new C16260oM(13));
    public static final C2AJ A03 = new C2AJ("o", new C16260oM(6));
    public static final C2AJ A04 = new C2AJ("o_s", new C16260oM(12));
    public static final C44292Aa A07 = new C44292Aa("fmt", new C16260oM(10));
    public static final C44292Aa A08 = new C44292Aa("uri", new C16260oM(14));

    /* JADX WARN: Incorrect types in method signature: (IIIILX/03q;)LX/0gM<Ljava/lang/String;Ljava/lang/Integer;>; */
    public static final C12230gM A00(C008003q c008003q, int i, int i2, int i3, int i4) {
        int iValueOf;
        String str;
        C12060fs.A0P(c008003q, 4);
        if (i <= 0 || i2 <= 0 || i3 <= 0 || i4 <= 0) {
            iValueOf = -7829368;
            str = "";
        } else {
            float fMax = Math.max(i / i3, i2 / i4);
            str = String.format(Locale.US, "%.2f", Arrays.copyOf(new Object[]{Float.valueOf(fMax)}, 1));
            int i5 = -65536;
            if (fMax >= 0.9f) {
                if (fMax <= 1.1f) {
                    i5 = -16711936;
                } else if (fMax <= 1.5f) {
                    i5 = -256;
                }
            }
            iValueOf = Integer.valueOf(i5);
        }
        return C12230gM.A04(str, iValueOf);
    }

    /* JADX WARN: Incorrect types in method signature: (IIIIILX/03q;)LX/0gM<Ljava/lang/String;Ljava/lang/Integer;>; */
    /* JADX WARN: Removed duplicated region for block: B:18:0x0051  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final X.C12230gM A01(X.C008003q r5, int r6, int r7, int r8, int r9, int r10) {
        /*
            r0 = 5
            X.C12060fs.A0P(r5, r0)
            if (r6 <= 0) goto L7d
            if (r7 <= 0) goto L7d
            if (r8 <= 0) goto L7d
            if (r9 <= 0) goto L7d
            long r0 = (long) r6
            long r2 = (long) r7
            long r0 = r0 * r2
            long r6 = (long) r10
            long r0 = r0 * r6
            long r4 = (long) r8
            long r2 = (long) r9
            long r4 = r4 * r2
            long r4 = r4 * r6
            long r0 = r0 - r4
            r4 = 0
            long r2 = java.lang.Math.max(r4, r0)
            r6 = -16711936(0xffffffffff00ff00, float:-1.7146522E38)
            int r0 = (r2 > r4 ? 1 : (r2 == r4 ? 0 : -1))
            if (r0 != 0) goto L2a
            java.lang.String r1 = "0 B"
        L25:
            X.0gM r0 = X.C12230gM.A03(r1, r6)
            return r0
        L2a:
            r4 = 1048576(0x100000, double:5.180654E-318)
            r8 = 1
            int r0 = (r2 > r4 ? 1 : (r2 == r4 ? 0 : -1))
            if (r0 < 0) goto L54
            java.util.Locale r7 = java.util.Locale.US
            double r4 = (double) r2
            r0 = 4697254411347427328(0x4130000000000000, double:1048576.0)
            double r4 = r4 / r0
            java.lang.Double r0 = java.lang.Double.valueOf(r4)
            java.lang.Object[] r0 = new java.lang.Object[]{r0}
            java.lang.Object[] r1 = java.util.Arrays.copyOf(r0, r8)
            java.lang.String r0 = "%.1f MiB"
        L46:
            java.lang.String r1 = java.lang.String.format(r7, r0, r1)
        L4a:
            r4 = 1048576(0x100000, double:5.180654E-318)
            int r0 = (r2 > r4 ? 1 : (r2 == r4 ? 0 : -1))
            if (r0 <= 0) goto L25
            r6 = -65536(0xffffffffffff0000, float:NaN)
            goto L25
        L54:
            r4 = 1024(0x400, double:5.06E-321)
            int r0 = (r2 > r4 ? 1 : (r2 == r4 ? 0 : -1))
            if (r0 < 0) goto L6f
            java.util.Locale r7 = java.util.Locale.US
            double r4 = (double) r2
            r0 = 4652218415073722368(0x4090000000000000, double:1024.0)
            double r4 = r4 / r0
            java.lang.Double r0 = java.lang.Double.valueOf(r4)
            java.lang.Object[] r0 = new java.lang.Object[]{r0}
            java.lang.Object[] r1 = java.util.Arrays.copyOf(r0, r8)
            java.lang.String r0 = "%.1f KiB"
            goto L46
        L6f:
            java.lang.StringBuilder r1 = X.AnonymousClass000.A0l()
            r1.append(r2)
            java.lang.String r0 = " B"
            java.lang.String r1 = X.AnonymousClass000.A0i(r0, r1)
            goto L4a
        L7d:
            r0 = -7829368(0xffffffffff888888, float:NaN)
            java.lang.Integer r1 = java.lang.Integer.valueOf(r0)
            java.lang.String r0 = ""
            X.0gM r0 = X.C12230gM.A04(r0, r1)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C29f.A01(X.03q, int, int, int, int, int):X.0gM");
    }
}
