package com.oculus.presence;

import android.app.Application;
import android.content.Context;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import java.util.Objects;
import java.util.Random;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class ALog {
    private static final String TAG = "PresenceAPK";

    @Nullable
    private static Context sApplicationContext;

    @Nullable
    private static Long sVersionCode;

    @Nullable
    private static String sVersionName;

    public static void init(Context context) throws PackageManager.NameNotFoundException {
        sApplicationContext = context.getApplicationContext();
        PackageManager packageManager = sApplicationContext.getPackageManager();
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

    public static void v(Class<?> cls, String str, Object... objArr) {
        Log.v(createTag(cls), String.format(str, objArr));
    }

    public static void d(Class<?> cls, String str, Object... objArr) {
        Log.d(createTag(cls), String.format(str, objArr));
    }

    public static void i(Class<?> cls, String str, Object... objArr) {
        Log.i(createTag(cls), String.format(str, objArr));
    }

    public static void w(Class<?> cls, String str, Object... objArr) {
        Log.w(createTag(cls), String.format(str, objArr));
    }

    public static void e(Class<?> cls, String str, Object... objArr) {
        String strCreateTag = createTag(cls);
        String str2 = String.format(str, objArr);
        Log.e(strCreateTag, str2);
        logError(strCreateTag, str2);
    }

    public static void e(Class<?> cls, Throwable th, String str, Object... objArr) {
        String strCreateTag = createTag(cls);
        String str2 = String.format(str, objArr);
        Log.e(strCreateTag, str2, th);
        logError(strCreateTag, str2);
    }

    private static String createTag(Class<?> cls) {
        return "PresenceAPK(" + cls.getSimpleName() + ")";
    }

    private static void logError(String str, String str2) {
        if (new Random().nextInt() % 100 != 0) {
            return;
        }
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_mobile_aloge");
        try {
            JSONObject jSONObject = new JSONObject();
            if (sVersionCode != null && sVersionName != null) {
                jSONObject.put("mobile_app_build", sVersionCode);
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
        analyticsEvent.setExtra("aloge_msg", str2 + " [sampled 1/100]");
        analyticsEvent.setExtra("log_tag", str);
        analyticsEvent.setExtra("prog_name", processName);
        UnifiedTelemetryLogger.getInstance((Context) Objects.requireNonNull(sApplicationContext, "ALog.init() needs to be called first.")).reportEvent(analyticsEvent, false);
    }
}
