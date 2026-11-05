package com.oculus.panelapp.settings.ui;

import android.content.Context;
import android.net.Uri;
import android.text.TextUtils;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import androidx.databinding.Bindable;
import androidx.databinding.library.baseAdapters.BR;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.ocui.OCEventHandler;
import com.oculus.panelapp.settings.ui.BaseUISettingsItem;
import com.oculus.panelapp.settings.ui.SettingsToggleActionType;
import com.oculus.panelapp.settings.util.SettingsLogger;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SettingsAppLocksItem extends BaseUISettingsItem {
    private final SettingsToggleActionType mActionType;
    private final CheckboxHandler mCheckboxHandler;
    private final Context mContext;

    @Nullable
    private final Uri mImageUri;
    private final String mPackageName;
    private boolean mSelected;
    private final String mSubtitle;
    private final String mTitle;

    public interface CheckboxHandler {
        void check();
    }

    private SettingsAppLocksItem(Context context, String str, String str2, String str3, @Nullable Uri uri, CheckboxHandler checkboxHandler, boolean z, SettingsToggleActionType.ToggleGetValueHandler toggleGetValueHandler, SettingsToggleActionType.ToggleSetValueHandler toggleSetValueHandler) {
        super(context, new SystemUXDeviceConfig[0], null);
        this.mSelected = false;
        this.mContext = context;
        this.mPackageName = str;
        this.mTitle = str2;
        this.mSubtitle = str3;
        this.mImageUri = uri;
        this.mCheckboxHandler = checkboxHandler;
        this.mSelected = z;
        this.mActionType = new SettingsToggleActionType.Builder().withGetValue(toggleGetValueHandler).withSetValue(toggleSetValueHandler).build();
    }

    @Bindable
    public boolean getSelected() {
        return this.mSelected;
    }

    public void setSelected(boolean z) {
        this.mSelected = z;
        try {
            notifyPropertyChanged(BR.selected);
        } catch (NoClassDefFoundError unused) {
        }
    }

    @Override // com.oculus.panelapp.settings.ui.BaseUISettingsItem
    public BaseUISettingsItem.ItemType getItemType() {
        return BaseUISettingsItem.ItemType.APP_LOCKS_ITEM;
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

    public CheckboxHandler getCheckboxHandler() {
        return this.mCheckboxHandler;
    }

    public void buildView(SettingsAppLocksListItem settingsAppLocksListItem, OCEventHandler oCEventHandler, SettingsLogger settingsLogger) {
        SettingsToggleActionType settingsToggleActionType = this.mActionType;
        if (settingsToggleActionType != null) {
            settingsToggleActionType.buildView(settingsAppLocksListItem.getSettingID(), settingsAppLocksListItem.getToggle(), oCEventHandler, settingsLogger);
        }
    }

    public void onClickCheckbox() {
        setSelected(!getSelected());
        this.mCheckboxHandler.check();
    }

    public static class Builder extends BaseUISettingsItem.Builder {
        private CheckboxHandler mCheckboxHandler;
        private Context mContext;
        private SettingsToggleActionType.ToggleGetValueHandler mGetValue;

        @Nullable
        private Uri mImageUri;
        private String mPackageName;
        private boolean mSelected = false;
        private SettingsToggleActionType.ToggleSetValueHandler mSetValue;
        private String mSubtitle;
        private String mTitle;

        public Builder(Context context, String str, String str2, String str3, @Nullable Uri uri, SettingsToggleActionType.ToggleGetValueHandler toggleGetValueHandler, SettingsToggleActionType.ToggleSetValueHandler toggleSetValueHandler, CheckboxHandler checkboxHandler) {
            this.mContext = context;
            this.mPackageName = str;
            this.mTitle = str2;
            this.mSubtitle = str3;
            this.mImageUri = uri;
            this.mCheckboxHandler = checkboxHandler;
            this.mGetValue = toggleGetValueHandler;
            this.mSetValue = toggleSetValueHandler;
        }

        @Override // com.oculus.panelapp.settings.ui.BaseUISettingsItem.Builder
        public BaseUISettingsItem build() {
            return new SettingsAppLocksItem(this.mContext, this.mPackageName, this.mTitle, this.mSubtitle, this.mImageUri, this.mCheckboxHandler, this.mSelected, this.mGetValue, this.mSetValue);
        }
    }
}
