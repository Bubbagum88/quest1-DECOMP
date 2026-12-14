package com.oculus.identitymanagement.service;

import android.content.ContentResolver;
import android.content.Context;
import android.database.ContentObserver;
import android.os.Handler;
import android.os.Looper;
import android.provider.Settings;
import android.util.Log;
import android.util.Pair;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.os.PreferencesManager;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class SettingsChangeObserver {
    static final String TAG = "SettingsChangeObserver";
    private ContentObserver mContentObserver;
    Context mContext;
    PreferencesManager mPreferencesManager = new PreferencesManager();

    public SettingsChangeObserver(Context context) {
        this.mContext = context;
        ContentResolver contentResolver = this.mContext.getContentResolver();
        this.mContentObserver = new ContentObserver(new Handler(Looper.getMainLooper())) { // from class: com.oculus.identitymanagement.service.SettingsChangeObserver.1
            @Override // android.database.ContentObserver
            public final void onChange(boolean z) {
                SettingsChangeObserver settingsChangeObserver = SettingsChangeObserver.this;
                Log.d(SettingsChangeObserver.TAG, "handle Adb Settings change");
                boolean z2 = Settings.Secure.getInt(settingsChangeObserver.mContext.getContentResolver(), "adb_enabled", 0) == 1;
                Pair pair = settingsChangeObserver.mPreferencesManager.getBoolean("capability_system_sideloaded_app");
                boolean z3 = ((Boolean) pair.first).booleanValue() && !((Boolean) pair.second).booleanValue();
                if (z2 && z3) {
                    Settings.Global.putInt(settingsChangeObserver.mContext.getContentResolver(), "adb_enabled", 0);
                    Log.d(SettingsChangeObserver.TAG, "adb disabled by capability");
                }
            }
        };
        contentResolver.registerContentObserver(Settings.Global.getUriFor("adb_enabled"), true, this.mContentObserver);
    }
}
