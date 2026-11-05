package com.oculus.panelapp.settings.ui;

import android.content.Context;
import androidx.annotation.Nullable;
import androidx.databinding.BaseObservable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import java.util.function.Supplier;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public abstract class BaseUISettingsItem extends BaseObservable {
    private final Context mContext;
    private boolean mCurrentVisibility = true;
    private final SystemUXDeviceConfig[] mSystemUXDeviceConfigs;

    @Nullable
    private final Supplier<Boolean> mVisibilityFetcher;

    public static abstract class Builder {
        public abstract BaseUISettingsItem build();
    }

    enum ItemType {
        DESCRIPTIVE_TEXT,
        ENVIRONMENT_TILE,
        IMAGE,
        INFO_BOX,
        LIST_ITEM,
        NULL_STATE,
        STORAGE_SUMMARY_ITEM,
        STORAGE_METERBAR_ITEM,
        STORAGE_CATEGORY_ITEM,
        STORAGE_FILTER_SORTER_ITEM,
        STORAGE_ITEM,
        GRID_LIST,
        TOGGLE_ITEM,
        CUSTOMIZATION_TILE,
        PRIVACY_ACTIVITY_STATUS_PREVIEW,
        PRIVACY_FOA_PROFILE_ENTRY,
        PRIVACY_ACTIVE_STATUS_PREVIEW,
        APP_LOCKS_ITEM,
        APP_NOTIFICATIONS_ITEM
    }

    public abstract ItemType getItemType();

    public BaseUISettingsItem(Context context, SystemUXDeviceConfig[] systemUXDeviceConfigArr, @Nullable Supplier<Boolean> supplier) {
        this.mContext = context;
        this.mSystemUXDeviceConfigs = systemUXDeviceConfigArr;
        this.mVisibilityFetcher = supplier;
    }

    private boolean passesGatekeepers() {
        for (SystemUXDeviceConfig systemUXDeviceConfig : this.mSystemUXDeviceConfigs) {
            if (!DeviceConfigHelper.getBoolean(this.mContext, systemUXDeviceConfig)) {
                return false;
            }
        }
        return true;
    }

    public boolean isVisible() {
        Supplier<Boolean> supplier = this.mVisibilityFetcher;
        if (supplier == null) {
            return this.mCurrentVisibility && passesGatekeepers();
        }
        Boolean bool = supplier.get();
        return bool != null ? bool.booleanValue() && this.mCurrentVisibility && passesGatekeepers() : this.mCurrentVisibility && passesGatekeepers();
    }

    public void setCurrentVisibility(boolean z) {
        this.mCurrentVisibility = z;
    }
}
