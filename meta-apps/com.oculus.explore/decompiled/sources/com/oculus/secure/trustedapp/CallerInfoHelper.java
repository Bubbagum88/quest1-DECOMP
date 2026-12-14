package com.oculus.secure.trustedapp;

import android.annotation.SuppressLint;
import android.annotation.TargetApi;
import android.app.PendingIntent;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.os.Build;
import android.os.Bundle;
import android.util.Base64;
import android.util.Log;
import com.oculus.common.build.BuildConfig;
import com.oculus.secure.pendingintent.SecurePendingIntent;
import java.io.UnsupportedEncodingException;
import java.lang.reflect.InvocationTargetException;
import java.util.UUID;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class CallerInfoHelper {
    static final int BASE64_FLAG = 11;
    static final String CALLER_DOMAIN = "d";
    static final String CALLER_INFO = "_ci_";
    static final int CALLER_INFO_TIMEOUT = 10000;
    static final String CREATION_TIME = "t";
    static final String ENCODING = "UTF-8";
    static final String INVALID_CLASS_NAME = "com.facebook.class";
    static final int PENDING_INTENT_DEFAULT_FLAGS = 1140850688;
    static final int PENDING_INTENT_DEFAULT_REQUEST_CODE = 0;
    private static final String TAG = "CallerInfoHelper";

    static boolean isValidTimestamp(long j, long j2) {
        return j - j2 < 10000;
    }

    @SuppressLint({"CatchGeneralException", "PendingIntentWithoutSetPackage"})
    public static Intent attachCallerInfo(Intent intent, Context context, int i, int i2, String str) {
        try {
            intent.setExtrasClassLoader(context.getClassLoader());
            Bundle extras = intent.getExtras();
            if (extras == null) {
                extras = new Bundle();
            }
            extras.setClassLoader(context.getClassLoader());
            extras.putParcelable(CALLER_INFO, generateCallerInfo(context, i, i2, str));
            intent.putExtras(extras);
        } catch (Exception e) {
            Log.d(TAG, e.getMessage());
        }
        return intent;
    }

    public static Intent attachCallerInfo(Intent intent, Context context, String str) {
        return attachCallerInfo(intent, context, 0, PENDING_INTENT_DEFAULT_FLAGS, str);
    }

    public static Intent attachCallerInfoCatchException(Intent intent, Context context, String str) {
        try {
            return attachCallerInfo(intent, context, str);
        } catch (Exception unused) {
            return intent;
        }
    }

    public static Intent removeCallerInfo(Intent intent) {
        if (intent.hasExtra(CALLER_INFO)) {
            intent.removeExtra(CALLER_INFO);
        }
        return intent;
    }

    @SuppressLint({"DeprecatedMethod"})
    public static CallerInfo getCallerInfo(Intent intent) {
        return getCallerInfo(intent, true);
    }

    /* JADX WARN: Removed duplicated region for block: B:27:0x0081  */
    /* JADX WARN: Removed duplicated region for block: B:30:0x0086  */
    @android.annotation.SuppressLint({"DeprecatedMethod"})
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static com.oculus.secure.trustedapp.CallerInfoHelper.CallerInfo getCallerInfo(android.content.Intent r12, boolean r13) {
        /*
            java.lang.String r0 = "d"
            boolean r1 = isOnOrAboveApi17()
            r2 = 1
            r1 = r1 ^ r2
            java.lang.String r3 = "_ci_"
            boolean r4 = r12.hasExtra(r3)
            r5 = -1
            r6 = 0
            r7 = 0
            if (r4 == 0) goto L7c
            android.os.Parcelable r12 = r12.getParcelableExtra(r3)
            android.app.PendingIntent r12 = (android.app.PendingIntent) r12
            if (r12 == 0) goto L7c
            boolean r3 = isOnOrAboveApi17()
            if (r3 == 0) goto L26
            java.lang.String r3 = com.oculus.secure.trustedapp.CallerInfoHelper.Api17Utils.getCreatorPackage(r12)
            goto L2a
        L26:
            java.lang.String r3 = r12.getTargetPackage()
        L2a:
            boolean r4 = isOnOrAboveApi17()
            if (r4 == 0) goto L35
            int r4 = com.oculus.secure.trustedapp.CallerInfoHelper.Api17Utils.getCreatorUid(r12)
            goto L36
        L35:
            r4 = -1
        L36:
            java.lang.String r12 = extractMetaDataFromPendingIntent(r12)     // Catch: java.lang.Throwable -> L3b
            goto L3d
        L3b:
            r12 = r6
            r1 = 0
        L3d:
            if (r12 == 0) goto L7a
            r8 = 11
            byte[] r12 = android.util.Base64.decode(r12, r8)
            java.lang.String r8 = new java.lang.String     // Catch: java.lang.Throwable -> L77
            java.lang.String r9 = "UTF-8"
            r8.<init>(r12, r9)     // Catch: java.lang.Throwable -> L77
            org.json.JSONObject r12 = new org.json.JSONObject     // Catch: java.lang.Throwable -> L77
            r12.<init>(r8)     // Catch: java.lang.Throwable -> L77
            java.lang.String r8 = "t"
            java.lang.String r8 = r12.getString(r8)     // Catch: java.lang.Throwable -> L77
            long r8 = java.lang.Long.parseLong(r8)     // Catch: java.lang.Throwable -> L77
            boolean r10 = r12.has(r0)     // Catch: java.lang.Throwable -> L77
            if (r10 == 0) goto L66
            java.lang.String r12 = r12.getString(r0)     // Catch: java.lang.Throwable -> L77
            goto L67
        L66:
            r12 = r6
        L67:
            long r10 = java.lang.System.currentTimeMillis()     // Catch: java.lang.Throwable -> L78
            boolean r0 = isValidTimestamp(r10, r8)     // Catch: java.lang.Throwable -> L78
            if (r0 != 0) goto L75
            if (r13 != 0) goto L74
            goto L75
        L74:
            r2 = r1
        L75:
            r1 = r2
            goto L7f
        L77:
            r12 = r6
        L78:
            r1 = 0
            goto L7f
        L7a:
            r12 = r6
            goto L7f
        L7c:
            r12 = r6
            r3 = r12
            r4 = -1
        L7f:
            if (r1 == 0) goto L86
            com.oculus.secure.trustedapp.CallerInfoHelper$CallerInfo r12 = com.oculus.secure.trustedapp.CallerInfoHelper.CallerInfo.createValid(r4, r3, r12)
            return r12
        L86:
            com.oculus.secure.trustedapp.CallerInfoHelper$CallerInfo r12 = com.oculus.secure.trustedapp.CallerInfoHelper.CallerInfo.createInvalid(r5, r6, r6)
            return r12
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.secure.trustedapp.CallerInfoHelper.getCallerInfo(android.content.Intent, boolean):com.oculus.secure.trustedapp.CallerInfoHelper$CallerInfo");
    }

    public static void enforceValidCallerInfo(Intent intent) {
        if (getCallerInfo(intent).isValid) {
            return;
        }
        throw new SecurityException("Invalid caller info in incoming intent!" + intent);
    }

    static PendingIntent generateCallerInfo(Context context, int i, int i2, String str) {
        return SecurePendingIntent.builder().setAction(encodeCallerInfoMetaData(str, System.currentTimeMillis())).setComponentName(getRandomizedComponentName(context)).buildCallerInfoForActivity(context, i, i2);
    }

    static String encodeCallerInfoMetaData(String str, long j) {
        JSONObject jSONObject = new JSONObject();
        try {
            jSONObject.put(CREATION_TIME, Long.toString(j));
            if (str != null) {
                jSONObject.put(CALLER_DOMAIN, str);
            }
            return Base64.encodeToString(jSONObject.toString().getBytes(ENCODING), BASE64_FLAG);
        } catch (UnsupportedEncodingException | JSONException unused) {
            return null;
        }
    }

    private static ComponentName getRandomizedComponentName(Context context) {
        return new ComponentName(context, INVALID_CLASS_NAME + UUID.randomUUID().toString().replace('-', '_'));
    }

    private static String extractMetaDataFromPendingIntent(PendingIntent pendingIntent) throws NoSuchMethodException, InvocationTargetException, IllegalAccessException {
        if (Build.VERSION.SDK_INT >= 24) {
            return (String) PendingIntent.class.getMethod("getTag", String.class).invoke(pendingIntent, BuildConfig.PROVIDER_SUFFIX);
        }
        if (Build.VERSION.SDK_INT >= 18) {
            return ((Intent) PendingIntent.class.getMethod("getIntent", new Class[0]).invoke(pendingIntent, new Object[0])).getAction();
        }
        return null;
    }

    static boolean isOnOrAboveApi17() {
        return Build.VERSION.SDK_INT >= 17;
    }

    @TargetApi(17)
    static class Api17Utils {
        Api17Utils() {
        }

        public static int getCreatorUid(PendingIntent pendingIntent) {
            return pendingIntent.getCreatorUid();
        }

        public static String getCreatorPackage(PendingIntent pendingIntent) {
            return pendingIntent.getCreatorPackage();
        }
    }

    public static class CallerInfo {
        public final String callerDomain;
        public final String callerPackageName;
        public final int callerUid;
        public final boolean isValid;

        private CallerInfo(boolean z, int i, String str, String str2) {
            this.isValid = z;
            this.callerUid = i;
            this.callerPackageName = str;
            this.callerDomain = str2;
        }

        public static CallerInfo createValid(int i, String str, String str2) {
            return new CallerInfo(true, i, str, str2);
        }

        public static CallerInfo createInvalid(int i, String str, String str2) {
            return new CallerInfo(false, i, str, str2);
        }

        public String toString() {
            StringBuilder sb = new StringBuilder("CallerInfo={ isValid=");
            sb.append(this.isValid);
            sb.append(",uid=");
            sb.append(this.callerUid);
            sb.append(",callerPackageName=");
            String str = this.callerPackageName;
            if (str == null) {
                str = "null";
            }
            sb.append(str);
            sb.append(",callerDomain=");
            sb.append(this.callerDomain);
            sb.append("}");
            return sb.toString();
        }
    }
}
