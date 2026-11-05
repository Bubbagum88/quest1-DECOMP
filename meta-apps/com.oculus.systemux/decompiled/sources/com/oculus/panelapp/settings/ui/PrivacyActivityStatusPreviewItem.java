package com.oculus.panelapp.settings.ui;

import android.content.Context;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.horizoncontent.profile.SelfVRProfileContent;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.databinding.SettingsPrivacyActivityStatusPreviewItemBinding;
import com.oculus.panelapp.settings.ui.BaseUISettingsItem;
import java.util.Optional;
import java.util.function.Supplier;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PrivacyActivityStatusPreviewItem extends BaseUISettingsItem {
    private final Context mContext;

    @Nullable
    private final String mDisplayName;

    @Nullable
    private final SelfVRProfileContent mHorizonUser;

    public PrivacyActivityStatusPreviewItem(Context context, @Nullable SelfVRProfileContent selfVRProfileContent, @Nullable String str, SystemUXDeviceConfig[] systemUXDeviceConfigArr, @Nullable Supplier<Boolean> supplier) {
        super(context, systemUXDeviceConfigArr, supplier);
        this.mContext = context;
        this.mDisplayName = str;
        this.mHorizonUser = selfVRProfileContent;
    }

    @Override // com.oculus.panelapp.settings.ui.BaseUISettingsItem
    public BaseUISettingsItem.ItemType getItemType() {
        return BaseUISettingsItem.ItemType.PRIVACY_ACTIVITY_STATUS_PREVIEW;
    }

    public void buildView(SettingsPrivacyActivityStatusPreviewItemBinding settingsPrivacyActivityStatusPreviewItemBinding) {
        settingsPrivacyActivityStatusPreviewItemBinding.privacyActivityStatusPreview.setBackgroundResource(R.drawable.settings_privacy_preview_card_background);
        settingsPrivacyActivityStatusPreviewItemBinding.privacyActivityStatusNotificationBody.setText(this.mContext.getResources().getString(R.string.settings_privacy_activity_status_preview_body, (String) Optional.ofNullable(this.mDisplayName).orElse("")));
        if (this.mHorizonUser != null) {
            settingsPrivacyActivityStatusPreviewItemBinding.privacyActivityStatusAppTile.setProfilePhotoUrl(this.mHorizonUser.getProfilePictureUri());
        }
    }

    public static class Builder extends BaseUISettingsItem.Builder {
        private final Context mContext;

        @Nullable
        private String mDisplayName;

        @Nullable
        private SelfVRProfileContent mHorizonUser;
        private SystemUXDeviceConfig[] mSystemUXDeviceConfigs = new SystemUXDeviceConfig[0];

        @Nullable
        private Supplier<Boolean> mVisibilityFetcher;

        public Builder(Context context) {
            this.mContext = context;
        }

        public Builder withGatekeepers(SystemUXDeviceConfig... systemUXDeviceConfigArr) {
            this.mSystemUXDeviceConfigs = systemUXDeviceConfigArr;
            return this;
        }

        public Builder withHorizonUser(SelfVRProfileContent selfVRProfileContent) {
            this.mHorizonUser = selfVRProfileContent;
            return this;
        }

        public Builder withDisplayName(@Nullable String str) {
            this.mDisplayName = str;
            return this;
        }

        public Builder visibilityFetcher(Supplier<Boolean> supplier) {
            this.mVisibilityFetcher = supplier;
            return this;
        }

        @Override // com.oculus.panelapp.settings.ui.BaseUISettingsItem.Builder
        public BaseUISettingsItem build() {
            return new PrivacyActivityStatusPreviewItem(this.mContext, this.mHorizonUser, this.mDisplayName, this.mSystemUXDeviceConfigs, this.mVisibilityFetcher);
        }
    }
}
