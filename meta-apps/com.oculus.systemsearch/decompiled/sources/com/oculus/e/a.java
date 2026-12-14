package com.oculus.e;

import android.content.Context;
import android.os.Build;
import android.provider.Settings;
import com.oculus.panellib.SystemProperties;
import java.util.Locale;

/* loaded from: classes.dex */
public final class a {
    public static String a() {
        String str = Build.MANUFACTURER;
        String str2 = Build.MODEL;
        if (str2.startsWith(str)) {
            return com.oculus.j.a.a(str2);
        }
        return com.oculus.j.a.a(str) + " " + str2;
    }

    public static String a(Context context) {
        Locale locale = context.getResources().getConfiguration().locale;
        if (locale == null) {
            locale = Locale.getDefault();
        }
        return locale.toString();
    }

    public static String b() {
        return SystemProperties.getString("ro.serialno", Build.SERIAL);
    }

    public static String b(Context context) {
        return Settings.Secure.getString(context.getContentResolver(), "android_id");
    }
}
