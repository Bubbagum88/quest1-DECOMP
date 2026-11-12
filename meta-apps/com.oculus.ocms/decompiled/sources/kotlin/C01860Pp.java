package kotlin;

import android.app.PendingIntent;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.pm.PackageManager;
import android.os.Build;
import android.os.Bundle;
import android.os.SystemClock;
import android.util.Base64;
import com.facebook.acra.LogCatCollector;
import com.facebook.acra.NativeCrashDumpReporterUtil;
import java.io.UnsupportedEncodingException;
import java.lang.reflect.InvocationTargetException;
import java.util.Collections;
import javax.annotation.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.0Pp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01860Pp {
    public static void A02(Context context, Intent intent, @Nullable String str) throws C0Lu {
        try {
            intent.setExtrasClassLoader(context.getClassLoader());
            Bundle extras = intent.getExtras();
            if (extras == null) {
                extras = AnonymousClass000.A05();
            }
            extras.setClassLoader(context.getClassLoader());
            String str2 = null;
            try {
                PackageManager packageManager = context.getPackageManager();
                if (packageManager != null) {
                    str2 = packageManager.getPackageInfo(context.getPackageName(), 0).versionName;
                }
            } catch (PackageManager.NameNotFoundException | RuntimeException unused) {
            }
            long jCurrentTimeMillis = System.currentTimeMillis();
            long jElapsedRealtime = SystemClock.elapsedRealtime();
            JSONObject jSONObject = new JSONObject();
            String strEncodeToString = null;
            try {
                jSONObject.put("t", Long.toString(jCurrentTimeMillis));
                jSONObject.put("r", Long.toString(jElapsedRealtime));
                if (str != null) {
                    jSONObject.put("d", str);
                }
                if (str2 != null) {
                    jSONObject.put("v", str2);
                }
                strEncodeToString = Base64.encodeToString(jSONObject.toString().getBytes(LogCatCollector.UTF_8_ENCODING), 11);
            } catch (UnsupportedEncodingException | JSONException unused2) {
            }
            C0VJ c0vj = new C0VJ();
            c0vj.A08 = strEncodeToString;
            c0vj.A03 = new ComponentName(context, "com.facebook.invalid_class.f4c3b00c");
            extras.putParcelable("_ci_", PendingIntent.getActivity(context, 0, C0VJ.A01(context, c0vj), C0VJ.A00(c0vj, 1140850688)));
            intent.putExtras(extras);
        } catch (Exception e) {
            throw new C0Lu(e);
        }
    }

    @Nullable
    public static C0Sl A00(Context context, Intent intent) {
        PendingIntent pendingIntent;
        String action;
        if (!intent.hasExtra("_ci_") || (pendingIntent = (PendingIntent) intent.getParcelableExtra("_ci_")) == null) {
            return null;
        }
        String creatorPackage = pendingIntent.getCreatorPackage();
        int creatorUid = pendingIntent.getCreatorUid();
        if (creatorPackage == null) {
            return null;
        }
        try {
            C0HQ c0hqA03 = C02030Qw.A03(context, creatorPackage);
            if (Build.VERSION.SDK_INT >= 24) {
                action = (String) PendingIntent.class.getMethod("getTag", String.class).invoke(pendingIntent, "");
            } else {
                Intent intent2 = (Intent) PendingIntent.class.getMethod("getIntent", (Class[]) Collections.emptyList().toArray(new Class[0])).invoke(pendingIntent, new Object[0]);
                if (intent2 == null) {
                    return null;
                }
                action = intent2.getAction();
            }
            if (action == null) {
                return null;
            }
            JSONObject jSONObject = new JSONObject(new String(Base64.decode(action, 11), LogCatCollector.UTF_8_ENCODING));
            String string = jSONObject.has("d") ? jSONObject.getString("d") : null;
            String string2 = jSONObject.has("v") ? jSONObject.getString("v") : null;
            long jCurrentTimeMillis = System.currentTimeMillis() - Long.parseLong(jSONObject.getString("t"));
            long j = NativeCrashDumpReporterUtil.MAX_TIME_DIFF_BETWEEN_COREDUMP_AND_MINIDUMP_MS;
            if (jCurrentTimeMillis < j || (jSONObject.has("r") && SystemClock.elapsedRealtime() - Long.parseLong(jSONObject.getString("r")) < j)) {
                return new C0Sl(c0hqA03, string2, string, Collections.singletonList(creatorPackage), creatorUid);
            }
            return null;
        } catch (UnsupportedEncodingException | IllegalAccessException | IllegalArgumentException | NoSuchMethodException | SecurityException | InvocationTargetException | JSONException unused) {
            return null;
        }
    }

    public static void A01(Context context, Intent intent, @Nullable C0VK c0vk, String str) {
        try {
            A02(context, intent, str);
        } catch (C0Lu e) {
            c0vk.report("CallerInfoHelper", "Error attaching caller info to Intent.", e);
        }
    }
}
