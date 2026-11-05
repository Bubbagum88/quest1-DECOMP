package com.oculus.androidsystemproperties;

import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import java.lang.reflect.InvocationTargetException;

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

    @Nullable
    public static String getSystemPropertyString(String str, @Nullable String str2) {
        try {
            return (String) sSystemPropertiesClass.getMethod("get", String.class, String.class).invoke(null, str, str2);
        } catch (Exception e) {
            Log.e(TAG, "SystemProperties.getString() returning default " + str2, e);
            return str2;
        }
    }

    public static boolean getSystemPropertyBoolean(String str, boolean z) throws IllegalAccessException, IllegalArgumentException, InvocationTargetException {
        try {
            Object objInvoke = sSystemPropertiesClass.getMethod("getBoolean", String.class, Boolean.TYPE).invoke(null, str, Boolean.valueOf(z));
            if (objInvoke != null) {
                return ((Boolean) objInvoke).booleanValue();
            }
            return false;
        } catch (Exception e) {
            Log.e(TAG, "SystemProperties.getBoolean() returning default " + z, e);
            return z;
        }
    }
}
