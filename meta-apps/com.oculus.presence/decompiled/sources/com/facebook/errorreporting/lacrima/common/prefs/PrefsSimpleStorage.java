package com.facebook.errorreporting.lacrima.common.prefs;

import X.C0Ki;
import android.app.Application;
import android.content.Context;
import android.content.SharedPreferences;
import com.facebook.errorreporting.lacrima.common.SimpleStorage;

/* loaded from: classes.dex */
public class PrefsSimpleStorage implements SimpleStorage {
    public static final String PREF_NAME = "lacrima";
    public static final String TAG = "lacrima";
    public static PrefsSimpleStorage sInstance;
    public final SharedPreferences mPrefs;

    public static PrefsSimpleStorage get(Context context) {
        if (sInstance == null) {
            synchronized (PrefsSimpleStorage.class) {
                if (sInstance == null) {
                    sInstance = context instanceof Application ? new PrefsSimpleStorage((Application) context) : new PrefsSimpleStorage((Application) context.getApplicationContext());
                }
            }
        }
        return sInstance;
    }

    @Override // com.facebook.errorreporting.lacrima.common.SimpleStorage
    public String getValue(String str, String str2) {
        try {
            return this.mPrefs.getString(str, str2);
        } catch (Exception unused) {
            C0Ki.A01("lacrima", "Failed to read from SharedPreferences");
            return str2;
        }
    }

    @Override // com.facebook.errorreporting.lacrima.common.SimpleStorage
    public void setValue(String str, String str2) {
        this.mPrefs.edit().putString(str, str2).apply();
    }

    public PrefsSimpleStorage(Application application) {
        this.mPrefs = application.getSharedPreferences("lacrima", 0);
    }
}
