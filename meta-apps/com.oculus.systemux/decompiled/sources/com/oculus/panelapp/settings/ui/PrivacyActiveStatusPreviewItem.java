package com.oculus.panelapp.settings.ui;

import android.content.Context;
import android.content.res.Resources;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.ocui.R;
import com.oculus.horizoncontent.profile.SelfVRProfileContent;
import com.oculus.ocui.OCProfilePhoto;
import com.oculus.panelapp.settings.databinding.SettingsPrivacyActiveStatusPreviewItemBinding;
import com.oculus.panelapp.settings.ui.BaseUISettingsItem;
import com.oculus.tablet.utils.ProfilePictureHelperBase;
import java.util.Optional;
import java.util.function.Supplier;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PrivacyActiveStatusPreviewItem extends BaseUISettingsItem {
    private final Context mContext;

    @Nullable
    private final String mDisplayName;

    @Nullable
    private final SelfVRProfileContent mHorizonUser;
    private boolean mIsActiveStatusEnabled;
    private boolean mIsRichPresenceEnabled;
    private final ProfilePictureHelperBase mProfilePictureHelperBase;

    public PrivacyActiveStatusPreviewItem(Context context, @Nullable SelfVRProfileContent selfVRProfileContent, @Nullable String str, boolean z, boolean z2, ProfilePictureHelperBase profilePictureHelperBase, SystemUXDeviceConfig[] systemUXDeviceConfigArr, @Nullable Supplier<Boolean> supplier) {
        super(context, systemUXDeviceConfigArr, supplier);
        this.mContext = context;
        this.mHorizonUser = selfVRProfileContent;
        this.mDisplayName = str;
        this.mIsActiveStatusEnabled = z;
        this.mIsRichPresenceEnabled = z2;
        this.mProfilePictureHelperBase = profilePictureHelperBase;
    }

    @Override // com.oculus.panelapp.settings.ui.BaseUISettingsItem
    public BaseUISettingsItem.ItemType getItemType() {
        return BaseUISettingsItem.ItemType.PRIVACY_ACTIVE_STATUS_PREVIEW;
    }

    public void setActiveStatusEnabled(boolean z) {
        this.mIsActiveStatusEnabled = z;
    }

    public void setRichPresenceEnabled(boolean z) {
        this.mIsRichPresenceEnabled = z;
    }

    public void buildView(SettingsPrivacyActiveStatusPreviewItemBinding settingsPrivacyActiveStatusPreviewItemBinding) throws Resources.NotFoundException {
        settingsPrivacyActiveStatusPreviewItemBinding.privacyActiveStatusPreviewUsername.setText((String) Optional.ofNullable(this.mDisplayName).orElse(""));
        if (this.mHorizonUser != null) {
            this.mProfilePictureHelperBase.setImageViewFromUrl(settingsPrivacyActiveStatusPreviewItemBinding.privacyActiveStatusProfilePhoto, this.mHorizonUser.getProfilePictureUri(), false, ProfilePictureHelperBase.RenderFlags.V2, true);
        }
        int color = this.mContext.getResources().getColor(R.color.octypography_positive_color);
        int color2 = this.mContext.getResources().getColor(R.color.octypography_secondary_color);
        if (this.mIsActiveStatusEnabled) {
            settingsPrivacyActiveStatusPreviewItemBinding.privacyActiveStatusText.setTextColor(color);
            settingsPrivacyActiveStatusPreviewItemBinding.privacyActiveStatusProfilePhoto.setBadge(OCProfilePhoto.ProfileBadge.ONLINE);
            settingsPrivacyActiveStatusPreviewItemBinding.privacyActiveStatusIcon.setImageDrawable(this.mContext.getResources().getDrawable(R.drawable.oc_icon_headset_filled_16));
            settingsPrivacyActiveStatusPreviewItemBinding.privacyActiveStatusIcon.setColorFilter(color);
            settingsPrivacyActiveStatusPreviewItemBinding.privacyActiveStatusIcon.setVisibility(0);
            settingsPrivacyActiveStatusPreviewItemBinding.privacyActiveStatusText.setText(this.mContext.getResources().getString(com.oculus.panelapp.settings.R.string.settings_privacy_active_status_preview_online));
            if (this.mIsRichPresenceEnabled) {
                settingsPrivacyActiveStatusPreviewItemBinding.privacyActiveStatusText.setText(this.mContext.getResources().getString(com.oculus.panelapp.settings.R.string.notifications_default_title));
                return;
            }
            return;
        }
        settingsPrivacyActiveStatusPreviewItemBinding.privacyActiveStatusText.setTextColor(color2);
        settingsPrivacyActiveStatusPreviewItemBinding.privacyActiveStatusText.setText(this.mContext.getResources().getString(com.oculus.panelapp.settings.R.string.settings_privacy_active_status_preview_offline));
        settingsPrivacyActiveStatusPreviewItemBinding.privacyActiveStatusProfilePhoto.setBadge(OCProfilePhoto.ProfileBadge.OFFLINE);
        settingsPrivacyActiveStatusPreviewItemBinding.privacyActiveStatusIcon.setImageDrawable(null);
        settingsPrivacyActiveStatusPreviewItemBinding.privacyActiveStatusIcon.setVisibility(8);
    }

    public static class Builder extends BaseUISettingsItem.Builder {
        private final Context mContext;

        @Nullable
        private String mDisplayName;

        @Nullable
        private SelfVRProfileContent mHorizonUser;
        private boolean mIsActiveStatusEnabled;
        private boolean mIsRichPresenceEnabled;
        private final ProfilePictureHelperBase mProfilePictureHelperBase;
        private SystemUXDeviceConfig[] mSystemUXDeviceConfigs = new SystemUXDeviceConfig[0];

        @Nullable
        private Supplier<Boolean> mVisibilityFetcher;

        public Builder(Context context, ProfilePictureHelperBase profilePictureHelperBase) {
            this.mContext = context;
            this.mProfilePictureHelperBase = profilePictureHelperBase;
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

        public Builder withIsActiveStatusEnabled(boolean z) {
            this.mIsActiveStatusEnabled = z;
            return this;
        }

        public Builder withIsRichPresenceEnabled(boolean z) {
            this.mIsRichPresenceEnabled = z;
            return this;
        }

        public Builder visibilityFetcher(Supplier<Boolean> supplier) {
            this.mVisibilityFetcher = supplier;
            return this;
        }

        @Override // com.oculus.panelapp.settings.ui.BaseUISettingsItem.Builder
        public BaseUISettingsItem build() {
            return new PrivacyActiveStatusPreviewItem(this.mContext, this.mHorizonUser, this.mDisplayName, this.mIsActiveStatusEnabled, this.mIsRichPresenceEnabled, this.mProfilePictureHelperBase, this.mSystemUXDeviceConfigs, this.mVisibilityFetcher);
        }
    }
}
