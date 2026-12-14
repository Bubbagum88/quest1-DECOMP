package com.oculus.presence;

import android.app.Application;
import android.content.Context;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.devicelifecycle.DeviceLifecycleManager$$ExternalSyntheticBackport0;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import java.util.Random;
import kotlin.C03K;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C1Gf;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class ALog {
    public static final String TAG = "PresenceAPK";

    @Nullable
    public static Context sApplicationContext;

    @Nullable
    public static Long sVersionCode;

    @Nullable
    public static String sVersionName;

    public static String createTag(Class<?> cls) {
        return C03K.A0C("PresenceAPK(", cls.getSimpleName(), ")");
    }

    public static void logError(String str, String str2) {
        if (new Random().nextInt() % 100 == 0) {
            AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_mobile_aloge");
            try {
                JSONObject A11 = C1Gd.A11();
                Long l = sVersionCode;
                if (l != null && sVersionName != null) {
                    A11.put("mobile_app_build", l);
                    A11.put("mobile_app_version", sVersionName);
                    analyticsEvent.setExtra("aloge_extra", A11.toString());
                }
            } catch (JSONException e) {
                Log.e("ALog", "JSONException when attaching `aloge_extra`", e);
            }
            String processName = Application.getProcessName();
            if (processName == null) {
                processName = "unknown_process";
            }
            analyticsEvent.setExtra("aloge_msg", C03K.A05(str2, " [sampled 1/100]"));
            analyticsEvent.setExtra("log_tag", str);
            analyticsEvent.setExtra("prog_name", processName);
            Context context = sApplicationContext;
            DeviceLifecycleManager$$ExternalSyntheticBackport0.m(context, "ALog.init() needs to be called first.");
            UnifiedTelemetryLogger.getInstance(context).reportEvent(analyticsEvent, false);
        }
    }

    public static void e(Class<?> cls, Throwable th, String str, Object... objArr) {
        String createTag = createTag(cls);
        String format = String.format(str, objArr);
        Log.e(createTag, format, th);
        logError(createTag, format);
    }

    public static void init(Context context) {
        Context applicationContext = context.getApplicationContext();
        sApplicationContext = applicationContext;
        PackageManager packageManager = applicationContext.getPackageManager();
        if (packageManager != null) {
            try {
                PackageInfo packageInfo = packageManager.getPackageInfo(sApplicationContext.getPackageName(), 0);
                sVersionCode = Long.valueOf(packageInfo.getLongVersionCode());
                sVersionName = packageInfo.versionName;
            } catch (PackageManager.NameNotFoundException e) {
                throw C1Ge.A0e("Package not found for provided context.", e);
            }
        }
    }

    public static void w(Class<?> cls, String str, Object... objArr) {
        C1Gf.A0c(str, createTag(cls), objArr);
    }

    public static void d(Class<?> cls, String str, Object... objArr) {
    }

    public static void i(Class<?> cls, String str, Object... objArr) {
    }

    public static void v(Class<?> cls, String str, Object... objArr) {
    }

    public static void e(Class<?> cls, String str, Object... objArr) {
        String createTag = createTag(cls);
        String format = String.format(str, objArr);
        Log.e(createTag, format);
        logError(createTag, format);
    }
}
