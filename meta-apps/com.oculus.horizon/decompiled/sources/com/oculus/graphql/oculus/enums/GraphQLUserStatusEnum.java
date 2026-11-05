package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes2.dex */
public enum GraphQLUserStatusEnum {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    ACTIVE,
    PENDING,
    PERMANENTLY_DELETED,
    SUSPENDED;

    public static GraphQLUserStatusEnum fromString(String str) {
        return (GraphQLUserStatusEnum) EnumHelper.A00(UNSET_OR_UNRECOGNIZED_ENUM_VALUE, str);
    }
}
