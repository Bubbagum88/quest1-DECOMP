package com.facebook.advancedcryptotransport;

import X.C00640j3;
import X.C00650j4;
import X.C0KT;
import X.C1Y2;
import android.content.Context;
import java.util.Map;

/* loaded from: classes2.dex */
public class ACTRegistrationDeviceIdProvider {
    public static volatile C0KT sSharedPrefs;

    public static String readRegisteredDeviceId(String str) {
        if (sSharedPrefs == null) {
            return null;
        }
        return sSharedPrefs.A37(str, null);
    }

    public static void removeRegisteredDeviceId(String str) {
        if (sSharedPrefs.A1Y(str)) {
            C00640j3 c00640j3 = (C00640j3) sSharedPrefs;
            C00640j3.A01(c00640j3);
            C00650j4 c00650j4 = new C00650j4(c00640j3);
            C00650j4.A02(c00650j4);
            Map map = c00650j4.A00;
            if (str == null) {
                throw null;
            }
            map.put(str, C00640j3.A0C);
            c00650j4.A04();
        }
    }

    public static void saveRegisteredDeviceId(String str, String str2) {
        C00640j3 c00640j3 = (C00640j3) sSharedPrefs;
        C00640j3.A01(c00640j3);
        C00650j4 c00650j4 = new C00650j4(c00640j3);
        c00650j4.A05(str, str2);
        c00650j4.A04();
    }

    public static void initialize(Context context) {
        sSharedPrefs = C1Y2.A00(context);
    }
}
