package com.oculus.panelapp.debug.settings;

import android.util.Pair;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.os.PreferencesManager;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class SystemPreferencesFloatSetting extends SystemPreferencesSetting {
    public SystemPreferencesFloatSetting(PreferencesManager preferencesManager, String str, String str2, List<String> list) {
        super(preferencesManager, new SettingInfo(str2, SettingType.FLOAT, list), str);
    }

    @Override // com.oculus.panelapp.debug.settings.Setting
    public final void getSetting() {
        if (this.mCallback != null) {
            Pair pair = this.mPreferencesManager.getFloat(this.mSystemPreferenceKey);
            this.mCallback.accept(((Boolean) pair.first).booleanValue() ? ((Float) pair.second).toString() : "0.0");
        }
    }

    @Override // com.oculus.panelapp.debug.settings.Setting
    public final void setSetting(String str) {
        this.mPreferencesManager.set(this.mSystemPreferenceKey, Float.parseFloat(str));
    }
}
