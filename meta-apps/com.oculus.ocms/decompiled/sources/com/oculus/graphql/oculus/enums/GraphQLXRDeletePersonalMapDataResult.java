package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes2.dex */
public enum GraphQLXRDeletePersonalMapDataResult {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    SUCCESS,
    FAILURE,
    NO_MAP_DATA;

    public static GraphQLXRDeletePersonalMapDataResult fromString(String str) {
        return (GraphQLXRDeletePersonalMapDataResult) EnumHelper.A00(UNSET_OR_UNRECOGNIZED_ENUM_VALUE, str);
    }
}
