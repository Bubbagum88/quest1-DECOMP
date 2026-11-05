package com.oculus.device;

import android.content.Context;
import android.os.Build;
import android.provider.Settings;
import com.oculus.util.StringUtil;
import java.util.Locale;

/* loaded from: classes.dex */
public class DeviceEnvironmentLib {
    public static String getDeviceLocale(Context context) {
        Locale locale = context.getResources().getConfiguration().locale;
        if (locale == null) {
            locale = Locale.getDefault();
        }
        return locale.toString();
    }

    public static String getDeviceId(Context context) {
        return Settings.Secure.getString(context.getContentResolver(), "android_id");
    }

    public static String getDeviceName() {
        String str = Build.MANUFACTURER;
        String str2 = Build.MODEL;
        if (str2.startsWith(str)) {
            return StringUtil.capitalize(str2);
        }
        return StringUtil.capitalize(str) + " " + str2;
    }

    public static String getDeviceSerial() {
        try {
            return Build.getSerial();
        } catch (SecurityException unused) {
            return "unknown";
        }
    }
}
