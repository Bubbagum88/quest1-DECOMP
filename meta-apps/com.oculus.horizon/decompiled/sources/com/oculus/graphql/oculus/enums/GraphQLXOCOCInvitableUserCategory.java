package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes2.dex */
public enum GraphQLXOCOCInvitableUserCategory {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    FOLLOWER,
    FRIEND,
    RECENTLY_MET,
    SUGGESTED;

    public static GraphQLXOCOCInvitableUserCategory fromString(String str) {
        return (GraphQLXOCOCInvitableUserCategory) EnumHelper.A00(UNSET_OR_UNRECOGNIZED_ENUM_VALUE, str);
    }
}
