package com.oculus.panelapp.settings.ui;

import android.content.Context;
import android.text.TextUtils;
import androidx.annotation.Nullable;
import androidx.annotation.StringRes;
import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.panelapp.settings.ui.BaseUISettingsItem;
import java.util.function.Supplier;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class SettingsStorageSummaryItem extends BaseUISettingsItem {

    @Nullable
    private final Supplier<String> mSummary;
    private final String mTitle;

    private SettingsStorageSummaryItem(Context context, String str, @Nullable Supplier<String> supplier) {
        super(context, new SystemUXDeviceConfig[0], null);
        this.mTitle = str;
        this.mSummary = supplier;
    }

    @Override // com.oculus.panelapp.settings.ui.BaseUISettingsItem
    public BaseUISettingsItem.ItemType getItemType() {
        return BaseUISettingsItem.ItemType.STORAGE_SUMMARY_ITEM;
    }

    @Bindable
    public String getTitle() {
        return TextUtils.isEmpty(this.mTitle) ? "" : this.mTitle;
    }

    @Bindable
    public String getSummary() {
        String str;
        Supplier<String> supplier = this.mSummary;
        return (supplier == null || (str = supplier.get()) == null) ? "" : str;
    }

    public static class Builder extends BaseUISettingsItem.Builder {
        private final Context mContext;

        @Nullable
        private Supplier<String> mSummary;
        private String mTitle;

        public Builder(Context context, @StringRes int i, @Nullable Supplier<String> supplier) {
            this.mContext = context;
            this.mTitle = this.mContext.getResources().getString(i);
            this.mSummary = supplier;
        }

        @Override // com.oculus.panelapp.settings.ui.BaseUISettingsItem.Builder
        public BaseUISettingsItem build() {
            return new SettingsStorageSummaryItem(this.mContext, this.mTitle, this.mSummary);
        }
    }
}
