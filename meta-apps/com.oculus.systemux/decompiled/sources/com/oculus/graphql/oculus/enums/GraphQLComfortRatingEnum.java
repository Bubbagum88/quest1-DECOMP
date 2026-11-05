package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public enum GraphQLComfortRatingEnum {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    COMFORTABLE_FOR_ALL,
    COMFORTABLE_FOR_MOST,
    COMFORTABLE_FOR_SOME,
    COMFORTABLE_FOR_FEW,
    NOT_RATED;

    public static GraphQLComfortRatingEnum fromString(String str) {
        return (GraphQLComfortRatingEnum) EnumHelper.fromString(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}
