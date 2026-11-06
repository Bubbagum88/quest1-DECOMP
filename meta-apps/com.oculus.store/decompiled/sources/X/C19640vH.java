package X;

import org.json.JSONObject;

/* renamed from: X.0vH, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C19640vH {
    public static String A00;
    public static boolean A01;
    public static boolean A02;
    public static volatile JSONObject A03;
    public static volatile boolean A04;
    public static volatile boolean A05;

    /* JADX WARN: Can't wrap try/catch for region: R(15:73|13|72|14|(1:16)|17|(1:19)(2:21|(1:23)(11:77|24|(2:25|(1:27)(1:84))|28|33|(3:82|35|(2:38|36))|81|41|(1:46)(1:45)|49|(1:88)(2:53|(2:62|63)(3:79|57|58))))|20|33|(0)|81|41|(2:43|46)(0)|49|(2:51|88)(1:87)) */
    /* JADX WARN: Code restructure failed: missing block: B:47:0x0173, code lost:
    
        r1 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:48:0x0174, code lost:
    
        X.C18D.A03("EndToEnd-Test", "Failed to set QPL file", r1);
     */
    /* JADX WARN: Removed duplicated region for block: B:46:0x0165 A[Catch: Exception -> 0x0173, IllegalStateException -> 0x01cf, TRY_LEAVE, TryCatch #7 {Exception -> 0x0173, blocks: (B:41:0x0148, B:43:0x0159, B:45:0x015f, B:46:0x0165), top: B:81:0x0148, outer: #2 }] */
    /* JADX WARN: Removed duplicated region for block: B:82:0x0115 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    static {
        /*
            Method dump skipped, instructions count: 464
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C19640vH.<clinit>():void");
    }

    /* JADX WARN: Removed duplicated region for block: B:8:0x0016  */
    @java.lang.Deprecated
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean A00() {
        /*
            boolean r0 = X.C19640vH.A04
            if (r0 != 0) goto L26
            java.lang.String r0 = "fb.running_e2e"
            boolean r0 = A01(r0)
            r2 = 1
            if (r0 != 0) goto L16
            java.lang.String r0 = "persist.fb.running_e2e"
            boolean r1 = A01(r0)
            r0 = 0
            if (r1 == 0) goto L17
        L16:
            r0 = 1
        L17:
            X.C19640vH.A05 = r0
            boolean r0 = X.C19640vH.A05
            if (r0 == 0) goto L24
            java.lang.String r1 = "EndToEnd-Test"
            java.lang.String r0 = "Is running E2E test"
            X.C18D.A01(r1, r0)
        L24:
            X.C19640vH.A04 = r2
        L26:
            boolean r0 = X.C19640vH.A05
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C19640vH.A00():boolean");
    }

    public static boolean A01(String str) {
        return "true".equals(C1Y5.A02(str)) || "true".equals(System.getProperty(str));
    }
}
