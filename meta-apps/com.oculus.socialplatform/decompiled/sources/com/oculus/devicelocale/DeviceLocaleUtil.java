package com.oculus.devicelocale;

import android.content.Context;
import android.content.Intent;
import android.os.Process;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.oculus.common.logutilities.LoggingUtil;
import java.util.Locale;
import kotlin.C1Gd;

/* loaded from: classes2.dex */
public class DeviceLocaleUtil {
    public static final String TAG = LoggingUtil.tag(DeviceLocaleUtil.class);

    @Nullable
    public static DeviceLocale getDeviceLocale(Context context) {
        return getDeviceLocaleByName(getLocale(context).toString());
    }

    @Nullable
    @VisibleForTesting
    public static DeviceLocale getDeviceLocaleByName(String str) {
        DeviceLocale[] values = DeviceLocale.values();
        int length = values.length;
        for (int i = 0; i < length; i++) {
            DeviceLocale deviceLocale = values[i];
            String localeName = deviceLocale.getLocaleName();
            if (localeName.startsWith(str) || str.startsWith(localeName)) {
                return deviceLocale;
            }
        }
        return null;
    }

    @VisibleForTesting
    public static String getDeviceLocaleCountry(DeviceLocale deviceLocale) {
        return deviceLocale.getLocaleName().split("_")[1];
    }

    @VisibleForTesting
    public static String getDeviceLocaleLanguage(DeviceLocale deviceLocale) {
        return deviceLocale.getLocaleName().split("_")[0];
    }

    public static Locale getLocale(Context context) {
        Locale locale = C1Gd.A0C(context).getLocales().get(0);
        return locale == null ? Locale.getDefault() : locale;
    }

    public static void setDeviceLocale(Context context, DeviceLocale deviceLocale) {
        String deviceLocaleLanguage = getDeviceLocaleLanguage(deviceLocale);
        String deviceLocaleCountry = getDeviceLocaleCountry(deviceLocale);
        Intent intent = new Intent();
        intent.setAction("companion.LOCALE");
        intent.setClassName("com.oculus.companion.server", "com.oculus.companion.server.CompanionService");
        intent.putExtra("LANGUAGE", deviceLocaleLanguage);
        intent.putExtra("COUNTRY", deviceLocaleCountry);
        intent.putExtra("USER_HANDLE", Process.myUserHandle());
        context.startService(intent);
    }
}
