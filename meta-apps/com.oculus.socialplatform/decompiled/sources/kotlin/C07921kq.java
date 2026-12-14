package kotlin;

import java.util.Map;
import javax.annotation.Nullable;
import org.json.JSONObject;

/* renamed from: X.1kq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C07921kq {

    @Nullable
    public static Map<String, JSONObject> A00;
    public static JSONObject A01 = C1Gd.A11();
    public static boolean A02;
    public static boolean A03;
    public static volatile boolean A04;
    public static volatile boolean A05;

    @Nullable
    public static String A00(String str) {
        if (A01()) {
            String property = System.getProperty(str);
            if (property != null && !property.equals("")) {
                return property;
            }
            String property2 = System.getProperty(C03K.A05("fb.e2e.", str));
            if (property2 != null && !property2.equals("")) {
                return property2;
            }
        }
        return null;
    }

    /* JADX WARN: Code restructure failed: missing block: B:6:0x001d, code lost:
    
        if ("true".equals(java.lang.System.getProperty("fb.running_e2e")) != false) goto L8;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean A01() {
        /*
            boolean r0 = kotlin.C07921kq.A04
            if (r0 != 0) goto L2f
            java.lang.String r3 = "fb.running_e2e"
            java.lang.String r0 = kotlin.C08551vj.A01(r3)
            java.lang.String r1 = "true"
            boolean r0 = r1.equals(r0)
            r2 = 1
            if (r0 != 0) goto L1f
            java.lang.String r0 = java.lang.System.getProperty(r3)
            boolean r1 = r1.equals(r0)
            r0 = 0
            if (r1 == 0) goto L20
        L1f:
            r0 = 1
        L20:
            kotlin.C07921kq.A05 = r0
            boolean r0 = kotlin.C07921kq.A05
            if (r0 == 0) goto L2d
            java.lang.String r1 = "EndToEnd-Test"
            java.lang.String r0 = "Is running E2E test"
            android.util.Log.w(r1, r0)
        L2d:
            kotlin.C07921kq.A04 = r2
        L2f:
            boolean r0 = kotlin.C07921kq.A05
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C07921kq.A01():boolean");
    }

    static {
        try {
            throw AnonymousClass001.A0N("ApplicationHolder#set never called");
        } catch (IllegalStateException unused) {
        }
    }
}
