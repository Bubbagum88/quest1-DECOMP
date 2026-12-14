package com.oculus.vrshell.sharedprefs;

import android.content.Context;
import android.content.SharedPreferences;
import androidx.annotation.Nullable;
import java.util.Map;
import java.util.Set;

/* loaded from: classes2.dex */
public class SharedPreferencesHelper {
    public static final String SHARED_PREFERENCES_FILE = "vrshell_prefs";
    public static final String SHARED_PREFERENCES_FLAGS_FILE = "vrshell_flags";
    public static final String SHARED_PREFERENCES_SETTINGS_FILE = "vrshell_settings";

    public static SharedPreferences getSharedPreferences(Context context, PrefKey prefKey) {
        return context.getSharedPreferences(prefKey.startsWith(SharedKeys.FLAGS) ? SHARED_PREFERENCES_FLAGS_FILE : prefKey.startsWith(SharedKeys.SETTINGS) ? SHARED_PREFERENCES_SETTINGS_FILE : SHARED_PREFERENCES_FILE, 0);
    }

    public static void clearAllPreferencesInScope(Context context, PrefKey prefKey) {
        getSharedPreferences(context, prefKey).edit().clear().commit();
    }

    public static void clearPreference(Context context, PrefKey prefKey) {
        getSharedPreferences(context, prefKey).edit().remove(prefKey.getFullKey()).commit();
    }

    public static Map<String, ?> getAllUnder(Context context, PrefKey prefKey) {
        return getSharedPreferences(context, prefKey).getAll();
    }

    public static boolean getBoolean(Context context, PrefKey prefKey, boolean z) {
        return getSharedPreferences(context, prefKey).getBoolean(prefKey.getFullKey(), z);
    }

    public static SharedPreferences.Editor getEditor(Context context, PrefKey prefKey) {
        return getSharedPreferences(context, prefKey).edit();
    }

    public static int getInt(Context context, PrefKey prefKey, int i) {
        return getSharedPreferences(context, prefKey).getInt(prefKey.getFullKey(), i);
    }

    public static long getLong(Context context, PrefKey prefKey, long j) {
        return getSharedPreferences(context, prefKey).getLong(prefKey.getFullKey(), j);
    }

    public static String getString(Context context, PrefKey prefKey, String str) {
        return getSharedPreferences(context, prefKey).getString(prefKey.getFullKey(), str);
    }

    public static Set<String> getStringSet(Context context, PrefKey prefKey, @Nullable Set<String> set) {
        return getSharedPreferences(context, prefKey).getStringSet(prefKey.getFullKey(), set);
    }

    public static void putBoolean(Context context, PrefKey prefKey, boolean z) {
        getSharedPreferences(context, prefKey).edit().putBoolean(prefKey.getFullKey(), z).commit();
    }

    public static void putInt(Context context, PrefKey prefKey, int i) {
        getSharedPreferences(context, prefKey).edit().putInt(prefKey.getFullKey(), i).commit();
    }

    public static void putLong(Context context, PrefKey prefKey, long j) {
        getSharedPreferences(context, prefKey).edit().putLong(prefKey.getFullKey(), j).commit();
    }

    public static void putString(Context context, PrefKey prefKey, String str) {
        getSharedPreferences(context, prefKey).edit().putString(prefKey.getFullKey(), str).commit();
    }

    public static void putStringSet(Context context, PrefKey prefKey, Set<String> set) {
        getSharedPreferences(context, prefKey).edit().putStringSet(prefKey.getFullKey(), set).commit();
    }
}
