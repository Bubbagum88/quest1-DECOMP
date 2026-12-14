package com.oculus.identitymanagement.common.localaccountmode;

import android.util.Pair;
import com.oculus.os.PreferencesManager;

/* loaded from: classes.dex */
public class LocalAccountModeActions {
    public static final String LOCAL_ACCOUNT_MODE_ENABLED_PREF_KEY = "local_account_mode_enabled_v1";
    private final PreferencesManager mPref = new PreferencesManager();

    public boolean enableLocalAccountMode() {
        return this.mPref.set(LOCAL_ACCOUNT_MODE_ENABLED_PREF_KEY, true);
    }

    public boolean disableLocalAccountMode() {
        return this.mPref.set(LOCAL_ACCOUNT_MODE_ENABLED_PREF_KEY, false);
    }

    public boolean isLocalAccountModeEnabled() {
        Pair pair = this.mPref.getBoolean(LOCAL_ACCOUNT_MODE_ENABLED_PREF_KEY);
        return ((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue();
    }
}
