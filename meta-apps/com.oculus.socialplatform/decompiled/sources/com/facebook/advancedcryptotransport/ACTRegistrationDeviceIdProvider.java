package com.facebook.advancedcryptotransport;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import javax.annotation.Nullable;
import kotlin.C08712Ld;
import kotlin.C2Le;
import kotlin.C2Lh;
import kotlin.InterfaceC08802Lt;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ACTRegistrationDeviceIdProvider {
    public static volatile InterfaceC08802Lt sSharedPrefs;

    @DoNotStrip
    @Nullable
    public static String readRegisteredDeviceId(String str) {
        if (sSharedPrefs == null) {
            return null;
        }
        return sSharedPrefs.A4S(str, null);
    }

    @DoNotStrip
    public static void removeRegisteredDeviceId(String str) {
        if (sSharedPrefs.A20(str)) {
            C2Le A00 = C08712Ld.A00(sSharedPrefs);
            A00.A00.put(str, C08712Ld.A0C);
            A00.A03();
        }
    }

    @DoNotStrip
    public static void saveRegisteredDeviceId(String str, String str2) {
        C2Le A00 = C08712Ld.A00(sSharedPrefs);
        if (str2 == null) {
            A00.A00.put(str, C08712Ld.A0C);
        } else {
            A00.A00.put(str, str2);
        }
        A00.A03();
    }

    public static void initialize(Context context) {
        sSharedPrefs = C2Lh.A00(context);
    }
}
