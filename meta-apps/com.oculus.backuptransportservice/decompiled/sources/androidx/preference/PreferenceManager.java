package androidx.preference;

import android.content.Context;
import android.content.SharedPreferences;

/* loaded from: classes.dex */
public class PreferenceManager {

    public interface OnNavigateToScreenListener {
    }

    public interface OnPreferenceTreeClickListener {
    }

    private static int getDefaultSharedPreferencesMode() {
        return 0;
    }

    SharedPreferences.Editor getEditor() {
        throw null;
    }

    public OnNavigateToScreenListener getOnNavigateToScreenListener() {
        throw null;
    }

    public OnPreferenceTreeClickListener getOnPreferenceTreeClickListener() {
        throw null;
    }

    public PreferenceDataStore getPreferenceDataStore() {
        throw null;
    }

    public SharedPreferences getSharedPreferences() {
        throw null;
    }

    public void showDialog(Preference preference) {
        throw null;
    }

    public static SharedPreferences getDefaultSharedPreferences(Context context) {
        return context.getSharedPreferences(getDefaultSharedPreferencesName(context), getDefaultSharedPreferencesMode());
    }

    private static String getDefaultSharedPreferencesName(Context context) {
        return context.getPackageName() + "_preferences";
    }
}
