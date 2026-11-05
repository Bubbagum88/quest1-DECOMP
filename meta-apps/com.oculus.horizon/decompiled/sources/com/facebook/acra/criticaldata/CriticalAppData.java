package com.facebook.acra.criticaldata;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.SharedPreferences;
import android.text.TextUtils;
import com.facebook.infer.annotation.Nullsafe;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;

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
        return AnonymousClass000.A05(context).getStringSet(ADDITIONAL_PARAMS, null);
    }

    /* JADX WARN: Removed duplicated region for block: B:22:0x0060  */
    /* JADX WARN: Removed duplicated region for block: B:27:? A[RETURN, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void setCriticalDataParam(android.content.Context r7, java.lang.String r8, java.lang.String r9) {
        /*
            r5 = 0
            r3 = 1
            java.lang.String r2 = "CriticalAppData"
            boolean r0 = android.text.TextUtils.isEmpty(r8)
            if (r0 != 0) goto L75
            java.lang.String r0 = "USER_ID"
            boolean r0 = r8.equals(r0)
            if (r0 != 0) goto L75
            java.lang.String r0 = "DEVICE_ID"
            boolean r0 = r8.equals(r0)
            if (r0 != 0) goto L75
            java.util.Set r6 = getAdditionalParamKeySet(r7)
            if (r6 == 0) goto L31
            int r1 = r6.size()
            r0 = 5
            if (r1 <= r0) goto L31
            java.lang.Object[] r1 = new java.lang.Object[r3]
            r1[r5] = r8
            java.lang.String r0 = "dropping key '%s' due to too many additional params"
            kotlin.C0Qr.A0R(r2, r0, r1)
        L30:
            return
        L31:
            java.lang.String r4 = "acra_criticaldata_store"
            android.content.SharedPreferences r3 = r7.getSharedPreferences(r4, r5)
            if (r6 == 0) goto L70
            boolean r0 = r6.contains(r8)
            if (r0 != 0) goto L54
            java.util.HashSet r2 = new java.util.HashSet
            r2.<init>(r6)
        L44:
            r2.add(r8)
            android.content.SharedPreferences$Editor r1 = r3.edit()
            java.lang.String r0 = "ADDITIONAL_PARAMS"
            android.content.SharedPreferences$Editor r0 = r1.putStringSet(r0, r2)
            r0.commit()
        L54:
            java.lang.String r0 = ""
            java.lang.String r0 = r3.getString(r8, r0)
            boolean r0 = r9.equals(r0)
            if (r0 != 0) goto L30
            android.content.SharedPreferences r0 = r7.getSharedPreferences(r4, r5)
            android.content.SharedPreferences$Editor r0 = r0.edit()
            android.content.SharedPreferences$Editor r0 = r0.putString(r8, r9)
            r0.commit()
            return
        L70:
            java.util.HashSet r2 = kotlin.AnonymousClass001.A03()
            goto L44
        L75:
            java.lang.String r0 = "Invalid parameter"
            java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass000.A0H(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.criticaldata.CriticalAppData.setCriticalDataParam(android.content.Context, java.lang.String, java.lang.String):void");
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
        AnonymousClass000.A05(context).edit().putString(CLIENT_USER_ID, str).commit();
    }

    public static void setDeviceId(Context context, @Nullable String str) {
        if (str == null || str.equals(getDeviceId(context))) {
            return;
        }
        AnonymousClass000.A05(context).edit().putString(DEVICE_ID, str).commit();
    }

    public static void setUserAndDeviceId(Context context, String str, String str2, boolean z) {
        if (str == null || str2 == null) {
            return;
        }
        if (str.equals(getUserId(context)) && str2.equals(getDeviceId(context)) && z == isEmployee(context)) {
            return;
        }
        AnonymousClass000.A05(context).edit().putString(USER_ID, str).putString(DEVICE_ID, str2).putBoolean(IS_EMPLOYEE, z).commit();
        maybeNotifyDetector();
    }

    public static void setUserChangeListener(UserChangeListener userChangeListener) {
        sUserChangeListener = userChangeListener;
    }

    public static void setUserId(Context context, @Nullable String str) {
        if (str == null || str.equals(getUserId(context))) {
            return;
        }
        AnonymousClass000.A05(context).edit().putString(USER_ID, str).commit();
        maybeNotifyDetector();
    }

    public static Map<String, String> getAdditionalParamValues(Context context) {
        HashMap mapA0l = AnonymousClass000.A0l();
        Set<String> additionalParamKeySet = getAdditionalParamKeySet(context);
        if (additionalParamKeySet != null && !additionalParamKeySet.isEmpty()) {
            SharedPreferences sharedPreferencesA05 = AnonymousClass000.A05(context);
            Iterator<String> it = additionalParamKeySet.iterator();
            while (it.hasNext()) {
                String strA0Z = AnonymousClass000.A0Z(it);
                String string = sharedPreferencesA05.getString(strA0Z, "");
                if (!TextUtils.isEmpty(string)) {
                    mapA0l.put(strA0Z, string);
                }
            }
        }
        return mapA0l;
    }

    public static String getClientUserId(Context context) {
        return AnonymousClass000.A05(context).getString(CLIENT_USER_ID, "");
    }

    public static String getDeviceId(Context context) {
        return AnonymousClass000.A05(context).getString(DEVICE_ID, "");
    }

    public static SharedPreferences getSharedPreferences(Context context) {
        return AnonymousClass000.A05(context);
    }

    public static String getUserId(Context context) {
        return AnonymousClass000.A05(context).getString(USER_ID, "");
    }

    public static void setUserAndDeviceId(Context context, String str, String str2) {
        if (str != null && str2 != null) {
            if (!str.equals(getUserId(context)) || !str2.equals(getDeviceId(context))) {
                AnonymousClass000.A05(context).edit().putString(USER_ID, str).putString(DEVICE_ID, str2).commit();
                maybeNotifyDetector();
            }
        }
    }
}
