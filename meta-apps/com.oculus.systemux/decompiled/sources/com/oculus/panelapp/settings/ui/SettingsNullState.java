package com.oculus.panelapp.settings.ui;

import android.content.Context;
import androidx.annotation.StringRes;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.panelapp.settings.ui.BaseUISettingsItem;
import java.util.function.Supplier;

/* loaded from: classes2.dex */
public final class SettingsNullState extends BaseUISettingsItem {
    private final String mSubtitle;
    private final String mTitle;

    private SettingsNullState(Context context, SystemUXDeviceConfig[] systemUXDeviceConfigArr, Supplier<Boolean> supplier, String str, String str2) {
        super(context, systemUXDeviceConfigArr, supplier);
        this.mTitle = str;
        this.mSubtitle = str2;
    }

    @Override // com.oculus.panelapp.settings.ui.BaseUISettingsItem
    public BaseUISettingsItem.ItemType getItemType() {
        return BaseUISettingsItem.ItemType.NULL_STATE;
    }

    public String getTitle() {
        return this.mTitle;
    }

    public String getSubtitle() {
        return this.mSubtitle;
    }

    public static class Builder extends BaseUISettingsItem.Builder {
        private final Context mContext;
        private String mSubtitle;
        private SystemUXDeviceConfig[] mSystemUXDeviceConfigs = new SystemUXDeviceConfig[0];
        private String mTitle;
        private Supplier<Boolean> mVisibilityFetcher;

        public Builder(Context context) {
            this.mContext = context;
        }

        public Builder withTitle(@StringRes int i) {
            this.mTitle = this.mContext.getResources().getString(i);
            return this;
        }

        public Builder withSubtitle(@StringRes int i) {
            this.mSubtitle = this.mContext.getResources().getString(i);
            return this;
        }

        public Builder withSubtitle(String str) {
            this.mSubtitle = str;
            return this;
        }

        public Builder withDeviceConfigs(SystemUXDeviceConfig... systemUXDeviceConfigArr) {
            this.mSystemUXDeviceConfigs = systemUXDeviceConfigArr;
            return this;
        }

        public Builder visibilityFetcher(Supplier<Boolean> supplier) {
            this.mVisibilityFetcher = supplier;
            return this;
        }

        @Override // com.oculus.panelapp.settings.ui.BaseUISettingsItem.Builder
        public BaseUISettingsItem build() {
            return new SettingsNullState(this.mContext, this.mSystemUXDeviceConfigs, this.mVisibilityFetcher, this.mTitle, this.mSubtitle);
        }
    }
}
