package com.oculus.panelapp.settings.ui;

import android.content.Context;
import androidx.annotation.StringRes;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.panelapp.settings.ui.BaseUISettingsItem;
import java.util.function.Supplier;

/* loaded from: classes2.dex */
public final class SettingsInfoBox extends BaseUISettingsItem {
    private final int mInfo;
    private final String mInfoUri;

    private SettingsInfoBox(Context context, SystemUXDeviceConfig[] systemUXDeviceConfigArr, Supplier<Boolean> supplier, @StringRes int i, String str) {
        super(context, systemUXDeviceConfigArr, supplier);
        this.mInfo = i;
        this.mInfoUri = str;
    }

    @Override // com.oculus.panelapp.settings.ui.BaseUISettingsItem
    public BaseUISettingsItem.ItemType getItemType() {
        return BaseUISettingsItem.ItemType.INFO_BOX;
    }

    public int getInfo() {
        return this.mInfo;
    }

    public String getInfoUri() {
        return this.mInfoUri;
    }

    public static class Builder extends BaseUISettingsItem.Builder {
        private final Context mContext;

        @StringRes
        private int mInfo;
        private String mInfoUri;
        private SystemUXDeviceConfig[] mSystemUXDeviceConfigs = new SystemUXDeviceConfig[0];
        private Supplier<Boolean> mVisibilityFetcher;

        public Builder(Context context) {
            this.mContext = context;
        }

        public Builder withGatekeepers(SystemUXDeviceConfig... systemUXDeviceConfigArr) {
            this.mSystemUXDeviceConfigs = systemUXDeviceConfigArr;
            return this;
        }

        public Builder visibilityFetcher(Supplier<Boolean> supplier) {
            this.mVisibilityFetcher = supplier;
            return this;
        }

        public Builder withInfo(@StringRes int i) {
            this.mInfo = i;
            return this;
        }

        public Builder withInfoUri(String str) {
            this.mInfoUri = str;
            return this;
        }

        @Override // com.oculus.panelapp.settings.ui.BaseUISettingsItem.Builder
        public SettingsInfoBox build() {
            return new SettingsInfoBox(this.mContext, this.mSystemUXDeviceConfigs, this.mVisibilityFetcher, this.mInfo, this.mInfoUri);
        }
    }
}
