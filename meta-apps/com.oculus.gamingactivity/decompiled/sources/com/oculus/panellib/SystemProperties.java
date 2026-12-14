package com.oculus.panellib;

import android.util.Log;

/* loaded from: classes.dex */
public class SystemProperties {
    private static Class<?> SYSTEM_PROPS_CLASS = null;
    private static final String TAG = "SystemProperties";

    private SystemProperties() {
    }

    static {
        try {
            SYSTEM_PROPS_CLASS = Class.forName("android.os.SystemProperties");
        } catch (ClassNotFoundException unused) {
        }
    }

    public static String getString(String str, String str2) {
        try {
            return (String) SYSTEM_PROPS_CLASS.getMethod("get", String.class, String.class).invoke(null, str, str2);
        } catch (Exception unused) {
            Log.d(TAG, "getString() returning default " + str2);
            return str2;
        }
    }

    public static int getInteger(String str, int i) {
        return Integer.parseInt(getString(str, Integer.toString(i)));
    }

    public static double getDouble(String str, double d) {
        return Double.parseDouble(getString(str, Double.toString(d)));
    }
}
