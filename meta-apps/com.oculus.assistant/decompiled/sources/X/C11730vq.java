package X;

import java.lang.reflect.Array;
import java.util.HashMap;
import java.util.Map;

/* renamed from: X.0vq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11730vq {
    public double A00;
    public double A01;
    public double A02;
    public double A03;
    public double A04;
    public double A05;
    public C11750vs A06;

    /* JADX WARN: Removed duplicated region for block: B:13:0x004d  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final double A00(com.facebook.assistant.clientplatform.keyboard.commonmodules.UserInput r21, X.C11720vp r22, X.C11730vq r23, java.lang.String r24, boolean r25) {
        /*
            r0 = r21
            java.lang.String r0 = r0.A00
            r21 = r0
            int r1 = X.C10630ss.A00(r21)
            r11 = r24
            int r20 = X.C10630ss.A00(r11)
            r0 = 10
            int r19 = java.lang.Math.min(r1, r0)
            r1 = r22
            r12 = r23
            if (r22 == 0) goto Lca
            if (r25 == 0) goto Lca
            java.lang.String r0 = r1.A02
            int r0 = r0.length()
            int r18 = r0 + (-1)
        L26:
            double r4 = r12.A04
            double r2 = r12.A05
            java.util.Map r0 = r1.A03
            java.lang.Object r10 = r0.get(r11)
            double[][] r10 = (double[][]) r10
            if (r25 == 0) goto L3e
            java.util.Map r0 = r1.A03
            boolean r0 = r0.containsKey(r11)
            if (r0 == 0) goto L3e
            if (r10 != 0) goto L47
        L3e:
            double[][] r10 = A02(r11, r4, r2)
            java.util.Map r0 = r1.A03
            r0.put(r11, r10)
        L47:
            r1 = r18
            r0 = r19
            if (r1 >= r0) goto Ld8
            r13 = 0
        L4e:
            r0 = r20
            if (r13 >= r0) goto Lc6
            r1 = r21
            r0 = r18
            char r0 = r1.charAt(r0)
            char r9 = r11.charAt(r13)
            if (r0 != r9) goto L88
            double r0 = r12.A02
        L62:
            int r7 = r19 + (-1)
            r6 = r18
            if (r6 != r7) goto L86
            double r14 = r12.A03
        L6a:
            r17 = r10[r18]
            r6 = r17[r13]
            double r6 = r6 + r0
            int r0 = r18 + 1
            r16 = r10[r0]
            r8 = r16[r13]
            double r8 = r8 + r14
            int r13 = r13 + 1
            r0 = r17[r13]
            double r0 = r0 + r2
            double r0 = java.lang.Math.max(r8, r0)
            double r0 = java.lang.Math.max(r6, r0)
            r16[r13] = r0
            goto L4e
        L86:
            r14 = r4
            goto L6a
        L88:
            X.0vs r6 = r12.A06
            if (r0 != r9) goto L8f
            double r0 = r6.A00
            goto L62
        L8f:
            java.util.Map r8 = X.C11750vs.A03
            java.lang.Character r7 = java.lang.Character.valueOf(r0)
            java.lang.Object r0 = r8.get(r7)
            if (r0 == 0) goto Lae
            java.lang.Object r1 = r8.get(r7)
            java.util.HashSet r1 = (java.util.HashSet) r1
            java.lang.Character r0 = java.lang.Character.valueOf(r9)
            boolean r0 = r1.contains(r0)
        La9:
            if (r0 == 0) goto Lc3
            double r0 = r6.A01
            goto L62
        Lae:
            java.lang.Character r1 = java.lang.Character.valueOf(r9)
            java.lang.Object r0 = r8.get(r1)
            if (r0 == 0) goto Lc3
            java.lang.Object r0 = r8.get(r1)
            java.util.HashSet r0 = (java.util.HashSet) r0
            boolean r0 = r0.contains(r7)
            goto La9
        Lc3:
            double r0 = r6.A02
            goto L62
        Lc6:
            int r18 = r18 + 1
            goto L47
        Lca:
            r18 = 0
            if (r22 != 0) goto L26
            double r4 = r12.A04
            double r2 = r12.A05
            double[][] r10 = A02(r11, r4, r2)
            goto L47
        Ld8:
            r0 = r10[r19]
            r0 = r0[r20]
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C11730vq.A00(com.facebook.assistant.clientplatform.keyboard.commonmodules.UserInput, X.0vp, X.0vq, java.lang.String, boolean):double");
    }

    public C11730vq(double d, double d2, double d3, double d4, double d5, double d6) {
        this.A04 = d;
        this.A03 = d2;
        this.A05 = d3;
        this.A02 = d6;
        this.A06 = new C11750vs(d4, d5, d6);
    }

    public static final Map A01(String str) {
        HashMap A0T = AnonymousClass000.A0T();
        for (int i = 0; i < C10630ss.A00(str); i++) {
            char charAt = str.charAt(i);
            boolean containsKey = A0T.containsKey(Character.valueOf(charAt));
            int i2 = 1;
            Character valueOf = Character.valueOf(charAt);
            if (containsKey) {
                i2 = C0S9.A02(valueOf, A0T) + 1;
            }
            A0T.put(valueOf, Integer.valueOf(i2));
        }
        return A0T;
    }

    public static double[][] A02(String str, double d, double d2) {
        int A00 = C10630ss.A00(str);
        double[][] dArr = (double[][]) Array.newInstance((Class<?>) double.class, 11, A00 + 1);
        int i = 0;
        do {
            dArr[i][0] = i * d;
            i++;
        } while (i <= 10);
        for (int i2 = 0; i2 <= A00; i2++) {
            dArr[0][i2] = i2 * d2;
        }
        return dArr;
    }
}
