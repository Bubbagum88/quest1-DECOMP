package com.facebook.spatial_persistence_service;

import android.util.Log;

/* loaded from: classes.dex */
public class AnchorSystemProperties {
    private static final String TAG = AnchorSystemProperties.class.getSimpleName();
    private static Class<?> sSystemPropertiesClass;

    static {
        try {
            sSystemPropertiesClass = Class.forName("android.os.SystemProperties");
        } catch (ClassNotFoundException ex) {
            Log.e(TAG, "Unable to find android.os.SystemProperties class.", ex);
        }
    }

    public static boolean getBoolean(String key, boolean defaultValue) {
        try {
            Object result = sSystemPropertiesClass.getMethod("getBoolean", String.class, Boolean.TYPE).invoke(null, key, Boolean.valueOf(defaultValue));
            if (result != null) {
                return ((Boolean) result).booleanValue();
            }
            return false;
        } catch (Exception ex) {
            Log.e(TAG, "SystemProperties.getBoolean() returning default " + defaultValue, ex);
            return defaultValue;
        }
    }
}
