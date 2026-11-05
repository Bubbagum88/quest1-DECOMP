package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public enum GraphQLUserStatusEnum {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    ACTIVE,
    PENDING,
    PERMANENTLY_DELETED,
    SUSPENDED;

    public static GraphQLUserStatusEnum fromString(String str) {
        return (GraphQLUserStatusEnum) EnumHelper.fromString(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}
