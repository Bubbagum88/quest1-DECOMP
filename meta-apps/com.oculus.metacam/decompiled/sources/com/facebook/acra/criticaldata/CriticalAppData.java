package com.facebook.acra.criticaldata;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.SharedPreferences;
import android.os.Build;
import android.text.TextUtils;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Map;
import java.util.Set;
import javax.annotation.Nullable;

@SuppressLint({"SharedPreferencesUse"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class CriticalAppData {
    public static final String ACRA_CRITICAL_DATA_STORE = "acra_criticaldata_store";
    public static final String ADDITIONAL_PARAMS = "ADDITIONAL_PARAMS";
    public static final int ADDITIONAL_PARAM_LIMIT = 5;
    public static final String CLIENT_USER_ID = "CLIENT_USER_ID";
    public static final String DEVICE_ID = "DEVICE_ID";
    public static final String IS_EMPLOYEE = "IS_EMPLOYEE";
    public static final String USER_ID = "USER_ID";
    public static volatile UserChangeListener sUserChangeListener;

    @Nullable
    public static Set<String> getAdditionalParamKeySet(Context context) {
        if (Build.VERSION.SDK_INT < 11) {
            return null;
        }
        return context.getSharedPreferences(ACRA_CRITICAL_DATA_STORE, 0).getStringSet(ADDITIONAL_PARAMS, null);
    }

    public static Map<String, String> getAdditionalParamValues(Context context) {
        HashMap hashMap = new HashMap();
        Set<String> additionalParamKeySet = getAdditionalParamKeySet(context);
        if (additionalParamKeySet != null && !additionalParamKeySet.isEmpty()) {
            SharedPreferences sharedPreferences = context.getSharedPreferences(ACRA_CRITICAL_DATA_STORE, 0);
            for (String str : additionalParamKeySet) {
                String string = sharedPreferences.getString(str, "");
                if (!TextUtils.isEmpty(string)) {
                    hashMap.put(str, string);
                }
            }
        }
        return hashMap;
    }

    public static String getClientUserId(Context context) {
        return context.getSharedPreferences(ACRA_CRITICAL_DATA_STORE, 0).getString(CLIENT_USER_ID, "");
    }

    public static String getDeviceId(Context context) {
        return context.getSharedPreferences(ACRA_CRITICAL_DATA_STORE, 0).getString(DEVICE_ID, "");
    }

    public static SharedPreferences getSharedPreferences(Context context) {
        return context.getSharedPreferences(ACRA_CRITICAL_DATA_STORE, 0);
    }

    public static String getUserId(Context context) {
        return context.getSharedPreferences(ACRA_CRITICAL_DATA_STORE, 0).getString(USER_ID, "");
    }

    public static boolean isEmployee(Context context) {
        return context.getSharedPreferences(ACRA_CRITICAL_DATA_STORE, 0).getBoolean(IS_EMPLOYEE, false);
    }

    public static void maybeNotifyDetector() {
        UserChangeListener userChangeListener = sUserChangeListener;
        if (userChangeListener != null) {
            userChangeListener.userHasChanged();
        }
    }

    public static void setClientUserId(Context context, @Nullable String str) {
        if (str == null || str.equals(getUserId(context))) {
            return;
        }
        context.getSharedPreferences(ACRA_CRITICAL_DATA_STORE, 0).edit().putString(CLIENT_USER_ID, str).commit();
    }

    public static void setCriticalDataParam(Context context, String str, String str2) {
        HashSet hashSet;
        if (Build.VERSION.SDK_INT < 11) {
            BLog.w("CriticalAppData", "dropping key '%s' due to low api level", str);
            return;
        }
        if (!TextUtils.isEmpty(str) && !str.equals(USER_ID) && !str.equals(DEVICE_ID)) {
            Set<String> additionalParamKeySet = getAdditionalParamKeySet(context);
            if (additionalParamKeySet != null && additionalParamKeySet.size() > 5) {
                BLog.w("CriticalAppData", "dropping key '%s' due to too many additional params", str);
                return;
            }
            SharedPreferences sharedPreferences = context.getSharedPreferences(ACRA_CRITICAL_DATA_STORE, 0);
            if (additionalParamKeySet == null || !additionalParamKeySet.contains(str)) {
                if (additionalParamKeySet == null) {
                    hashSet = new HashSet();
                } else {
                    hashSet = new HashSet(additionalParamKeySet);
                }
                hashSet.add(str);
                sharedPreferences.edit().putStringSet(ADDITIONAL_PARAMS, hashSet).commit();
            }
            if (str2.equals(sharedPreferences.getString(str, ""))) {
                return;
            }
            context.getSharedPreferences(ACRA_CRITICAL_DATA_STORE, 0).edit().putString(str, str2).commit();
            return;
        }
        throw new IllegalArgumentException("Invalid parameter");
    }

    public static void setDeviceId(Context context, @Nullable String str) {
        if (str == null || str.equals(getDeviceId(context))) {
            return;
        }
        context.getSharedPreferences(ACRA_CRITICAL_DATA_STORE, 0).edit().putString(DEVICE_ID, str).commit();
    }

    public static void setUserAndDeviceId(Context context, String str, String str2) {
        if (str == null || str2 == null) {
            return;
        }
        if (str.equals(getUserId(context)) && str2.equals(getDeviceId(context))) {
            return;
        }
        context.getSharedPreferences(ACRA_CRITICAL_DATA_STORE, 0).edit().putString(USER_ID, str).putString(DEVICE_ID, str2).commit();
        maybeNotifyDetector();
    }

    public static void setUserAndDeviceId(Context context, String str, String str2, boolean z) {
        if (str == null || str2 == null) {
            return;
        }
        if (str.equals(getUserId(context)) && str2.equals(getDeviceId(context)) && z == isEmployee(context)) {
            return;
        }
        context.getSharedPreferences(ACRA_CRITICAL_DATA_STORE, 0).edit().putString(USER_ID, str).putString(DEVICE_ID, str2).putBoolean(IS_EMPLOYEE, z).commit();
        maybeNotifyDetector();
    }

    public static void setUserChangeListener(UserChangeListener userChangeListener) {
        sUserChangeListener = userChangeListener;
    }

    public static void setUserId(Context context, @Nullable String str) {
        if (str == null || str.equals(getUserId(context))) {
            return;
        }
        context.getSharedPreferences(ACRA_CRITICAL_DATA_STORE, 0).edit().putString(USER_ID, str).commit();
        maybeNotifyDetector();
    }
}
