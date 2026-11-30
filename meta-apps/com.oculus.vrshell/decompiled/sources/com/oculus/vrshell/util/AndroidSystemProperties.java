package com.oculus.vrshell.util;

import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class AndroidSystemProperties {
    private static final String TAG = LoggingUtil.tag(AndroidSystemProperties.class);
    private static Class<?> sSystemPropertiesClass;

    static {
        try {
            sSystemPropertiesClass = Class.forName("android.os.SystemProperties");
        } catch (ClassNotFoundException e) {
            Log.e(TAG, "Unable to find android.os.SystemProperties class.", e);
        }
    }

    public static String getSystemPropertyString(String str, String str2) {
        try {
            return (String) sSystemPropertiesClass.getMethod("get", String.class, String.class).invoke(null, str, str2);
        } catch (Exception e) {
            Log.e(TAG, "SystemProperties.getString() returning default " + str2, e);
            return str2;
        }
    }
}
