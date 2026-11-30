package com.oculus.vrshell.sharedprefs;

import android.content.Context;
import android.content.SharedPreferences;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class SharedPreferencesHelper {
    public static String getString(Context context, PrefKey prefKey, String str) {
        return getSharedPreferences(context, prefKey).getString(prefKey.getFullKey(), str);
    }

    public static void putString(Context context, PrefKey prefKey, String str) {
        getEditor(context, prefKey).putString(prefKey.getFullKey(), str).commit();
    }

    public static SharedPreferences getSharedPreferences(Context context, PrefKey prefKey) {
        return context.getSharedPreferences(prefKey.startsWith(SharedKeys.SETTINGS) ? "vrshell_settings" : "vrshell_prefs", 4);
    }

    public static SharedPreferences.Editor getEditor(Context context, PrefKey prefKey) {
        return getSharedPreferences(context, prefKey).edit();
    }
}
