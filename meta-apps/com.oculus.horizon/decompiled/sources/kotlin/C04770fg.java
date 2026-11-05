package kotlin;

import java.util.regex.Pattern;

/* renamed from: X.0fg, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04770fg {
    public static final Pattern A00 = Pattern.compile(" +([^ \"=]*)=(:?\"([^\"]*)\"|([^ \"=]*)) *(:?,|$)");

    /* JADX WARN: Code restructure failed: missing block: B:17:0x0035, code lost:
    
        if (r3 == (-1)) goto L18;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean A02(kotlin.C04660fM r7) {
        /*
            X.0fJ r0 = r7.A07
            java.lang.String r1 = r0.A01
            java.lang.String r0 = "HEAD"
            boolean r0 = r1.equals(r0)
            r6 = 0
            if (r0 != 0) goto L46
            int r1 = r7.A01
            r0 = 100
            r5 = 1
            if (r1 < r0) goto L20
            r0 = 200(0xc8, float:2.8E-43)
            if (r1 < r0) goto L21
            r0 = 204(0xcc, float:2.86E-43)
            if (r1 == r0) goto L21
            r0 = 304(0x130, float:4.26E-43)
            if (r1 == r0) goto L21
        L20:
            return r5
        L21:
            X.0ey r1 = r7.A06
            java.lang.String r0 = "Content-Length"
            java.lang.String r0 = r1.A00(r0)
            r3 = -1
            if (r0 == 0) goto L37
            long r3 = java.lang.Long.parseLong(r0)     // Catch: java.lang.NumberFormatException -> L31
        L31:
            r1 = -1
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 != 0) goto L20
        L37:
            java.lang.String r0 = "Transfer-Encoding"
            java.lang.String r1 = r7.A00(r0)
            java.lang.String r0 = "chunked"
            boolean r0 = r0.equalsIgnoreCase(r1)
            if (r0 == 0) goto L46
            return r5
        L46:
            return r6
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C04770fg.A02(X.0fM):boolean");
    }

    public static int A00(String str, int i) {
        try {
            long j = Long.parseLong(str);
            if (j > 2147483647L) {
                return Integer.MAX_VALUE;
            }
            if (j < 0) {
                return 0;
            }
            return (int) j;
        } catch (NumberFormatException unused) {
            return i;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:104:0x01cb  */
    /* JADX WARN: Removed duplicated region for block: B:109:0x01d7  */
    /* JADX WARN: Removed duplicated region for block: B:172:0x02e7  */
    /* JADX WARN: Removed duplicated region for block: B:184:0x030b  */
    /* JADX WARN: Removed duplicated region for block: B:192:0x032c  */
    /* JADX WARN: Removed duplicated region for block: B:194:0x0335  */
    /* JADX WARN: Removed duplicated region for block: B:196:0x0341  */
    /* JADX WARN: Removed duplicated region for block: B:197:0x0346  */
    /* JADX WARN: Removed duplicated region for block: B:223:0x024d A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:224:0x024d A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:54:0x00d7  */
    /* JADX WARN: Removed duplicated region for block: B:89:0x0186  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A01(kotlin.InterfaceC04400eg r46, kotlin.C04560ey r47, kotlin.C0f3 r48) {
        /*
            Method dump skipped, instructions count: 916
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C04770fg.A01(X.0eg, X.0ey, X.0f3):void");
    }
}
