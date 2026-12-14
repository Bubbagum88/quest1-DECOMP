package X;

import java.util.regex.Pattern;
import kotlin.jvm.internal.IntCompanionObject;

/* renamed from: X.0pG, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C00770pG {
    public static final Pattern A00 = Pattern.compile(" +([^ \"=]*)=(:?\"([^\"]*)\"|([^ \"=]*)) *(:?,|$)");

    /* JADX WARN: Code restructure failed: missing block: B:23:0x0035, code lost:
    
        if (r3 == (-1)) goto L18;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean A02(X.C0pe r8) {
        /*
            X.0ph r0 = r8.A07
            java.lang.String r1 = r0.A01
            java.lang.String r0 = "HEAD"
            boolean r0 = r1.equals(r0)
            r7 = 0
            if (r0 != 0) goto L4a
            int r1 = r8.A02
            r0 = 100
            r6 = 1
            if (r1 < r0) goto L20
            r0 = 200(0xc8, float:2.8E-43)
            if (r1 < r0) goto L21
            r0 = 204(0xcc, float:2.86E-43)
            if (r1 == r0) goto L21
            r0 = 304(0x130, float:4.26E-43)
            if (r1 == r0) goto L21
        L20:
            return r6
        L21:
            X.0pq r5 = r8.A06
            java.lang.String r0 = "Content-Length"
            java.lang.String r0 = r5.A00(r0)
            r3 = -1
            if (r0 == 0) goto L37
            long r3 = java.lang.Long.parseLong(r0)     // Catch: java.lang.NumberFormatException -> L31
        L31:
            r1 = -1
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 != 0) goto L20
        L37:
            java.lang.String r1 = "Transfer-Encoding"
            r0 = 0
            java.lang.String r1 = r5.A00(r1)
            if (r1 != 0) goto L41
            r1 = r0
        L41:
            java.lang.String r0 = "chunked"
            boolean r0 = r0.equalsIgnoreCase(r1)
            if (r0 == 0) goto L4a
            return r6
        L4a:
            return r7
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C00770pG.A02(X.0pe):boolean");
    }

    public static int A00(String str, int i) {
        try {
            long parseLong = Long.parseLong(str);
            if (parseLong > 2147483647L) {
                return IntCompanionObject.MAX_VALUE;
            }
            if (parseLong < 0) {
                return 0;
            }
            return (int) parseLong;
        } catch (NumberFormatException unused) {
            return i;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:166:0x01d5  */
    /* JADX WARN: Removed duplicated region for block: B:201:0x0247 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:217:0x02dd  */
    /* JADX WARN: Removed duplicated region for block: B:231:0x0301  */
    /* JADX WARN: Removed duplicated region for block: B:239:0x0322  */
    /* JADX WARN: Removed duplicated region for block: B:245:0x0337  */
    /* JADX WARN: Removed duplicated region for block: B:246:0x033c  */
    /* JADX WARN: Removed duplicated region for block: B:56:0x00d5  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A01(X.C0pw r46, X.C0pq r47, X.C00930pn r48) {
        /*
            Method dump skipped, instructions count: 901
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C00770pG.A01(X.0pw, X.0pq, X.0pn):void");
    }
}
