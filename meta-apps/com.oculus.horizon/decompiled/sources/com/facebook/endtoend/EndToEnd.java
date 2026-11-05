package com.facebook.endtoend;

import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class EndToEnd {
    public static JSONObject A00 = AnonymousClass001.A05();
    public static boolean A01;
    public static boolean A02;
    public static volatile boolean A03;
    public static volatile boolean A04;

    /* JADX WARN: Removed duplicated region for block: B:8:0x001e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean isRunningEndToEndTest() {
        /*
            boolean r0 = com.facebook.endtoend.EndToEnd.A03
            if (r0 != 0) goto L2e
            java.lang.String r3 = "fb.running_e2e"
            java.lang.String r0 = kotlin.C0N5.A02(r3)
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
            com.facebook.endtoend.EndToEnd.A04 = r0
            boolean r0 = com.facebook.endtoend.EndToEnd.A04
            if (r0 == 0) goto L2c
            java.lang.String r1 = "EndToEnd-Test"
            java.lang.String r0 = "Is running E2E test"
            android.util.Log.w(r1, r0)
        L2c:
            com.facebook.endtoend.EndToEnd.A03 = r2
        L2e:
            boolean r0 = com.facebook.endtoend.EndToEnd.A04
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.endtoend.EndToEnd.isRunningEndToEndTest():boolean");
    }

    static {
        try {
            throw AnonymousClass000.A0J("ApplicationHolder#set never called");
        } catch (IllegalStateException unused) {
        }
    }
}
