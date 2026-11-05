package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public enum GraphQLPartyType {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    CLOSED,
    JOINABLE_BY_FRIENDS;

    public static GraphQLPartyType fromString(String str) {
        return (GraphQLPartyType) EnumHelper.fromString(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}
