package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public enum GraphQLOCSetNuxFlagForUser {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    COPRESENCE_TOGGLE,
    HAS_SEEN_VR_CHALLENGES_NUX,
    HAS_SEEN_VR_INVITE_PROFILE_NUX,
    SKIP_VR_JOIN_PARTY_DIALOG;

    public static GraphQLOCSetNuxFlagForUser fromString(String str) {
        return (GraphQLOCSetNuxFlagForUser) EnumHelper.fromString(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}
