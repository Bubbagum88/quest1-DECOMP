package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public enum GraphQLXRDeletePersonalMapDataResult {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    SUCCESS,
    FAILURE,
    NO_MAP_DATA;

    public static GraphQLXRDeletePersonalMapDataResult fromString(String str) {
        return (GraphQLXRDeletePersonalMapDataResult) EnumHelper.fromString(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}
