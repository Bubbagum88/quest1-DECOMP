package com.oculus.panelapp.settings.ui;

import android.content.Context;
import android.net.Uri;
import android.text.TextUtils;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.panelapp.settings.sections.storage.SettingsStorageCategoryType;
import com.oculus.panelapp.settings.ui.BaseUISettingsItem;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SettingsStorageItem extends BaseUISettingsItem {
    private final SettingsStorageCategoryType mCategory;
    private final CheckboxHandler mCheckboxHandler;
    private final DeleteHandler mDeleteHandler;

    @Nullable
    private final Uri mImageUri;
    private final String mLayerName;
    private final String mName;
    private boolean mSelected;
    private final String mSubtitle;
    private final String mTitle;

    public interface CheckboxHandler {
        void check();
    }

    public interface DeleteHandler {
        void delete(boolean z);
    }

    @VisibleForTesting
    public SettingsStorageItem(Context context, String str, String str2, String str3, @Nullable Uri uri, SettingsStorageCategoryType settingsStorageCategoryType, String str4, DeleteHandler deleteHandler, CheckboxHandler checkboxHandler, boolean z) {
        super(context, new SystemUXDeviceConfig[0], null);
        this.mSelected = false;
        this.mName = str;
        this.mTitle = str2;
        this.mSubtitle = str3;
        this.mImageUri = uri;
        this.mCategory = settingsStorageCategoryType;
        this.mLayerName = str4;
        this.mDeleteHandler = deleteHandler;
        this.mCheckboxHandler = checkboxHandler;
        this.mSelected = z;
    }

    public boolean isSelected() {
        return this.mSelected;
    }

    public void setSelected(boolean z) {
        this.mSelected = z;
    }

    @Override // com.oculus.panelapp.settings.ui.BaseUISettingsItem
    public BaseUISettingsItem.ItemType getItemType() {
        return BaseUISettingsItem.ItemType.STORAGE_ITEM;
    }

    public SettingsStorageCategoryType getCategory() {
        return this.mCategory;
    }

    public String getLayerName() {
        return this.mLayerName;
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
    public String getName() {
        return this.mName;
    }

    @Nullable
    @Bindable
    public Uri getImageUri() {
        return this.mImageUri;
    }

    public DeleteHandler getDeleteHandler() {
        return this.mDeleteHandler;
    }

    public CheckboxHandler getCheckboxHandler() {
        return this.mCheckboxHandler;
    }

    public static class Builder extends BaseUISettingsItem.Builder {
        private SettingsStorageCategoryType mCategory;
        private CheckboxHandler mCheckboxHandler;
        private Context mContext;
        private DeleteHandler mDeleteHandler;

        @Nullable
        private Uri mImageUri;
        private String mLayerName;
        private String mName;
        private boolean mSelected;
        private String mSubtitle;
        private String mTitle;

        public Builder(Context context, String str, String str2, String str3, @Nullable Uri uri, boolean z, SettingsStorageCategoryType settingsStorageCategoryType, String str4, DeleteHandler deleteHandler, CheckboxHandler checkboxHandler) {
            this.mContext = context;
            this.mName = str;
            this.mTitle = str2;
            this.mSubtitle = str3;
            this.mImageUri = uri;
            this.mSelected = z;
            this.mCategory = settingsStorageCategoryType;
            this.mLayerName = str4;
            this.mDeleteHandler = deleteHandler;
            this.mCheckboxHandler = checkboxHandler;
        }

        @Override // com.oculus.panelapp.settings.ui.BaseUISettingsItem.Builder
        public BaseUISettingsItem build() {
            return new SettingsStorageItem(this.mContext, this.mName, this.mTitle, this.mSubtitle, this.mImageUri, this.mCategory, this.mLayerName, this.mDeleteHandler, this.mCheckboxHandler, this.mSelected);
        }
    }
}
