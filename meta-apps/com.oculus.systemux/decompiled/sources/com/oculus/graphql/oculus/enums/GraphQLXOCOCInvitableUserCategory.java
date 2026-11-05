package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public enum GraphQLXOCOCInvitableUserCategory {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    FOLLOWER,
    FRIEND,
    RECENTLY_MET,
    SUGGESTED;

    public static GraphQLXOCOCInvitableUserCategory fromString(String str) {
        return (GraphQLXOCOCInvitableUserCategory) EnumHelper.fromString(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}
