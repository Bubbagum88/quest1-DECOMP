package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public enum GraphQLHmdTypeEnum {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    RIFT,
    LAGUNA,
    GEARVR,
    PACIFIC,
    MONTEREY,
    HOLLYWOOD,
    SEACLIFF;

    public static GraphQLHmdTypeEnum fromString(String str) {
        return (GraphQLHmdTypeEnum) EnumHelper.fromString(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}
