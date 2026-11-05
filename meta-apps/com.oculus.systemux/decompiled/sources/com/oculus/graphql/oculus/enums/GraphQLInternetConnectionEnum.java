package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public enum GraphQLInternetConnectionEnum {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    REQUIRED,
    NOT_REQUIRED,
    REQUIRED_FOR_DOWNLOAD;

    public static GraphQLInternetConnectionEnum fromString(String str) {
        return (GraphQLInternetConnectionEnum) EnumHelper.fromString(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}
