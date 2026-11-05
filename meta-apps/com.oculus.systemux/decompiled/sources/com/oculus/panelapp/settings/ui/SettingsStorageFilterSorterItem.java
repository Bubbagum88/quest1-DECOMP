package com.oculus.panelapp.settings.ui;

import android.content.Context;
import android.text.TextUtils;
import androidx.annotation.StringRes;
import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.panelapp.settings.sections.storage.SettingsStorageCategoryType;
import com.oculus.panelapp.settings.ui.BaseUISettingsItem;
import com.oculus.panelapp.settings.ui.SettingsStorageFilterSorter;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class SettingsStorageFilterSorterItem extends BaseUISettingsItem {
    private SettingsDropdownVisibilityHandler mFilterDropdownVisibilityHandler;
    private OnFilterSelectedHandler mOnFilterSelectedHandler;
    private OnSorterSelectedHandler mOnSorterSelectedHandler;
    private SettingsStorageCategoryType mSelectedFilter;
    private SettingsStorageFilterSorter.SorterType mSelectedSorter;
    private SettingsDropdownVisibilityHandler mSorterDropdownVisibilityHandler;
    private final String mTitle;

    public interface OnFilterSelectedHandler {
        boolean onSelect(SettingsStorageCategoryType settingsStorageCategoryType);
    }

    public interface OnSorterSelectedHandler {
        boolean onSelect(SettingsStorageFilterSorter.SorterType sorterType);
    }

    private SettingsStorageFilterSorterItem(Context context, String str, SettingsStorageCategoryType settingsStorageCategoryType, SettingsStorageFilterSorter.SorterType sorterType, OnFilterSelectedHandler onFilterSelectedHandler, OnSorterSelectedHandler onSorterSelectedHandler, SettingsDropdownVisibilityHandler settingsDropdownVisibilityHandler, SettingsDropdownVisibilityHandler settingsDropdownVisibilityHandler2) {
        super(context, new SystemUXDeviceConfig[0], null);
        this.mTitle = str;
        this.mSelectedFilter = settingsStorageCategoryType;
        this.mSelectedSorter = sorterType;
        this.mOnFilterSelectedHandler = onFilterSelectedHandler;
        this.mOnSorterSelectedHandler = onSorterSelectedHandler;
        this.mFilterDropdownVisibilityHandler = settingsDropdownVisibilityHandler;
        this.mSorterDropdownVisibilityHandler = settingsDropdownVisibilityHandler2;
    }

    @Override // com.oculus.panelapp.settings.ui.BaseUISettingsItem
    public BaseUISettingsItem.ItemType getItemType() {
        return BaseUISettingsItem.ItemType.STORAGE_FILTER_SORTER_ITEM;
    }

    @Bindable
    public String getTitle() {
        return TextUtils.isEmpty(this.mTitle) ? "" : this.mTitle;
    }

    @Bindable
    public SettingsStorageCategoryType getSelectedFilter() {
        return this.mSelectedFilter;
    }

    @Bindable
    public SettingsStorageFilterSorter.SorterType getSelectedSorter() {
        return this.mSelectedSorter;
    }

    public SettingsDropdownVisibilityHandler getFilterDropdownVisibilityHandler() {
        return this.mFilterDropdownVisibilityHandler;
    }

    public SettingsDropdownVisibilityHandler getSorterDropdownVisibilityHandler() {
        return this.mSorterDropdownVisibilityHandler;
    }

    public OnFilterSelectedHandler getOnFilterSelectedHandler() {
        return this.mOnFilterSelectedHandler;
    }

    public OnSorterSelectedHandler getOnSorterSelectedHandler() {
        return this.mOnSorterSelectedHandler;
    }

    public static class Builder extends BaseUISettingsItem.Builder {
        private final Context mContext;
        private SettingsDropdownVisibilityHandler mFilterDropdownVisibilityHandler;
        private OnFilterSelectedHandler mOnFilterSelectedHandler;
        private OnSorterSelectedHandler mOnSorterSelectedHandler;
        private SettingsStorageCategoryType mSelectedFilter;
        private SettingsStorageFilterSorter.SorterType mSelectedSorter;
        private SettingsDropdownVisibilityHandler mSorterDropdownVisibilityHandler;
        private String mTitle;

        public Builder(Context context, @StringRes int i, SettingsStorageCategoryType settingsStorageCategoryType, SettingsStorageFilterSorter.SorterType sorterType, OnFilterSelectedHandler onFilterSelectedHandler, OnSorterSelectedHandler onSorterSelectedHandler, SettingsDropdownVisibilityHandler settingsDropdownVisibilityHandler, SettingsDropdownVisibilityHandler settingsDropdownVisibilityHandler2) {
            this.mContext = context;
            this.mTitle = this.mContext.getResources().getString(i);
            this.mSelectedFilter = settingsStorageCategoryType;
            this.mSelectedSorter = sorterType;
            this.mOnFilterSelectedHandler = onFilterSelectedHandler;
            this.mOnSorterSelectedHandler = onSorterSelectedHandler;
            this.mFilterDropdownVisibilityHandler = settingsDropdownVisibilityHandler;
            this.mSorterDropdownVisibilityHandler = settingsDropdownVisibilityHandler2;
        }

        @Override // com.oculus.panelapp.settings.ui.BaseUISettingsItem.Builder
        public BaseUISettingsItem build() {
            return new SettingsStorageFilterSorterItem(this.mContext, this.mTitle, this.mSelectedFilter, this.mSelectedSorter, this.mOnFilterSelectedHandler, this.mOnSorterSelectedHandler, this.mFilterDropdownVisibilityHandler, this.mSorterDropdownVisibilityHandler);
        }
    }
}
