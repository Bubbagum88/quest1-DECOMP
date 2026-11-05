package com.oculus.panelapp.settings.ui;

import android.content.Context;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.panelapp.settings.databinding.SettingsPrivacyFoaProfileEntryItemBinding;
import com.oculus.panelapp.settings.sections.privacy.FOAProfile;
import com.oculus.panelapp.settings.sections.privacy.FOAProfileUtil;
import com.oculus.panelapp.settings.ui.BaseUISettingsItem;
import com.oculus.tablet.utils.ProfilePictureHelperBase;
import java.util.function.Supplier;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PrivacyFOAProfileEntryItem extends BaseUISettingsItem {
    private final Context mContext;

    @Nullable
    private final FOAProfile mFOAProfile;
    private final FOAProfileUtil.FOAProfileDisplayOptions mFOAProfileDisplayOptions;
    private final ProfilePictureHelperBase mProfilePictureHelperBase;

    public PrivacyFOAProfileEntryItem(Context context, @Nullable FOAProfile fOAProfile, SystemUXDeviceConfig[] systemUXDeviceConfigArr, FOAProfileUtil.FOAProfileDisplayOptions fOAProfileDisplayOptions, ProfilePictureHelperBase profilePictureHelperBase, @Nullable Supplier<Boolean> supplier) {
        super(context, systemUXDeviceConfigArr, supplier);
        this.mContext = context;
        this.mFOAProfile = fOAProfile;
        this.mFOAProfileDisplayOptions = fOAProfileDisplayOptions;
        this.mProfilePictureHelperBase = profilePictureHelperBase;
    }

    @Override // com.oculus.panelapp.settings.ui.BaseUISettingsItem
    public BaseUISettingsItem.ItemType getItemType() {
        return BaseUISettingsItem.ItemType.PRIVACY_FOA_PROFILE_ENTRY;
    }

    public void buildView(SettingsPrivacyFoaProfileEntryItemBinding settingsPrivacyFoaProfileEntryItemBinding) {
        if (this.mFOAProfile != null) {
            this.mProfilePictureHelperBase.setImageViewFromUrl(settingsPrivacyFoaProfileEntryItemBinding.privacyFOAProfilePhoto, this.mFOAProfile.getProfilePictureUrl(), false, ProfilePictureHelperBase.RenderFlags.V2, true);
            settingsPrivacyFoaProfileEntryItemBinding.privacyFOAProfilePhoto.setBadge(FOAProfileUtil.getFOAProfileTypeEnum(this.mFOAProfile.getIdentityType()));
            int i = AnonymousClass1.$SwitchMap$com$oculus$panelapp$settings$sections$privacy$FOAProfileUtil$FOAProfileDisplayOptions[this.mFOAProfileDisplayOptions.ordinal()];
            if (i == 1) {
                settingsPrivacyFoaProfileEntryItemBinding.privacyFOAProfileName.setText(FOAProfileUtil.getAutoFollowNameTitle(this.mFOAProfile.getFullName(), this.mFOAProfile.getIdentityType(), this.mContext.getResources()));
                settingsPrivacyFoaProfileEntryItemBinding.privacyFOAProfileEntryStatus.setText(FOAProfileUtil.autoFollowStatusConverter(this.mFOAProfile.getAutoFollowStatus()));
            } else {
                if (i != 2) {
                    return;
                }
                settingsPrivacyFoaProfileEntryItemBinding.privacyFOAProfileName.setText(this.mFOAProfile.getFullName());
                settingsPrivacyFoaProfileEntryItemBinding.privacyFOAProfileEntryStatus.setText(FOAProfileUtil.discoverabilityStatusConverter(this.mFOAProfile.getDiscoverabilityStatus(), this.mFOAProfile.getIdentityType()));
            }
        }
    }

    /* renamed from: com.oculus.panelapp.settings.ui.PrivacyFOAProfileEntryItem$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$settings$sections$privacy$FOAProfileUtil$FOAProfileDisplayOptions = new int[FOAProfileUtil.FOAProfileDisplayOptions.values().length];

        static {
            try {
                $SwitchMap$com$oculus$panelapp$settings$sections$privacy$FOAProfileUtil$FOAProfileDisplayOptions[FOAProfileUtil.FOAProfileDisplayOptions.AUTO_FOLLOW.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$settings$sections$privacy$FOAProfileUtil$FOAProfileDisplayOptions[FOAProfileUtil.FOAProfileDisplayOptions.DISCOVERABILITY.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
        }
    }

    public static class Builder extends BaseUISettingsItem.Builder {
        private final Context mContext;

        @Nullable
        private FOAProfile mFOAProfile;
        private final ProfilePictureHelperBase mProfilePictureHelperBase;

        @Nullable
        private Supplier<Boolean> mVisibilityFetcher;
        private FOAProfileUtil.FOAProfileDisplayOptions mFOAProfileDisplayOptions = FOAProfileUtil.FOAProfileDisplayOptions.NONE;
        private SystemUXDeviceConfig[] mSystemUXDeviceConfigs = new SystemUXDeviceConfig[0];

        public Builder(Context context, ProfilePictureHelperBase profilePictureHelperBase) {
            this.mContext = context;
            this.mProfilePictureHelperBase = profilePictureHelperBase;
        }

        public Builder withGatekeepers(SystemUXDeviceConfig... systemUXDeviceConfigArr) {
            this.mSystemUXDeviceConfigs = systemUXDeviceConfigArr;
            return this;
        }

        public Builder withFOAProfile(FOAProfile fOAProfile) {
            this.mFOAProfile = fOAProfile;
            return this;
        }

        public Builder withFOAProfileDisplayOptions(FOAProfileUtil.FOAProfileDisplayOptions fOAProfileDisplayOptions) {
            this.mFOAProfileDisplayOptions = fOAProfileDisplayOptions;
            return this;
        }

        public Builder visibilityFetcher(Supplier<Boolean> supplier) {
            this.mVisibilityFetcher = supplier;
            return this;
        }

        @Override // com.oculus.panelapp.settings.ui.BaseUISettingsItem.Builder
        public BaseUISettingsItem build() {
            return new PrivacyFOAProfileEntryItem(this.mContext, this.mFOAProfile, this.mSystemUXDeviceConfigs, this.mFOAProfileDisplayOptions, this.mProfilePictureHelperBase, this.mVisibilityFetcher);
        }
    }
}
