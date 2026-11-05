package com.oculus.panelapp.settings.ui;

import android.content.Context;
import android.graphics.drawable.Drawable;
import androidx.annotation.StringRes;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.panelapp.settings.ui.BaseUISettingsItem;
import com.oculus.panelapp.settings.ui.SettingsButtonActionType;
import com.oculus.panelapp.settings.util.SettingsLogger;
import java.util.function.Supplier;

/* loaded from: classes2.dex */
public class SettingsDescriptiveText extends BaseUISettingsItem {
    private final String mBody;
    private final String mBodyUri;
    private final SettingsButtonActionType mButton;
    private final String mHeader;
    private final String mID;

    public SettingsDescriptiveText(Context context, String str, String str2, String str3, String str4, SystemUXDeviceConfig[] systemUXDeviceConfigArr, Supplier<Boolean> supplier, SettingsButtonActionType settingsButtonActionType) {
        super(context, systemUXDeviceConfigArr, supplier);
        this.mHeader = str;
        this.mBody = str2;
        this.mBodyUri = str3;
        this.mButton = settingsButtonActionType;
        this.mID = str4;
    }

    @Override // com.oculus.panelapp.settings.ui.BaseUISettingsItem
    public BaseUISettingsItem.ItemType getItemType() {
        return BaseUISettingsItem.ItemType.DESCRIPTIVE_TEXT;
    }

    public String getHeader() {
        String str = this.mHeader;
        return str != null ? str : "";
    }

    public String getBody() {
        String str = this.mBody;
        return str != null ? str : "";
    }

    public String getBodyUri() {
        return this.mBodyUri;
    }

    public String getSettingID() {
        return this.mID;
    }

    public boolean isHeaderVisible() {
        return this.mHeader != null;
    }

    public boolean isBodyVisible() {
        return this.mBody != null;
    }

    public boolean isButtonVisible() {
        return this.mButton != null;
    }

    public String getButtonText() {
        if (isButtonVisible()) {
            return this.mButton.getTitle();
        }
        return null;
    }

    public boolean isButtonEnabled() {
        return isButtonVisible() && this.mButton.getEnabled();
    }

    public Drawable getButtonIcon() {
        if (isButtonVisible()) {
            return this.mButton.getIcon();
        }
        return null;
    }

    public void clickButton(SettingsLogger settingsLogger) {
        SettingsButtonActionType settingsButtonActionType = this.mButton;
        if (settingsButtonActionType != null) {
            settingsButtonActionType.onClick();
            settingsLogger.logButtonClick(this.mID);
        }
    }

    public static class Builder extends BaseUISettingsItem.Builder {
        private String mBody;
        private String mBodyUri;
        private SettingsButtonActionType mButton;
        private final Context mContext;
        private String mHeader;
        private Supplier<Boolean> mVisibilityFetcher;
        private SystemUXDeviceConfig[] mSystemUXDeviceConfigs = new SystemUXDeviceConfig[0];
        private String mID = "";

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

        public Builder withHeader(@StringRes int i) {
            this.mHeader = this.mContext.getResources().getString(i);
            return this;
        }

        public Builder withHeader(String str) {
            this.mHeader = str;
            return this;
        }

        public Builder withBody(@StringRes int i) {
            this.mBody = this.mContext.getResources().getString(i);
            return this;
        }

        public Builder withBody(String str) {
            this.mBody = str;
            return this;
        }

        public Builder withBodyUri(String str) {
            this.mBodyUri = str;
            return this;
        }

        public Builder withButton(SettingsButtonActionType.Builder builder) {
            this.mButton = builder.build();
            return this;
        }

        public Builder withSettingID(String str) {
            this.mID = str;
            return this;
        }

        @Override // com.oculus.panelapp.settings.ui.BaseUISettingsItem.Builder
        public BaseUISettingsItem build() {
            return new SettingsDescriptiveText(this.mContext, this.mHeader, this.mBody, this.mBodyUri, this.mID, this.mSystemUXDeviceConfigs, this.mVisibilityFetcher, this.mButton);
        }
    }
}
