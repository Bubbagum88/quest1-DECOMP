package androidx.preference;

import android.content.SharedPreferences;

/* loaded from: classes.dex */
public class PreferenceManager {

    public interface OnNavigateToScreenListener {
    }

    public interface OnPreferenceTreeClickListener {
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
}
