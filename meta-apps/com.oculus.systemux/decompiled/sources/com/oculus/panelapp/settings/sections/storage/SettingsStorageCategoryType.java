package com.oculus.panelapp.settings.sections.storage;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.settings.R;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public enum SettingsStorageCategoryType {
    APP(R.string.settings_storage_data_application_type, com.oculus.common.ocui.R.color.oc_red_30),
    DISABLED_APPS(R.string.settings_storage_data_disabled_app_type, com.oculus.common.ocui.R.color.oc_red_20),
    ENVIRONMENT(R.string.settings_storage_data_environments_type, com.oculus.common.ocui.R.color.oc_aqua_60),
    IMAGE(R.string.settings_storage_data_images_type, com.oculus.common.ocui.R.color.oc_yellow_60),
    SYSTEM(R.string.settings_storage_data_system_type, com.oculus.common.ocui.R.color.oc_gray_50),
    DOWNLOAD(R.string.settings_storage_data_download_type, com.oculus.common.ocui.R.color.oc_purple_30),
    UNKNOWN_SOURCES(R.string.settings_storage_data_unknown_source_type, com.oculus.common.ocui.R.color.oc_pink_60),
    USERS(R.string.settings_storage_data_user_type, com.oculus.common.ocui.R.color.oc_green_60),
    VIDEO(R.string.settings_storage_data_video_type, com.oculus.common.ocui.R.color.oc_orange_60),
    TRACKED_KEYBOARD(R.string.settings_storage_data_tracked_keyboard_type, com.oculus.common.ocui.R.color.oc_gray_50),
    AVAILABLE(R.string.settings_storage_data_available_type, com.oculus.common.ocui.R.attr.ocSliderBackground);

    private final int mColorId;
    private final int mNameId;

    SettingsStorageCategoryType(int i, int i2) {
        this.mNameId = i;
        this.mColorId = i2;
    }

    public int getNameId() {
        return this.mNameId;
    }

    public int getColorId() {
        return this.mColorId;
    }
}
