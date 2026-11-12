package X;

import com.facebook.exoplayer.formatevaluator.configuration.AbrContextAwareConfiguration;
import java.util.HashMap;

/* renamed from: X.0D3, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0D3 {
    /* JADX WARN: Removed duplicated region for block: B:5:0x000b  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static int A00(java.lang.String r6, java.lang.String r7, X.C0SU[] r8, long r9, long r11, long r13, boolean r15) {
        /*
            if (r6 == 0) goto Lb
            java.lang.String r0 = "inline"
            boolean r1 = r0.equals(r6)
            r0 = 1
            if (r1 == 0) goto Lc
        Lb:
            r0 = 0
        Lc:
            boolean r7 = A03(r7, r13, r0)
            if (r7 == 0) goto L13
            r9 = r11
        L13:
            int r0 = r8.length
            int r6 = r0 + (-1)
            r0 = 0
        L17:
            if (r6 < 0) goto L5c
            r5 = r8[r6]
            if (r15 == 0) goto L59
            X.0Jq r1 = X.C04650Jq.A00(r5)
            int r1 = r1.A02
            if (r1 <= 0) goto L59
            int r2 = r5.A05
            X.0Jq r1 = X.C04650Jq.A00(r5)
            int r1 = r1.A02
            if (r2 <= r1) goto L59
            X.0Jq r1 = X.C04650Jq.A00(r5)
            int r4 = r1.A02
        L35:
            r2 = 0
            int r1 = (r9 > r2 ? 1 : (r9 == r2 ? 0 : -1))
            if (r1 <= 0) goto L43
            long r2 = (long) r4
            int r1 = (r2 > r9 ? 1 : (r2 == r9 ? 0 : -1))
            if (r1 <= 0) goto L43
        L40:
            int r6 = r6 + (-1)
            goto L17
        L43:
            X.0Jq r1 = X.C04650Jq.A00(r5)
            if (r7 == 0) goto L56
            boolean r1 = r1.A0I
        L4b:
            if (r1 != 0) goto L40
            r1 = r8[r6]
            int r1 = r1.A05
            int r0 = java.lang.Math.max(r0, r1)
            goto L40
        L56:
            boolean r1 = r1.A0J
            goto L4b
        L59:
            int r4 = r5.A05
            goto L35
        L5c:
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0D3.A00(java.lang.String, java.lang.String, X.0SU[], long, long, long, boolean):int");
    }

    public static C03950Gu A01(C0CC c0cc, AbrContextAwareConfiguration abrContextAwareConfiguration, String str, int i, long j) {
        InterfaceC02940Cr interfaceC02940CrA5k = c0cc.A5k();
        interfaceC02940CrA5k.getClass();
        if (i != -1 && (i <= 0 || i >= 100)) {
            i = 80;
        }
        C0GB.A00(c0cc, abrContextAwareConfiguration, interfaceC02940CrA5k, interfaceC02940CrA5k);
        long jA70 = interfaceC02940CrA5k.A70(str, -1, j);
        long jA702 = interfaceC02940CrA5k.A70(str, i, j);
        C02680Bq c02680BqA67 = interfaceC02940CrA5k.A67();
        C03950Gu c03950Gu = new C03950Gu();
        c03950Gu.A02 = jA70;
        c03950Gu.A01 = jA702;
        c03950Gu.A00 = i;
        c03950Gu.A03 = c02680BqA67;
        return c03950Gu;
    }

    public static boolean A02(C0SU c0su) {
        String str = c0su.A0X;
        return str != null && str.startsWith("audio");
    }

    public static boolean A03(String str, long j, boolean z) {
        long jLongValue;
        if (z || str == null) {
            return z;
        }
        if (j <= 0) {
            return z;
        }
        synchronized (C08W.class) {
            HashMap<String, Long> map = C08W.A01;
            jLongValue = map.containsKey(str) ? map.get(str).longValue() : 0L;
        }
        if (jLongValue >= j) {
            return true;
        }
        return z;
    }
}
