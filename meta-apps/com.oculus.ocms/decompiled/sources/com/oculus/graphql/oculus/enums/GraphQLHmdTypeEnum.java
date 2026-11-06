package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes2.dex */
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
        return (GraphQLHmdTypeEnum) EnumHelper.A00(UNSET_OR_UNRECOGNIZED_ENUM_VALUE, str);
    }
}
