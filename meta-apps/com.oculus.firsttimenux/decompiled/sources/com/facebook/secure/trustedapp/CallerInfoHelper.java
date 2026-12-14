package com.facebook.secure.trustedapp;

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
import com.facebook.secure.pendingintent.SecurePendingIntent;
import com.facebook.secure.trustedapp.exception.CannotAttachCallerInfoException;
import java.io.UnsupportedEncodingException;
import javax.annotation.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class CallerInfoHelper {
    static final String ERROR_NULL_METADATA = String.format("Null metadata in caller identity, API=%d", Integer.valueOf(Build.VERSION.SDK_INT));

    @SuppressLint({"CatchGeneralException", "PendingIntentWithoutSetPackage"})
    private static Intent attachCallerInfo(Intent intent, Context context, int i, int i2, @Nullable String str) throws CannotAttachCallerInfoException {
        try {
            intent.setExtrasClassLoader(context.getClassLoader());
            Bundle extras = intent.getExtras();
            if (extras == null) {
                extras = new Bundle();
            }
            extras.setClassLoader(context.getClassLoader());
            extras.putParcelable("_ci_", generateCallerInfo(context, 0, 1140850688, str));
            intent.putExtras(extras);
            return intent;
        } catch (Exception e) {
            throw new CannotAttachCallerInfoException(e);
        }
    }

    public static Intent attachCallerInfo(Intent intent, Context context, @Nullable String str) throws CannotAttachCallerInfoException {
        return attachCallerInfo(intent, context, 0, 1140850688, str);
    }

    /* JADX WARN: Code restructure failed: missing block: B:41:0x00e4, code lost:
    
        if (isValidTimestamp(java.lang.Long.parseLong(r1.getString("r")), r18, false) != false) goto L45;
     */
    @javax.annotation.Nullable
    @android.annotation.SuppressLint({"DeprecatedMethod"})
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private static com.facebook.secure.trustedapp.AppIdentity getCallerInfo(android.content.Context r16, android.content.Intent r17, int r18, @javax.annotation.Nullable com.facebook.secure.logger.Reporter r19) {
        /*
            Method dump skipped, instructions count: 270
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.secure.trustedapp.CallerInfoHelper.getCallerInfo(android.content.Context, android.content.Intent, int, com.facebook.secure.logger.Reporter):com.facebook.secure.trustedapp.AppIdentity");
    }

    private static boolean isValidTimestamp(long j, int i, boolean z) {
        return (z ? System.currentTimeMillis() : SystemClock.elapsedRealtime()) - j < ((long) i);
    }

    private static PendingIntent generateCallerInfo(Context context, int i, int i2, @Nullable String str) {
        String str2 = null;
        try {
            PackageManager packageManager = context.getPackageManager();
            if (packageManager != null) {
                str2 = packageManager.getPackageInfo(context.getPackageName(), 0).versionName;
            }
        } catch (PackageManager.NameNotFoundException | RuntimeException unused) {
        }
        String encodeCallerInfoMetaData = encodeCallerInfoMetaData(System.currentTimeMillis(), SystemClock.elapsedRealtime(), str2, str);
        SecurePendingIntent.Builder builder = new SecurePendingIntent.Builder();
        builder.mAction = encodeCallerInfoMetaData;
        builder.mComponentName = new ComponentName(context, "com.facebook.invalid_class.f4c3b00c");
        return builder.buildForActivity(context, i, i2);
    }

    @Nullable
    private static String encodeCallerInfoMetaData(long j, long j2, @Nullable String str, @Nullable String str2) {
        JSONObject jSONObject = new JSONObject();
        try {
            jSONObject.put("t", Long.toString(j));
            jSONObject.put("r", Long.toString(j2));
            if (str2 != null) {
                jSONObject.put("d", str2);
            }
            if (str != null) {
                jSONObject.put("v", str);
            }
            return Base64.encodeToString(jSONObject.toString().getBytes("UTF-8"), 11);
        } catch (UnsupportedEncodingException | JSONException unused) {
            return null;
        }
    }

    private static boolean isOnOrAboveApi17() {
        return Build.VERSION.SDK_INT >= 17;
    }

    @Nullable
    public static AppIdentity getCallerInfo(Context context, Intent intent) {
        return getCallerInfo(context, intent, 60000, null);
    }
}
