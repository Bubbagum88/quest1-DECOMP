package X;

import com.facebook.quicklog.QuickPerformanceLogger;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.0F9, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0F9 {
    public final C03590Ff A00;
    public final C0FF A01;
    public final Map<String, C0FH> A02 = AnonymousClass000.A10();

    public C0F9(C03590Ff c03590Ff, C0FF c0ff) {
        this.A00 = c03590Ff;
        this.A01 = c0ff;
    }

    /* JADX WARN: Removed duplicated region for block: B:22:0x005c  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.String A00(X.C0FE r5, X.C0F9 r6, java.lang.String r7) {
        /*
            X.0FF r0 = r6.A01
            boolean r0 = r0.mEnablePlaybackStateQplLogger
            if (r0 == 0) goto L68
            java.util.Map<java.lang.String, X.0FH> r0 = r6.A02
            java.lang.Object r4 = r0.get(r7)
            X.0FH r4 = (X.C0FH) r4
            if (r4 != 0) goto L18
            X.0FH r4 = new X.0FH
            r4.<init>()
            r0.put(r7, r4)
        L18:
            X.0FP r0 = r4.A05
            java.util.Map<X.0FE, java.lang.Integer> r1 = r0.A00
            int r0 = X.AnonymousClass003.A0B(r5, r1)
            int r2 = r0 + 1
            r0 = 10
            if (r2 <= r0) goto L28
            r2 = 10
        L28:
            X.AnonymousClass001.A1G(r5, r1, r2)
            java.lang.String r0 = r5.name()
            java.lang.String r1 = X.AnonymousClass001.A0h(r0)
            java.lang.String r0 = "_"
            java.lang.String r3 = X.AbstractC10410d4.A0J(r1, r0, r2)
            X.0FY r2 = r4.A06
            int r1 = r5.ordinal()
            r0 = 6
            if (r1 == r0) goto L63
            r0 = 12
            if (r1 == r0) goto L63
            r0 = 0
            if (r1 == r0) goto L63
            r0 = 1
            if (r1 == r0) goto L60
            r0 = 7
            if (r1 == r0) goto L60
        L4f:
            X.0Ff r0 = r6.A00
            int r2 = r7.hashCode()
            r1 = 409476402(0x18681d32, float:3.0000037E-24)
            com.facebook.quicklog.QuickPerformanceLogger r0 = r0.A00
            if (r0 == 0) goto L5f
            r0.markerPoint(r1, r2, r3)
        L5f:
            return r3
        L60:
            java.lang.Integer r0 = X.C1VU.A01
            goto L65
        L63:
            java.lang.Integer r0 = X.C1VU.A00
        L65:
            r2.A00 = r0
            goto L4f
        L68:
            r3 = 0
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0F9.A00(X.0FE, X.0F9, java.lang.String):java.lang.String");
    }

    public static final void A01(C0F9 c0f9, String str) {
        if (c0f9.A01.mEnablePlaybackStateQplLogger) {
            C03590Ff c03590Ff = c0f9.A00;
            int iHashCode = str.hashCode();
            QuickPerformanceLogger quickPerformanceLogger = c03590Ff.A00;
            if (quickPerformanceLogger != null) {
                quickPerformanceLogger.markerEnd(409476402, iHashCode, (short) 2);
            }
        }
    }

    public final void A02(String str, Map<String, String> map) {
        if (this.A01.mEnablePlaybackStateQplLogger) {
            Iterator itA10 = AnonymousClass002.A10(map);
            while (itA10.hasNext()) {
                Map.Entry entryA0x = AnonymousClass001.A0x(itA10);
                String strA0m = AnonymousClass001.A0m(entryA0x);
                String str2 = (String) entryA0x.getValue();
                C03590Ff c03590Ff = this.A00;
                int iHashCode = str.hashCode();
                C12060fs.A0R(strA0m, 2, str2);
                QuickPerformanceLogger quickPerformanceLogger = c03590Ff.A00;
                if (quickPerformanceLogger != null) {
                    quickPerformanceLogger.markerAnnotate(409476402, iHashCode, strA0m, str2);
                }
            }
        }
    }
}
