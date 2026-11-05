package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes2.dex */
public enum GraphQLLivestreamingStatusEnum {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    REJECTED,
    UNKNOWN,
    ACCEPTED;

    public static GraphQLLivestreamingStatusEnum fromString(String str) {
        return (GraphQLLivestreamingStatusEnum) EnumHelper.A00(UNSET_OR_UNRECOGNIZED_ENUM_VALUE, str);
    }
}
