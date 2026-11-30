package com.oculus.panelapp.debug.settings;

import java.util.function.Consumer;

/* loaded from: classes.dex */
public final class CategoryHeader extends Setting {
    @Override // com.oculus.panelapp.debug.settings.Setting
    public final void bind(Consumer<String> consumer) {
    }

    @Override // com.oculus.panelapp.debug.settings.Setting
    public final void getSetting() {
    }

    @Override // com.oculus.panelapp.debug.settings.Setting
    public final void setSetting(String str) {
    }

    @Override // com.oculus.panelapp.debug.settings.Setting
    public final void unbind() {
    }

    public CategoryHeader(String str) {
        super(new SettingInfo(str, SettingType.CATEGORY_HEADER, null));
    }
}
