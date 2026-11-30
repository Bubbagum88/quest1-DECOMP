package com.oculus.panelapp.debug.settings;

import com.oculus.os.PreferencesManager;

/* loaded from: classes.dex */
public final class SystemPreferencesStringSetting extends SystemPreferencesSetting {
    public SystemPreferencesStringSetting(PreferencesManager preferencesManager, String str, String str2) {
        super(preferencesManager, new SettingInfo(str2, SettingType.STRING, null), str);
    }

    @Override // com.oculus.panelapp.debug.settings.Setting
    public final void getSetting() {
        if (this.mCallback != null) {
            this.mCallback.accept((String) this.mPreferencesManager.getString(this.mSystemPreferenceKey).second);
        }
    }

    @Override // com.oculus.panelapp.debug.settings.Setting
    public final void setSetting(String str) {
        this.mPreferencesManager.set(this.mSystemPreferenceKey, str);
    }
}
