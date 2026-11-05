package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public enum GraphQLOCEntInviteToJoinInApplicationStatusEnum {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    ACCEPTED,
    PENDING,
    REJECTED;

    public static GraphQLOCEntInviteToJoinInApplicationStatusEnum fromString(String str) {
        return (GraphQLOCEntInviteToJoinInApplicationStatusEnum) EnumHelper.fromString(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}
