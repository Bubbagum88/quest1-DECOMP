package com.oculus.presence;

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

/* loaded from: classes.dex */
public final class a {

    /* renamed from: a, reason: collision with root package name */
    private static Context f124a;
    private static String b;
    private static Long c;

    private static String a(Class cls) {
        return "PresenceAPK(" + cls.getSimpleName() + ")";
    }

    public static void a(Context context) {
        Context applicationContext = context.getApplicationContext();
        f124a = applicationContext;
        PackageManager packageManager = applicationContext.getPackageManager();
        if (packageManager != null) {
            try {
                PackageInfo packageInfo = packageManager.getPackageInfo(f124a.getPackageName(), 0);
                c = Long.valueOf(packageInfo.getLongVersionCode());
                b = packageInfo.versionName;
            } catch (PackageManager.NameNotFoundException e) {
                throw new RuntimeException("Package not found for provided context.", e);
            }
        }
    }

    public static void a(Class cls, String str, Object... objArr) {
        a(cls);
        String.format(str, objArr);
    }

    public static void a(Class cls, Throwable th, String str, Object... objArr) {
        String a2 = a(cls);
        String format = String.format(str, objArr);
        Log.e(a2, format, th);
        a(a2, format);
    }

    private static void a(String str, String str2) {
        if (new Random().nextInt() % 100 != 0) {
            return;
        }
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_mobile_aloge");
        try {
            JSONObject jSONObject = new JSONObject();
            if (c != null && b != null) {
                jSONObject.put("mobile_app_build", c);
                jSONObject.put("mobile_app_version", b);
                analyticsEvent.setExtra("aloge_extra", jSONObject.toString());
            }
        } catch (JSONException e) {
            Log.e("ALog", "JSONException when attaching `aloge_extra`", e);
        }
        String processName = Application.getProcessName();
        if (processName == null) {
            processName = "unknown_process";
        }
        analyticsEvent.setExtra("aloge_msg", str2 + " [sampled 1/100]");
        analyticsEvent.setExtra("log_tag", str);
        analyticsEvent.setExtra("prog_name", processName);
        UnifiedTelemetryLogger.getInstance((Context) Objects.requireNonNull(f124a, "ALog.init() needs to be called first.")).reportEvent(analyticsEvent, false);
    }

    public static void b(Class cls, String str, Object... objArr) {
        Log.i(a(cls), String.format(str, objArr));
    }

    public static void c(Class cls, String str, Object... objArr) {
        String a2 = a(cls);
        String format = String.format(str, objArr);
        Log.e(a2, format);
        a(a2, format);
    }
}
