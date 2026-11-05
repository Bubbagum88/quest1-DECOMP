package com.oculus.panelapp.settings.ui;

import android.content.Context;
import android.net.Uri;
import android.text.TextUtils;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.ocui.OCEventHandler;
import com.oculus.panelapp.settings.ui.BaseUISettingsItem;
import com.oculus.panelapp.settings.ui.SettingsToggleActionType;
import com.oculus.panelapp.settings.util.SettingsLogger;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SettingsAppNotificationsItem extends BaseUISettingsItem {
    private final SettingsToggleActionType mActionType;
    private final Context mContext;

    @Nullable
    private final Uri mImageUri;
    private final String mPackageName;
    private final String mSubtitle;
    private final String mTitle;

    private SettingsAppNotificationsItem(Context context, String str, String str2, String str3, @Nullable Uri uri, SettingsToggleActionType.ToggleGetValueHandler toggleGetValueHandler, SettingsToggleActionType.ToggleSetValueHandler toggleSetValueHandler) {
        super(context, new SystemUXDeviceConfig[0], null);
        this.mContext = context;
        this.mPackageName = str;
        this.mTitle = str2;
        this.mSubtitle = str3;
        this.mImageUri = uri;
        this.mActionType = new SettingsToggleActionType.Builder().withGetValue(toggleGetValueHandler).withSetValue(toggleSetValueHandler).build();
    }

    @Override // com.oculus.panelapp.settings.ui.BaseUISettingsItem
    public BaseUISettingsItem.ItemType getItemType() {
        return BaseUISettingsItem.ItemType.APP_NOTIFICATIONS_ITEM;
    }

    @VisibleForTesting
    public SettingsToggleActionType getToggle() {
        return this.mActionType;
    }

    @Bindable
    public String getName() {
        return this.mPackageName;
    }

    @Bindable
    public String getTitle() {
        return TextUtils.isEmpty(this.mTitle) ? "" : this.mTitle;
    }

    @Bindable
    public String getSubtitle() {
        return this.mSubtitle;
    }

    @Bindable
    public String getPackageName() {
        return this.mPackageName;
    }

    @Nullable
    @Bindable
    public Uri getImageUri() {
        return this.mImageUri;
    }

    public void buildView(SettingsAppNotificationsListItem settingsAppNotificationsListItem, OCEventHandler oCEventHandler, SettingsLogger settingsLogger) {
        SettingsToggleActionType settingsToggleActionType = this.mActionType;
        if (settingsToggleActionType != null) {
            settingsToggleActionType.buildView(settingsAppNotificationsListItem.getSettingID(), settingsAppNotificationsListItem.getToggle(), oCEventHandler, settingsLogger);
        }
    }

    public static class Builder extends BaseUISettingsItem.Builder {
        private Context mContext;
        private SettingsToggleActionType.ToggleGetValueHandler mGetValue;

        @Nullable
        private Uri mImageUri;
        private String mPackageName;
        private SettingsToggleActionType.ToggleSetValueHandler mSetValue;
        private String mSubtitle;
        private String mTitle;

        public Builder(Context context, String str, String str2, String str3, @Nullable Uri uri, SettingsToggleActionType.ToggleGetValueHandler toggleGetValueHandler, SettingsToggleActionType.ToggleSetValueHandler toggleSetValueHandler) {
            this.mContext = context;
            this.mPackageName = str;
            this.mTitle = str2;
            this.mSubtitle = str3;
            this.mImageUri = uri;
            this.mGetValue = toggleGetValueHandler;
            this.mSetValue = toggleSetValueHandler;
        }

        @Override // com.oculus.panelapp.settings.ui.BaseUISettingsItem.Builder
        public BaseUISettingsItem build() {
            return new SettingsAppNotificationsItem(this.mContext, this.mPackageName, this.mTitle, this.mSubtitle, this.mImageUri, this.mGetValue, this.mSetValue);
        }
    }
}
