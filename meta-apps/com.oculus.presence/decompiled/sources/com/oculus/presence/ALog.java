package com.oculus.presence;

import X.C00170Hu;
import android.app.Application;
import android.content.Context;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.util.Log;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import java.util.Objects;
import java.util.Random;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class ALog {
    public static final String TAG = "PresenceAPK";
    public static Context sApplicationContext;
    public static Long sVersionCode;
    public static String sVersionName;

    public static void A01(Class cls, String str, Throwable th, Object... objArr) {
        String A0B = C00170Hu.A0B("PresenceAPK(", cls.getSimpleName(), ")");
        String format = String.format(str, objArr);
        Log.e(A0B, format, th);
        A03(A0B, format);
    }

    public static void A02(Class cls, String str, Object... objArr) {
        String A0B = C00170Hu.A0B("PresenceAPK(", cls.getSimpleName(), ")");
        String format = String.format(str, objArr);
        Log.e(A0B, format);
        A03(A0B, format);
    }

    public static void A03(String str, String str2) {
        if (new Random().nextInt() % 100 == 0) {
            AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_mobile_aloge");
            try {
                JSONObject jSONObject = new JSONObject();
                Long l = sVersionCode;
                if (l != null && sVersionName != null) {
                    jSONObject.put("mobile_app_build", l);
                    jSONObject.put("mobile_app_version", sVersionName);
                    analyticsEvent.setExtra("aloge_extra", jSONObject.toString());
                }
            } catch (JSONException e) {
                Log.e("ALog", "JSONException when attaching `aloge_extra`", e);
            }
            String processName = Application.getProcessName();
            if (processName == null) {
                processName = "unknown_process";
            }
            analyticsEvent.setExtra("aloge_msg", C00170Hu.A08(str2, " [sampled 1/100]"));
            analyticsEvent.setExtra("log_tag", str);
            analyticsEvent.setExtra("prog_name", processName);
            UnifiedTelemetryLogger.getInstance((Context) Objects.requireNonNull(sApplicationContext, "ALog.init() needs to be called first.")).reportEvent(analyticsEvent, false);
        }
    }

    public static void A00(Context context) {
        Context applicationContext = context.getApplicationContext();
        sApplicationContext = applicationContext;
        PackageManager packageManager = applicationContext.getPackageManager();
        if (packageManager != null) {
            try {
                PackageInfo packageInfo = packageManager.getPackageInfo(sApplicationContext.getPackageName(), 0);
                sVersionCode = Long.valueOf(packageInfo.getLongVersionCode());
                sVersionName = packageInfo.versionName;
            } catch (PackageManager.NameNotFoundException e) {
                throw new RuntimeException("Package not found for provided context.", e);
            }
        }
    }
}
