package com.oculus.panelapp.settings.sections.storage;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SettingsStorageCategory {
    private SettingsStorageCategoryType mCategory;
    private long mSize;

    public SettingsStorageCategory(SettingsStorageCategoryType settingsStorageCategoryType, long j) {
        this.mCategory = settingsStorageCategoryType;
        this.mSize = j;
    }

    public SettingsStorageCategoryType getCategory() {
        return this.mCategory;
    }

    public long getSize() {
        return this.mSize;
    }
}
