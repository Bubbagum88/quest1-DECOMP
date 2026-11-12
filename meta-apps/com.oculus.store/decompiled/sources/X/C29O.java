package X;

import java.util.Collections;
import java.util.Map;

/* renamed from: X.29O, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C29O {
    public static final Map<String, Object> A00;
    public static final Map<String, Object> A01;

    static {
        C12230gM c12230gM = new C12230gM("component_tag", "vito2");
        A00 = Collections.singletonMap(c12230gM.first, c12230gM.second);
        A01 = AbstractC13750jS.A01(new C12230gM("origin", "memory_bitmap"), new C12230gM("origin_sub", "shortcut"));
    }

    /* JADX WARN: Removed duplicated region for block: B:17:0x002e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final X.C2A2 A00(X.AbstractC40081ut r10, X.C28W r11, X.C442229s r12, java.util.Map r13) {
        /*
            java.util.Map<java.lang.String, java.lang.Object> r4 = X.C29O.A00
            java.util.Map<java.lang.String, java.lang.Object> r3 = X.C29O.A01
            r2 = 0
            if (r11 == 0) goto L1d
            java.util.Map<java.lang.String, java.lang.Object> r5 = r11.A04
        L9:
            android.graphics.Rect r9 = r12.A01
            X.29d r0 = r12.A03
            if (r0 == 0) goto L1a
            X.29H r0 = r0.A03
            X.2TF r8 = r0.A0D
            android.graphics.PointF r7 = r0.A06
        L15:
            if (r13 != 0) goto L2f
            if (r10 == 0) goto L2e
            goto L1f
        L1a:
            r8 = r2
            r7 = r2
            goto L15
        L1d:
            r5 = r2
            goto L9
        L1f:
            java.lang.Object r0 = r10.A06()     // Catch: java.lang.IllegalStateException -> L2c
            X.1vc r0 = (X.InterfaceC40521vc) r0     // Catch: java.lang.IllegalStateException -> L2c
            if (r0 == 0) goto L2e
            java.util.Map r13 = r0.A79()     // Catch: java.lang.IllegalStateException -> L2c
            goto L2f
        L2c:
            r13 = r2
            goto L2f
        L2e:
            r13 = r2
        L2f:
            java.lang.Object r6 = r12.A06
            X.29d r0 = r12.A03
            if (r0 == 0) goto L3b
            X.27t r0 = r0.A05
            if (r0 == 0) goto L3b
            android.net.Uri r2 = r0.A04
        L3b:
            r0 = 0
            X.C12060fs.A0P(r4, r0)
            X.2A2 r1 = new X.2A2
            r1.<init>()
            if (r9 == 0) goto L52
            int r0 = r9.width()
            r1.A01 = r0
            int r0 = r9.height()
            r1.A00 = r0
        L52:
            r1.A06 = r8
            if (r7 == 0) goto L66
            float r0 = r7.x
            java.lang.Float r0 = java.lang.Float.valueOf(r0)
            r1.A03 = r0
            float r0 = r7.y
            java.lang.Float r0 = java.lang.Float.valueOf(r0)
            r1.A04 = r0
        L66:
            r1.A05 = r6
            r1.A02 = r2
            r1.A08 = r5
            r1.A09 = r13
            r1.A0A = r3
            r1.A07 = r4
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C29O.A00(X.1ut, X.28W, X.29s, java.util.Map):X.2A2");
    }
}
