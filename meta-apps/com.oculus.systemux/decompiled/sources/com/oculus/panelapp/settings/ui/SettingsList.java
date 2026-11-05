package com.oculus.panelapp.settings.ui;

import androidx.annotation.NonNull;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.settings.ui.BaseUISettingsItem;
import java.util.ArrayList;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SettingsList {
    private final List<BaseUISettingsItem> mSettingsItems = new ArrayList();

    public void addSettingsItem(@NonNull BaseUISettingsItem.Builder builder) {
        this.mSettingsItems.add(builder.build());
    }

    public void updateSettingsItem(int i, @NonNull BaseUISettingsItem.Builder builder) {
        this.mSettingsItems.set(i, builder.build());
    }

    public List<BaseUISettingsItem> getSettingsItems() {
        return this.mSettingsItems;
    }

    public void clear() {
        this.mSettingsItems.clear();
    }
}
