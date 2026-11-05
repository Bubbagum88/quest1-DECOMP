package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public enum GraphQLOCPrivacyConcept {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    REAL_WORLD_IDENTITY,
    IDENTITY_IN_SEARCH,
    CURRENT_ACTIVITY,
    FRIENDS,
    FACEBOOK_DISCOVERABILITY,
    FB_PRESENCE_SHARING,
    PRESENCE_TWILIGHT_NOTIFICATION,
    INVITE_DISCOVERABILITY,
    FB_MSGR_VR_DATA_SHARING,
    FB_MSGR_VR_DATA_OC_FRIENDS_SHARING,
    OC_VR_PRIVATE_PROFILE,
    ACTIVE_STATUS,
    RICH_PRESENCE,
    PRESENCE,
    LEGACY_REDIRECT;

    public static GraphQLOCPrivacyConcept fromString(String str) {
        return (GraphQLOCPrivacyConcept) EnumHelper.fromString(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}
