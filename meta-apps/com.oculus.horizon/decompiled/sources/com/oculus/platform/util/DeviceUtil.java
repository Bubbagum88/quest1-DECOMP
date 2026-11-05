package com.oculus.platform.util;

import android.content.Context;
import android.provider.Settings;
import kotlin.AnonymousClass000;

/* loaded from: classes2.dex */
public class DeviceUtil {
    public static String getDeviceId(Context context) {
        String string = Settings.Secure.getString(context.getContentResolver(), "android_id");
        if (string == null) {
            string = "";
        }
        return padStart(string, 16, '0');
    }

    public static String padStart(String str, int i, char c) {
        int length = str.length();
        if (length >= i) {
            return str;
        }
        StringBuilder sbA0c = AnonymousClass000.A0c(i);
        while (length < i) {
            sbA0c.append(c);
            length++;
        }
        return AnonymousClass000.A0U(str, sbA0c);
    }
}
