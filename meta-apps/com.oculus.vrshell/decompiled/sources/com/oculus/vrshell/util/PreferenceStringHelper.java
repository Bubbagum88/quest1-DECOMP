package com.oculus.vrshell.util;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.vrshell.sharedprefs.PrefKey;
import com.oculus.vrshell.sharedprefs.SharedKeys;
import com.oculus.vrshell.sharedprefs.SharedPreferencesHelper;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class PreferenceStringHelper {
    public static String getPreferenceString(Context context, String str) {
        return SharedPreferencesHelper.getString(context, MainActivityPrefKeys.NATIVE.extend(str), "");
    }

    public static void setPreferenceString(Context context, String str, String str2) {
        SharedPreferencesHelper.putString(context, MainActivityPrefKeys.NATIVE.extend(str), str2);
    }

    public static class MainActivityPrefKeys {
        public static final PrefKey MAIN_ACTIVITY_ROOT;
        public static final PrefKey NATIVE;

        static {
            PrefKey prefKeyExtend = SharedKeys.ROOT.extend("main_activity");
            MAIN_ACTIVITY_ROOT = prefKeyExtend;
            NATIVE = prefKeyExtend.extend("native");
        }
    }
}
