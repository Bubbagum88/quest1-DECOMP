package com.oculus.common.securityutil;

import android.annotation.SuppressLint;
import android.app.PendingIntent;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.pm.PackageManager;
import android.os.Bundle;
import android.util.Base64;
import android.util.Log;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.securityutil.SecurePendingIntent;
import java.io.UnsupportedEncodingException;
import java.lang.reflect.InvocationTargetException;
import java.util.UUID;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class CallerInfoHelper {
    private static final String TAG = LoggingUtil.tag(CallerInfoHelper.class);

    @SuppressLint({"CatchGeneralException", "PendingIntentWithoutSetPackage"})
    private static Intent attachCallerInfo(Intent intent, Context context, int i, int i2, String str) {
        Bundle extras;
        Intent intentCreateIntent;
        try {
            intent.setExtrasClassLoader(context.getClassLoader());
            extras = intent.getExtras();
            if (extras == null) {
                extras = new Bundle();
            }
            extras.setClassLoader(context.getClassLoader());
            String strEncodeCallerInfoMetaData = encodeCallerInfoMetaData(str, System.currentTimeMillis());
            SecurePendingIntent.Builder builder = new SecurePendingIntent.Builder(new ComponentName(context, "com.facebook.class" + UUID.randomUUID().toString().replace('-', '_')));
            builder.mAction = strEncodeCallerInfoMetaData;
            intentCreateIntent = builder.createIntent();
        } catch (Exception e) {
            Log.d(TAG, e.getMessage(), e);
        }
        if (((PackageManager) Assertions.assertNotNull(context.getPackageManager())).queryIntentActivities(intentCreateIntent, 131072).isEmpty()) {
            extras.putParcelable("_ci_", PendingIntent.getActivity(context, 0, intentCreateIntent, 1140850688));
            intent.putExtras(extras);
            return intent;
        }
        throw new SecurityException("Cannot use existing ComponentName to generate an invalid PendingIntent");
    }

    public static Intent attachCallerInfo(Intent intent, Context context, String str) {
        return attachCallerInfo(intent, context, 0, 1140850688, str);
    }

    @SuppressLint({"DeprecatedMethod"})
    public static CallerInfo getCallerInfo(Intent intent) throws NumberFormatException {
        String string;
        String creatorPackage;
        boolean z;
        int creatorUid;
        PendingIntent pendingIntent;
        String str;
        long j;
        if (!intent.hasExtra("_ci_") || (pendingIntent = (PendingIntent) intent.getParcelableExtra("_ci_")) == null) {
            string = null;
            creatorPackage = null;
            z = false;
            creatorUid = -1;
        } else {
            creatorPackage = pendingIntent.getCreatorPackage();
            creatorUid = pendingIntent.getCreatorUid();
            try {
                str = (String) PendingIntent.class.getMethod("getTag", String.class).invoke(pendingIntent, "");
            } catch (IllegalAccessException | NoSuchMethodException | InvocationTargetException unused) {
                str = null;
            }
            if (str != null) {
                try {
                    JSONObject jSONObject = new JSONObject(new String(Base64.decode(str, 11), "UTF-8"));
                    j = Long.parseLong(jSONObject.getString("t"));
                    string = jSONObject.has("d") ? jSONObject.getString("d") : null;
                } catch (UnsupportedEncodingException | NumberFormatException | JSONException unused2) {
                }
                z = System.currentTimeMillis() - j < 10000;
            } else {
                string = null;
            }
        }
        if (z) {
            return new CallerInfo(true, creatorUid, creatorPackage, string);
        }
        return new CallerInfo(false, -1, null, null);
    }

    private static String encodeCallerInfoMetaData(String str, long j) throws JSONException {
        JSONObject jSONObject = new JSONObject();
        try {
            jSONObject.put("t", Long.toString(j));
            if (str != null) {
                jSONObject.put("d", str);
            }
            return Base64.encodeToString(jSONObject.toString().getBytes("UTF-8"), 11);
        } catch (UnsupportedEncodingException | JSONException unused) {
            return null;
        }
    }

    public static class CallerInfo {
        public final String callerDomain;
        public final String callerPackageName;
        public final int callerUid;
        public final boolean isValid;

        CallerInfo(boolean z, int i, String str, String str2) {
            this.isValid = z;
            this.callerUid = i;
            this.callerPackageName = str;
            this.callerDomain = str2;
        }

        public final String toString() {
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
