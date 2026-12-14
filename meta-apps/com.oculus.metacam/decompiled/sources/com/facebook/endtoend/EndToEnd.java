package com.facebook.endtoend;

import android.util.Log;
import com.facebook.androidinternals.android.os.SystemPropertiesInternal;
import com.facebook.base.applicationholder.ApplicationHolder;
import com.facebook.common.build.BuildConstants;
import java.util.Map;
import javax.annotation.Nullable;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class EndToEnd {
    public static JSONObject sE2EConfig = new JSONObject();
    public static volatile boolean sInitializedRunningE2e;
    public static boolean sInitializedRunningMobileLab;
    public static boolean sInitializedRunningSapienz;
    public static boolean sInitializedWithNonNullContext;
    public static boolean sInitializedsRunningE2ELocally;
    public static boolean sRunningE2ELocally;
    public static volatile boolean sRunningE2e;
    public static boolean sRunningMobileLab;
    public static boolean sRunningSapienz;

    @Nullable
    public static Map<String, Boolean> sSessionlessGKs;

    @Nullable
    public static Map<String, JSONObject> sSharedPrefs;

    static {
        if ((BuildConstants.IS_DEBUG_BUILD || BuildConstants.IS_PERF_TEST || BuildConstants.IS_E2E || BuildConstants.IS_INTERNAL_BUILD) && "true".equalsIgnoreCase(SystemPropertiesInternal.get("external_process_testing"))) {
            Log.w("EndToEnd-Test", "External E2E testing mode");
            copySystemPropertyValue("IS_TESTING");
            copySystemPropertyValue("fb.running_e2e");
            copySystemPropertyValue("fb.running_e2e_locally");
            copySystemPropertyValue("is_mobileconfig_fetch_forced");
            copySystemPropertyValue("fb.e2e.e2e_username");
            copySystemPropertyValue("fb.e2e.e2e_password");
            copySystemPropertyValue("fb.e2e.main_test_user_id");
            copySystemPropertyValue("fb.e2e.allow_write_prod");
            copySystemPropertyValue("fb.e2e.sandbox_override");
            copySystemPropertyValue("fb.e2e.injected_feed");
            copySystemPropertyValue("fb.http.dump_to_file");
        }
        try {
            init(ApplicationHolder.get());
            sInitializedWithNonNullContext = true;
        } catch (IllegalStateException unused) {
            init(null);
        }
    }

    public static void copySystemPropertyValue(String str) {
        System.setProperty(str, SystemPropertiesInternal.get(str));
    }

    /* JADX WARN: Removed duplicated region for block: B:24:0x0048 A[Catch: all -> 0x0165, TryCatch #1 {all -> 0x0165, blocks: (B:60:0x0022, B:62:0x0026, B:64:0x0035, B:22:0x0040, B:24:0x0048, B:42:0x0099, B:44:0x009f, B:46:0x00b7, B:47:0x00ca, B:49:0x00d1, B:51:0x00d6, B:54:0x0106, B:17:0x0061, B:19:0x0072, B:20:0x007b, B:58:0x007f), top: B:59:0x0022, inners: #2 }] */
    /* JADX WARN: Removed duplicated region for block: B:42:0x0099 A[Catch: all -> 0x0165, TryCatch #1 {all -> 0x0165, blocks: (B:60:0x0022, B:62:0x0026, B:64:0x0035, B:22:0x0040, B:24:0x0048, B:42:0x0099, B:44:0x009f, B:46:0x00b7, B:47:0x00ca, B:49:0x00d1, B:51:0x00d6, B:54:0x0106, B:17:0x0061, B:19:0x0072, B:20:0x007b, B:58:0x007f), top: B:59:0x0022, inners: #2 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void init(@javax.annotation.Nullable android.content.Context r9) {
        /*
            Method dump skipped, instructions count: 362
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.endtoend.EndToEnd.init(android.content.Context):void");
    }

    public static synchronized boolean isRunningMobileLabTest() {
        boolean z;
        synchronized (EndToEnd.class) {
            if (!sInitializedRunningMobileLab) {
                boolean equals = "true".equals(SystemPropertiesInternal.get("fb.running_mobilelab"));
                sRunningMobileLab = equals;
                if (equals) {
                    Log.w("Mobilelab", "Is running Mobilelab test");
                }
                sInitializedRunningMobileLab = true;
            }
            z = sRunningMobileLab;
        }
        return z;
    }
}
