package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public enum GraphQLFXIdentityType {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    FB_USER,
    FB_PAGE,
    FB_ADDITIONAL_PROFILE,
    VR_PROFILE,
    IG_USER,
    IG_PROFESSIONAL,
    WA_BUSINESS_PROFILE,
    WA_USER,
    MESSENGER_KID,
    META,
    FRL_USER;

    public static GraphQLFXIdentityType fromString(String str) {
        return (GraphQLFXIdentityType) EnumHelper.fromString(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}
