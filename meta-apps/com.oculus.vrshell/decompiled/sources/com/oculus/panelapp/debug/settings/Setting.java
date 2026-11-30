package com.oculus.panelapp.debug.settings;

import com.facebook.infer.annotation.Nullsafe;
import java.util.List;
import java.util.function.Consumer;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class Setting {
    protected final SettingInfo mInfo;

    public abstract void bind(Consumer<String> consumer);

    public abstract void getSetting();

    public abstract void setSetting(String str);

    public abstract void unbind();

    public Setting(SettingInfo settingInfo) {
        this.mInfo = settingInfo;
    }

    public final String getName() {
        return this.mInfo.name;
    }

    public final SettingType getType() {
        return this.mInfo.type;
    }

    public final List<String> getPresets() {
        return this.mInfo.presets;
    }
}
