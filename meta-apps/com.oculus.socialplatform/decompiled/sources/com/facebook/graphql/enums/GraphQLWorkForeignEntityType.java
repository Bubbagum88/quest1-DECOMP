package com.facebook.graphql.enums;

import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes2.dex */
public enum GraphQLWorkForeignEntityType {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    FOREIGN,
    NOT_FOREIGN,
    LIMITED;

    public static GraphQLWorkForeignEntityType fromString(String str) {
        return (GraphQLWorkForeignEntityType) EnumHelper.A00(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}
