package X;

import android.app.Application;
import android.content.Context;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.util.Log;
import com.facebook.common.stringformat.StringFormatUtil;
import java.util.Random;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.0to, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC18810to {
    public static Context A00;
    public static Long A01;
    public static String A02;
    public static boolean A03;

    public static void A00(Context context) throws PackageManager.NameNotFoundException {
        boolean zA1Y;
        A00 = context.getApplicationContext();
        try {
            zA1Y = AnonymousClass002.A1Y(null, AbstractC18820tp.A00, new Object[]{"persist.oculus.presence.disable_telemetry", false});
        } catch (Exception unused) {
            zA1Y = false;
        }
        A03 = zA1Y;
        PackageManager packageManager = A00.getPackageManager();
        if (packageManager != null) {
            try {
                PackageInfo packageInfo = packageManager.getPackageInfo(A00.getPackageName(), 0);
                A01 = Long.valueOf(packageInfo.getLongVersionCode());
                A02 = packageInfo.versionName;
            } catch (PackageManager.NameNotFoundException unused2) {
            }
        }
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<*>;Ljava/lang/Throwable;Ljava/lang/String;[Ljava/lang/Object;)V */
    public static void A01(Class cls, String str, Throwable th, Object... objArr) throws JSONException {
        String strA0O = AbstractC10410d4.A0O("PresenceAPK(", cls.getSimpleName(), ")");
        String strLocaleSafe = StringFormatUtil.formatStrLocaleSafe(str, objArr);
        Log.e(strA0O, strLocaleSafe, th);
        A03(strA0O, strLocaleSafe, th);
    }

    public static void A02(Class<?> cls, String str, Object... objArr) throws JSONException {
        String strA0O = AbstractC10410d4.A0O("PresenceAPK(", cls.getSimpleName(), ")");
        String strLocaleSafe = StringFormatUtil.formatStrLocaleSafe(str, objArr);
        Log.e(strA0O, strLocaleSafe);
        A03(strA0O, strLocaleSafe, null);
    }

    public static void A03(String str, String str2, Throwable th) throws JSONException {
        if (new Random().nextInt() % 100 == 0) {
            if (A00 == null) {
                Log.w("ALog", "ALog.init() needs to be called first.");
                return;
            }
            if (A03) {
                return;
            }
            InterfaceC18640tX interfaceC18640tXA00 = AbstractC18690tc.A00("oculus_mobile_aloge");
            try {
                JSONObject jSONObjectA13 = AnonymousClass000.A13();
                Long l = A01;
                if (l != null && A02 != null) {
                    jSONObjectA13.put("mobile_app_build", l);
                    jSONObjectA13.put("mobile_app_version", A02);
                    if (th != null) {
                        jSONObjectA13.put("aloge_stacktrace", Log.getStackTraceString(th));
                    }
                    interfaceC18640tXA00.ALh(jSONObjectA13.toString(), "aloge_extra");
                }
            } catch (JSONException e) {
                Log.e("ALog", "JSONException when attaching `aloge_extra`", e);
            }
            String processName = Application.getProcessName();
            if (processName == null) {
                processName = "unknown_process";
            }
            interfaceC18640tXA00.ALh(AbstractC10410d4.A0G(str2, " [sampled 1/100]"), "aloge_msg");
            interfaceC18640tXA00.ALh(str, "log_tag");
            interfaceC18640tXA00.ALh(processName, "prog_name");
            Context context = A00;
            if (context == null) {
                throw AnonymousClass000.A0a("ALog.init() needs to be called first.");
            }
            AbstractC18700td.A00(context).AKd(interfaceC18640tXA00, false);
        }
    }
}
