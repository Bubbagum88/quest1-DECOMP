package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public enum GraphQLPrivacyAudienceBaseState {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    ANYONE,
    FRIENDS,
    SPECIFIC_FRIENDS,
    SELF,
    FACEBOOK_FRIENDS,
    OFF,
    ON,
    FOLLOWERS;

    public static GraphQLPrivacyAudienceBaseState fromString(String str) {
        return (GraphQLPrivacyAudienceBaseState) EnumHelper.fromString(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}
