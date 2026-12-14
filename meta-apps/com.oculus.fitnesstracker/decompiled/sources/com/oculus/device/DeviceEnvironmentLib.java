package com.oculus.device;

import X.C000200j;
import X.C06910gm;
import android.content.Context;
import android.os.Build;
import android.provider.Settings;
import com.facebook.acra.constants.ErrorReportingConstants;
import com.oculus.util.StringUtil;
import java.util.Locale;

/* loaded from: classes2.dex */
public class DeviceEnvironmentLib {
    public static String getDeviceName() {
        String str = Build.MANUFACTURER;
        String str2 = Build.MODEL;
        return str2.startsWith(str) ? StringUtil.capitalize(str2) : C000200j.A0H(StringUtil.capitalize(str), " ", str2);
    }

    public static String getDeviceId(Context context) {
        return Settings.Secure.getString(context.getContentResolver(), "android_id");
    }

    public static String getDeviceLocale(Context context) {
        Locale locale = C06910gm.A0K(context).locale;
        if (locale == null) {
            locale = Locale.getDefault();
        }
        return locale.toString();
    }

    public static String getDeviceSerial() {
        try {
            return Build.getSerial();
        } catch (SecurityException unused) {
            return ErrorReportingConstants.PREV_APP_VERSION_UNKNOWN;
        }
    }
}
