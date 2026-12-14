package X;

import java.util.Map;
import org.json.JSONObject;

/* renamed from: X.0L3, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0L3 {
    public static Map A00;
    public static JSONObject A01 = new JSONObject();
    public static boolean A02;
    public static boolean A03;
    public static volatile boolean A04;
    public static volatile boolean A05;

    public static String A00(String str) {
        if (A01()) {
            String property = System.getProperty(str);
            if (property != null && !property.equals("")) {
                return property;
            }
            String property2 = System.getProperty(AnonymousClass000.A0k(str, AnonymousClass000.A0n("fb.e2e.")));
            if (property2 != null && !property2.equals("")) {
                return property2;
            }
        }
        return null;
    }

    static {
        try {
            throw AnonymousClass000.A0Z("ApplicationHolder#set never called");
        } catch (IllegalStateException unused) {
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:6:0x001c, code lost:
    
        if ("true".equals(java.lang.System.getProperty("fb.running_e2e")) != false) goto L8;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean A01() {
        /*
            boolean r0 = X.C0L3.A04
            if (r0 != 0) goto L2e
            java.lang.String r3 = "fb.running_e2e"
            java.lang.String r0 = X.C0Hk.A01(r3)
            java.lang.String r1 = "true"
            boolean r0 = r1.equals(r0)
            r2 = 1
            if (r0 != 0) goto L1e
            java.lang.String r0 = java.lang.System.getProperty(r3)
            boolean r1 = r1.equals(r0)
            r0 = 0
            if (r1 == 0) goto L1f
        L1e:
            r0 = 1
        L1f:
            X.C0L3.A05 = r0
            boolean r0 = X.C0L3.A05
            if (r0 == 0) goto L2c
            java.lang.String r1 = "EndToEnd-Test"
            java.lang.String r0 = "Is running E2E test"
            android.util.Log.w(r1, r0)
        L2c:
            X.C0L3.A04 = r2
        L2e:
            boolean r0 = X.C0L3.A05
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0L3.A01():boolean");
    }
}
