package kotlin;

import android.annotation.SuppressLint;
import android.app.PendingIntent;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.pm.PackageManager;
import android.os.Build;
import android.os.Bundle;
import android.os.SystemClock;
import android.util.Base64;
import com.facebook.acra.NativeCrashDumpReporterUtil;
import java.io.UnsupportedEncodingException;
import java.lang.reflect.InvocationTargetException;
import java.util.Collections;
import javax.annotation.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.0ld, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C06360ld {
    public static final String A00;

    @Nullable
    public static C06470lp A00(Context context, Intent intent) {
        return A01(context, intent, null, NativeCrashDumpReporterUtil.MAX_TIME_DIFF_BETWEEN_COREDUMP_AND_MINIDUMP_MS);
    }

    public static void A03(Context context, Intent intent, @Nullable String str) throws JSONException, C06230lQ {
        try {
            intent.setExtrasClassLoader(context.getClassLoader());
            Bundle extras = intent.getExtras();
            if (extras == null) {
                extras = AnonymousClass000.A06();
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
            JSONObject jSONObjectA05 = AnonymousClass001.A05();
            String strEncodeToString = null;
            try {
                jSONObjectA05.put("t", Long.toString(jCurrentTimeMillis));
                jSONObjectA05.put("r", Long.toString(jElapsedRealtime));
                if (str != null) {
                    jSONObjectA05.put("d", str);
                }
                if (str2 != null) {
                    jSONObjectA05.put("v", str2);
                }
                strEncodeToString = Base64.encodeToString(jSONObjectA05.toString().getBytes("UTF-8"), 11);
            } catch (UnsupportedEncodingException | JSONException unused2) {
            }
            C0m1 c0m1 = new C0m1();
            c0m1.A09 = strEncodeToString;
            c0m1.A03 = new ComponentName(context, "com.facebook.invalid_class.f4c3b00c");
            extras.putParcelable("_ci_", PendingIntent.getActivity(context, 0, C0m1.A01(context, c0m1), C0m1.A00(c0m1, 1140850688)));
            intent.putExtras(extras);
        } catch (Exception e) {
            throw new C06230lQ(e);
        }
    }

    @Nullable
    @SuppressLint({"DeprecatedMethod"})
    public static C06470lp A01(Context context, Intent intent, InterfaceC06580m2 interfaceC06580m2, @Nullable int i) {
        String str;
        String action;
        if (intent.hasExtra("_ci_")) {
            PendingIntent pendingIntent = (PendingIntent) intent.getParcelableExtra("_ci_");
            if (pendingIntent != null) {
                String creatorPackage = pendingIntent.getCreatorPackage();
                int creatorUid = pendingIntent.getCreatorUid();
                if (creatorPackage != null) {
                    try {
                        C0l7 c0l7A03 = C06400li.A03(context, creatorPackage);
                        try {
                        } catch (IllegalAccessException | NoSuchMethodException | InvocationTargetException e) {
                            A04(interfaceC06580m2, "Error extracting metadata from caller identity.", e);
                        }
                        if (Build.VERSION.SDK_INT >= 24) {
                            action = (String) PendingIntent.class.getMethod("getTag", String.class).invoke(pendingIntent, "");
                        } else {
                            Intent intent2 = (Intent) PendingIntent.class.getMethod("getIntent", (Class[]) Collections.emptyList().toArray(new Class[0])).invoke(pendingIntent, new Object[0]);
                            if (intent2 != null) {
                                action = intent2.getAction();
                            }
                            str = A00;
                        }
                        if (action != null) {
                            try {
                                JSONObject jSONObject = new JSONObject(new String(Base64.decode(action, 11), "UTF-8"));
                                String string = jSONObject.has("d") ? jSONObject.getString("d") : null;
                                String string2 = jSONObject.has("v") ? jSONObject.getString("v") : null;
                                long j = i;
                                if (System.currentTimeMillis() - Long.parseLong(jSONObject.getString("t")) >= j && (!jSONObject.has("r") || SystemClock.elapsedRealtime() - Long.parseLong(jSONObject.getString("r")) >= j)) {
                                    A04(interfaceC06580m2, "Caller identity has expired.", null);
                                    return null;
                                }
                                return new C06470lp(c0l7A03, string2, string, Collections.singletonList(creatorPackage), creatorUid);
                            } catch (UnsupportedEncodingException | IllegalArgumentException | JSONException e2) {
                                A04(interfaceC06580m2, "Error parsing metadata from caller identity.", e2);
                                return null;
                            }
                        }
                        str = A00;
                    } catch (SecurityException e3) {
                        A04(interfaceC06580m2, "Failed to get signature.", e3);
                        return null;
                    }
                }
                return null;
            }
            str = "Null caller identity intent extra.";
        } else {
            str = "Missing caller identity intent extra.";
        }
        A04(interfaceC06580m2, str, null);
        return null;
    }

    public static void A04(@Nullable InterfaceC06580m2 interfaceC06580m2, String str, @Nullable Throwable th) {
        if (interfaceC06580m2 != null) {
            interfaceC06580m2.report("CallerInfoHelper", str, th);
        }
    }

    static {
        Object[] objArrA08 = AnonymousClass001.A08();
        AnonymousClass000.A1E(objArrA08, Build.VERSION.SDK_INT);
        A00 = String.format("Null metadata in caller identity, API=%d", objArrA08);
    }

    public static void A02(Context context, Intent intent, @Nullable InterfaceC06580m2 interfaceC06580m2, String str) throws JSONException {
        try {
            A03(context, intent, str);
        } catch (C06230lQ e) {
            interfaceC06580m2.report("CallerInfoHelper", "Error attaching caller info to Intent.", e);
        }
    }
}
