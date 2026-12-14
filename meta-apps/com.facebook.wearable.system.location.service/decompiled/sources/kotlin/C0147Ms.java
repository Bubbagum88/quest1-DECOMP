package kotlin;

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
/* renamed from: X.Ms, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C0147Ms {

    @Nullable
    public static Context A00;

    @Nullable
    public static Long A01;

    @Nullable
    public static String A02;

    public static void A02(String str, Throwable th) {
        String A05 = AnonymousClass08.A05("PresenceAPK(", TU.class.getSimpleName(), ")");
        String format = String.format(str, new Object[0]);
        Log.e(A05, format, th);
        A01(A05, format);
    }

    public static void A01(String str, String str2) {
        if (new Random().nextInt() % 100 == 0) {
            AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_mobile_aloge");
            try {
                JSONObject jSONObject = new JSONObject();
                Long l = A01;
                if (l != null && A02 != null) {
                    jSONObject.put("mobile_app_build", l);
                    jSONObject.put("mobile_app_version", A02);
                    analyticsEvent.setExtra("aloge_extra", jSONObject.toString());
                }
            } catch (JSONException e) {
                Log.e("ALog", "JSONException when attaching `aloge_extra`", e);
            }
            String processName = Application.getProcessName();
            if (processName == null) {
                processName = "unknown_process";
            }
            analyticsEvent.setExtra("aloge_msg", AnonymousClass08.A02(str2, " [sampled 1/100]"));
            analyticsEvent.setExtra("log_tag", str);
            analyticsEvent.setExtra("prog_name", processName);
            UnifiedTelemetryLogger.getInstance((Context) Objects.requireNonNull(A00, "ALog.init() needs to be called first.")).reportEvent(analyticsEvent, false);
        }
    }

    public static void A03(String str, Object... objArr) {
        String A05 = AnonymousClass08.A05("PresenceAPK(", TU.class.getSimpleName(), ")");
        String format = String.format(str, objArr);
        Log.e(A05, format);
        A01(A05, format);
    }

    public static void A00(Context context) {
        Context applicationContext = context.getApplicationContext();
        A00 = applicationContext;
        PackageManager packageManager = applicationContext.getPackageManager();
        if (packageManager != null) {
            try {
                PackageInfo packageInfo = packageManager.getPackageInfo(A00.getPackageName(), 0);
                A01 = Long.valueOf(packageInfo.getLongVersionCode());
                A02 = packageInfo.versionName;
            } catch (PackageManager.NameNotFoundException e) {
                throw new RuntimeException("Package not found for provided context.", e);
            }
        }
    }
}
