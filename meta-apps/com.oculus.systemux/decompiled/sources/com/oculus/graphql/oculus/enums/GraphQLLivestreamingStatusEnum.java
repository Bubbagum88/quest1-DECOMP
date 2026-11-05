package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public enum GraphQLLivestreamingStatusEnum {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    REJECTED,
    UNKNOWN,
    ACCEPTED;

    public static GraphQLLivestreamingStatusEnum fromString(String str) {
        return (GraphQLLivestreamingStatusEnum) EnumHelper.fromString(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}
