package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public enum GraphQLMessagingThreadType {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    ONE_TO_ONE,
    GROUP;

    public static GraphQLMessagingThreadType fromString(String str) {
        return (GraphQLMessagingThreadType) EnumHelper.fromString(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}
