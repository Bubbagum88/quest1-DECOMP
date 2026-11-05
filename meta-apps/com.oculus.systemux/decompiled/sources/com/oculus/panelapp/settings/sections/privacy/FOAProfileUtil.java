package com.oculus.panelapp.settings.sections.privacy;

import android.content.res.Resources;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.enums.GraphQLFXIdentityType;
import com.oculus.graphql.oculus.enums.GraphQLXFBMetaSocialSettingsAutoFollowStatus;
import com.oculus.graphql.oculus.enums.GraphQLXFBMetaSocialSettingsDicoverabilityStatus;
import com.oculus.graphql.oculus.privacy.LinkedIdentitiesResponse;
import com.oculus.graphql.oculus.privacy.PrivacyAutoFollowResponse;
import com.oculus.graphql.oculus.privacy.PrivacyDiscoverabilityResponse;
import com.oculus.ocui.OCProfilePhoto;
import com.oculus.panelapp.settings.R;
import java.util.HashMap;
import java.util.List;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class FOAProfileUtil {

    public enum FOAProfileDisplayOptions {
        NONE,
        DISCOVERABILITY,
        AUTO_FOLLOW
    }

    public static FOAProfile getFOAProfile(LinkedIdentitiesResponse.FxIdentityManagement.IdentitiesAndCentralIdentities.LinkedIdentitiesToPci linkedIdentitiesToPci) {
        return new FOAProfile(linkedIdentitiesToPci.getIdentityId(), linkedIdentitiesToPci.getIdentityType(), getNameForFOAProfile(linkedIdentitiesToPci), linkedIdentitiesToPci.getProfilePictureInfo() != null ? linkedIdentitiesToPci.getProfilePictureInfo().getProfilePictureUrl() : "", GraphQLXFBMetaSocialSettingsAutoFollowStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE, GraphQLXFBMetaSocialSettingsDicoverabilityStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }

    public static FOAProfile getFOAProfileForBusinessAccount(LinkedIdentitiesResponse.FxIdentityManagement.IdentitiesAndCentralIdentities.BusinessIdentities businessIdentities) {
        return new FOAProfile(businessIdentities.getIdentityId(), businessIdentities.getIdentityType(), businessIdentities.getUsername() != null ? businessIdentities.getUsername() : "", businessIdentities.getProfilePictureInfo() != null ? businessIdentities.getProfilePictureInfo().getProfilePictureUrl() : "", GraphQLXFBMetaSocialSettingsAutoFollowStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE, GraphQLXFBMetaSocialSettingsDicoverabilityStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }

    public static Map<String, FOAProfile> getFOAProfileMap(List<LinkedIdentitiesResponse.FxIdentityManagement.IdentitiesAndCentralIdentities.LinkedIdentitiesToPci> list, List<LinkedIdentitiesResponse.FxIdentityManagement.IdentitiesAndCentralIdentities.BusinessIdentities> list2) {
        HashMap map = new HashMap();
        for (LinkedIdentitiesResponse.FxIdentityManagement.IdentitiesAndCentralIdentities.LinkedIdentitiesToPci linkedIdentitiesToPci : list) {
            if (linkedIdentitiesToPci.getIdentityType() == GraphQLFXIdentityType.FB_USER || linkedIdentitiesToPci.getIdentityType() == GraphQLFXIdentityType.IG_USER) {
                map.put(linkedIdentitiesToPci.getIdentityId(), getFOAProfile(linkedIdentitiesToPci));
            }
        }
        for (LinkedIdentitiesResponse.FxIdentityManagement.IdentitiesAndCentralIdentities.BusinessIdentities businessIdentities : list2) {
            if (businessIdentities.getIdentityType() == GraphQLFXIdentityType.IG_PROFESSIONAL) {
                map.put(businessIdentities.getIdentityId(), getFOAProfileForBusinessAccount(businessIdentities));
            }
        }
        return map;
    }

    public static void updateFOAProfileMapWithDiscoverability(Map<String, FOAProfile> map, List<PrivacyDiscoverabilityResponse.XfrlmPrivacyDiscoverability> list) {
        for (PrivacyDiscoverabilityResponse.XfrlmPrivacyDiscoverability xfrlmPrivacyDiscoverability : list) {
            FOAProfile fOAProfile = map.get(xfrlmPrivacyDiscoverability.getAccountId());
            if (fOAProfile != null) {
                fOAProfile.setDiscoverabilityStatus(xfrlmPrivacyDiscoverability.getStatus());
            }
        }
    }

    public static void updateFOAProfileMapWithAutoFollow(Map<String, FOAProfile> map, List<PrivacyAutoFollowResponse.XfrlmPrivacyAutoFollow> list) {
        for (PrivacyAutoFollowResponse.XfrlmPrivacyAutoFollow xfrlmPrivacyAutoFollow : list) {
            String accountId = xfrlmPrivacyAutoFollow.getAccountId();
            GraphQLXFBMetaSocialSettingsAutoFollowStatus status = xfrlmPrivacyAutoFollow.getStatus();
            if (accountId != null && status != null && map.get(accountId) != null) {
                map.get(accountId).setAutoFollowStatus(status);
            }
        }
    }

    public static OCProfilePhoto.ProfileBadge getFOAProfileTypeEnum(@Nullable GraphQLFXIdentityType graphQLFXIdentityType) {
        if (graphQLFXIdentityType == null) {
            graphQLFXIdentityType = GraphQLFXIdentityType.UNSET_OR_UNRECOGNIZED_ENUM_VALUE;
        }
        int i = AnonymousClass1.$SwitchMap$com$oculus$graphql$oculus$enums$GraphQLFXIdentityType[graphQLFXIdentityType.ordinal()];
        if (i == 1) {
            return OCProfilePhoto.ProfileBadge.FB_LOGO;
        }
        if (i == 2 || i == 3) {
            return OCProfilePhoto.ProfileBadge.IG_LOGO;
        }
        return OCProfilePhoto.ProfileBadge.NONE;
    }

    public static String getNameForFOAProfile(LinkedIdentitiesResponse.FxIdentityManagement.IdentitiesAndCentralIdentities.LinkedIdentitiesToPci linkedIdentitiesToPci) {
        GraphQLFXIdentityType identityType = linkedIdentitiesToPci.getIdentityType();
        if (identityType == null) {
            identityType = GraphQLFXIdentityType.UNSET_OR_UNRECOGNIZED_ENUM_VALUE;
        }
        return AnonymousClass1.$SwitchMap$com$oculus$graphql$oculus$enums$GraphQLFXIdentityType[identityType.ordinal()] != 2 ? linkedIdentitiesToPci.getFullName() != null ? linkedIdentitiesToPci.getFullName() : "" : linkedIdentitiesToPci.getUsername() != null ? linkedIdentitiesToPci.getUsername() : "";
    }

    public static int autoFollowStatusConverter(@Nullable GraphQLXFBMetaSocialSettingsAutoFollowStatus graphQLXFBMetaSocialSettingsAutoFollowStatus) {
        if (graphQLXFBMetaSocialSettingsAutoFollowStatus == null) {
            graphQLXFBMetaSocialSettingsAutoFollowStatus = GraphQLXFBMetaSocialSettingsAutoFollowStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE;
        }
        if (AnonymousClass1.$SwitchMap$com$oculus$graphql$oculus$enums$GraphQLXFBMetaSocialSettingsAutoFollowStatus[graphQLXFBMetaSocialSettingsAutoFollowStatus.ordinal()] == 1) {
            return R.string.settings_privacy_auto_follow_on;
        }
        return R.string.settings_privacy_auto_follow_off;
    }

    public static String getAutoFollowNameTitle(@Nullable String str, @Nullable GraphQLFXIdentityType graphQLFXIdentityType, Resources resources) {
        if (graphQLFXIdentityType == null) {
            graphQLFXIdentityType = GraphQLFXIdentityType.UNSET_OR_UNRECOGNIZED_ENUM_VALUE;
        }
        int i = AnonymousClass1.$SwitchMap$com$oculus$graphql$oculus$enums$GraphQLFXIdentityType[graphQLFXIdentityType.ordinal()];
        return (i == 2 || i == 3) ? resources.getString(R.string.settings_privacy_auto_follow_instagram_name_title, str) : resources.getString(R.string.settings_privacy_auto_follow_facebook_name_title, str);
    }

    public static int discoverabilityStatusConverter(@Nullable GraphQLXFBMetaSocialSettingsDicoverabilityStatus graphQLXFBMetaSocialSettingsDicoverabilityStatus, @Nullable GraphQLFXIdentityType graphQLFXIdentityType) {
        if (graphQLXFBMetaSocialSettingsDicoverabilityStatus == null) {
            graphQLXFBMetaSocialSettingsDicoverabilityStatus = GraphQLXFBMetaSocialSettingsDicoverabilityStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE;
        }
        if (graphQLFXIdentityType == null) {
            graphQLFXIdentityType = GraphQLFXIdentityType.UNSET_OR_UNRECOGNIZED_ENUM_VALUE;
        }
        int i = AnonymousClass1.$SwitchMap$com$oculus$graphql$oculus$enums$GraphQLXFBMetaSocialSettingsDicoverabilityStatus[graphQLXFBMetaSocialSettingsDicoverabilityStatus.ordinal()];
        if (i == 1) {
            return R.string.settings_privacy_discoverability_anyone;
        }
        if (i == 2) {
            int i2 = AnonymousClass1.$SwitchMap$com$oculus$graphql$oculus$enums$GraphQLFXIdentityType[graphQLFXIdentityType.ordinal()];
            if (i2 == 1) {
                return R.string.settings_privacy_discoverability_facebook_subtitle;
            }
            if (i2 == 2 || i2 == 3) {
                return R.string.settings_privacy_discoverability_instagram_subtitle;
            }
        }
        return R.string.settings_privacy_discoverability_no_one;
    }

    /* renamed from: com.oculus.panelapp.settings.sections.privacy.FOAProfileUtil$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLFXIdentityType;
        static final /* synthetic */ int[] $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLXFBMetaSocialSettingsAutoFollowStatus;
        static final /* synthetic */ int[] $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLXFBMetaSocialSettingsDicoverabilityStatus = new int[GraphQLXFBMetaSocialSettingsDicoverabilityStatus.values().length];

        static {
            try {
                $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLXFBMetaSocialSettingsDicoverabilityStatus[GraphQLXFBMetaSocialSettingsDicoverabilityStatus.EVERYONE.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLXFBMetaSocialSettingsDicoverabilityStatus[GraphQLXFBMetaSocialSettingsDicoverabilityStatus.FRIENDS_ONLY.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLXFBMetaSocialSettingsDicoverabilityStatus[GraphQLXFBMetaSocialSettingsDicoverabilityStatus.OFF.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLXFBMetaSocialSettingsAutoFollowStatus = new int[GraphQLXFBMetaSocialSettingsAutoFollowStatus.values().length];
            try {
                $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLXFBMetaSocialSettingsAutoFollowStatus[GraphQLXFBMetaSocialSettingsAutoFollowStatus.ENABLED.ordinal()] = 1;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLXFBMetaSocialSettingsAutoFollowStatus[GraphQLXFBMetaSocialSettingsAutoFollowStatus.DISABLED.ordinal()] = 2;
            } catch (NoSuchFieldError unused5) {
            }
            $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLFXIdentityType = new int[GraphQLFXIdentityType.values().length];
            try {
                $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLFXIdentityType[GraphQLFXIdentityType.FB_USER.ordinal()] = 1;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLFXIdentityType[GraphQLFXIdentityType.IG_USER.ordinal()] = 2;
            } catch (NoSuchFieldError unused7) {
            }
            try {
                $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLFXIdentityType[GraphQLFXIdentityType.IG_PROFESSIONAL.ordinal()] = 3;
            } catch (NoSuchFieldError unused8) {
            }
        }
    }
}
