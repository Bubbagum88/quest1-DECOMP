package kotlin;

import android.annotation.SuppressLint;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.pm.PackageManager;
import android.os.Bundle;
import android.os.SystemClock;
import android.util.Base64;
import com.facebook.acra.NativeCrashDumpReporterUtil;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.util.CallerInfoHelper;
import java.io.UnsupportedEncodingException;
import javax.annotation.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.15p, reason: invalid class name */
/* loaded from: classes.dex */
public final class C15p {
    public static void A02(Context context, Intent intent, @Nullable C15D c15d, String str) {
        try {
            A03(context, intent, str, 0, CallerInfoHelper.PENDING_INTENT_DEFAULT_FLAGS);
        } catch (AnonymousClass165 e) {
            c15d.report("CallerInfoHelper", "Error attaching caller info to Intent.", e);
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:23:0x0090, code lost:
    
        if ((android.os.SystemClock.elapsedRealtime() - java.lang.Long.parseLong(r6.getString("r"))) < r1) goto L26;
     */
    @javax.annotation.Nullable
    @android.annotation.SuppressLint({"DeprecatedMethod"})
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static kotlin.C068915c A01(android.content.Context r12, android.content.Intent r13, int r14) {
        /*
            java.lang.String r5 = "r"
            java.lang.String r3 = "v"
            java.lang.String r4 = "d"
            r8 = 0
            java.lang.String r1 = "_ci_"
            boolean r0 = r13.hasExtra(r1)
            if (r0 == 0) goto L9c
            android.os.Parcelable r6 = r13.getParcelableExtra(r1)
            android.app.PendingIntent r6 = (android.app.PendingIntent) r6
            if (r6 == 0) goto L9c
            java.lang.String r7 = r6.getCreatorPackage()
            int r13 = r6.getCreatorUid()
            if (r7 == 0) goto L9c
            X.16N r9 = kotlin.C069115j.A02(r12, r7)     // Catch: java.lang.Throwable -> L9c
            java.lang.Class<android.app.PendingIntent> r2 = android.app.PendingIntent.class
            java.lang.Class<java.lang.String> r0 = java.lang.String.class
            java.lang.Class[] r1 = new java.lang.Class[]{r0}
            java.lang.String r0 = "getTag"
            java.lang.reflect.Method r1 = r2.getMethod(r0, r1)
            java.lang.String r0 = ""
            java.lang.Object r1 = kotlin.AnonymousClass001.A0P(r0, r6, r1)
            java.lang.String r1 = (java.lang.String) r1
            if (r1 == 0) goto L9c
            r0 = 11
            byte[] r2 = android.util.Base64.decode(r1, r0)
            java.lang.String r1 = "UTF-8"
            java.lang.String r0 = new java.lang.String
            r0.<init>(r2, r1)
            org.json.JSONObject r6 = new org.json.JSONObject
            r6.<init>(r0)
            boolean r0 = r6.has(r4)
            if (r0 == 0) goto L74
            java.lang.String r11 = r6.getString(r4)
        L59:
            boolean r0 = r6.has(r3)
            if (r0 == 0) goto L72
            java.lang.String r10 = r6.getString(r3)
        L63:
            java.lang.String r0 = "t"
            java.lang.String r0 = r6.getString(r0)
            long r0 = java.lang.Long.parseLong(r0)
            long r3 = kotlin.AnonymousClass001.A07(r0)
            goto L76
        L72:
            r10 = r8
            goto L63
        L74:
            r11 = r8
            goto L59
        L76:
            long r1 = (long) r14
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 < 0) goto L92
            boolean r0 = r6.has(r5)
            if (r0 == 0) goto L9c
            java.lang.String r0 = r6.getString(r5)
            long r5 = java.lang.Long.parseLong(r0)
            long r3 = android.os.SystemClock.elapsedRealtime()
            long r3 = r3 - r5
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 >= 0) goto L9c
        L92:
            java.util.List r12 = java.util.Collections.singletonList(r7)
            X.15c r8 = new X.15c
            r8.<init>(r9, r10, r11, r12, r13)
            return r8
        L9c:
            return r8
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C15p.A01(android.content.Context, android.content.Intent, int):X.15c");
    }

    @Nullable
    public static C068915c A00(Context context, Intent intent) {
        return A01(context, intent, NativeCrashDumpReporterUtil.MAX_TIME_DIFF_BETWEEN_COREDUMP_AND_MINIDUMP_MS);
    }

    @SuppressLint({"CatchGeneralException", "PendingIntentWithoutSetPackage"})
    public static void A03(Context context, Intent intent, String str, int i, @Nullable int i2) throws AnonymousClass165 {
        try {
            intent.setExtrasClassLoader(context.getClassLoader());
            Bundle extras = intent.getExtras();
            if (extras == null) {
                extras = AnonymousClass002.A00();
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
            long currentTimeMillis = System.currentTimeMillis();
            long elapsedRealtime = SystemClock.elapsedRealtime();
            JSONObject jSONObject = new JSONObject();
            String str3 = null;
            try {
                jSONObject.put(CallerInfoHelper.CREATION_TIME, Long.toString(currentTimeMillis));
                jSONObject.put("r", Long.toString(elapsedRealtime));
                if (str != null) {
                    jSONObject.put(CallerInfoHelper.CALLER_DOMAIN, str);
                }
                if (str2 != null) {
                    jSONObject.put(AndroidPanelApp.LAYER_CLIPPING_COMMAND_V_KEY, str2);
                }
                str3 = Base64.encodeToString(jSONObject.toString().getBytes("UTF-8"), 11);
            } catch (UnsupportedEncodingException | JSONException unused2) {
            }
            C15G c15g = new C15G();
            c15g.A09 = str3;
            c15g.A03 = new ComponentName(context, "com.facebook.invalid_class.f4c3b00c");
            extras.putParcelable(CallerInfoHelper.CALLER_INFO, c15g.A01(context, i, i2));
            intent.putExtras(extras);
        } catch (Exception e) {
            throw new AnonymousClass165(e);
        }
    }
}
