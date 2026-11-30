package com.oculus.panelapp.debug.settings;

import android.util.Pair;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.os.PreferencesManager;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class SystemPreferencesIntegerSetting extends SystemPreferencesSetting {
    public SystemPreferencesIntegerSetting(PreferencesManager preferencesManager, String str, String str2, List<String> list) {
        super(preferencesManager, new SettingInfo(str2, SettingType.INTEGER, list), str);
    }

    @Override // com.oculus.panelapp.debug.settings.Setting
    public final void getSetting() {
        if (this.mCallback != null) {
            Pair integer = this.mPreferencesManager.getInteger(this.mSystemPreferenceKey);
            this.mCallback.accept(((Boolean) integer.first).booleanValue() ? ((Integer) integer.second).toString() : "0");
        }
    }

    @Override // com.oculus.panelapp.debug.settings.Setting
    public final void setSetting(String str) {
        this.mPreferencesManager.set(this.mSystemPreferenceKey, Integer.parseInt(str));
    }
}
