package com.facebook.oculus.system_utils;

import android.content.SharedPreferences;
import android.support.annotation.Keep;
import android.util.Log;

@Keep
/* loaded from: classes.dex */
class AndroidPreferencesChangeListener implements SharedPreferences.OnSharedPreferenceChangeListener {
    private static final String TAG = "jni::PrefChange";
    private final boolean enableLogging = false;
    private final SharedPreferences sharedPreferences;

    private native void onChange();

    public AndroidPreferencesChangeListener(SharedPreferences sharedPreferences) {
        Log.v(TAG, "Created listener");
        this.sharedPreferences = sharedPreferences;
        sharedPreferences.registerOnSharedPreferenceChangeListener(this);
    }

    private void unregister() {
        Log.v(TAG, "Unregistering listener");
        this.sharedPreferences.unregisterOnSharedPreferenceChangeListener(this);
    }

    @Override // android.content.SharedPreferences.OnSharedPreferenceChangeListener
    public void onSharedPreferenceChanged(SharedPreferences sharedPreferences, String key) {
        onChange();
    }
}
