package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public enum GraphQLAppReviewRankByUserEnum {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    HELPFUL,
    SPAM;

    public static GraphQLAppReviewRankByUserEnum fromString(String str) {
        return (GraphQLAppReviewRankByUserEnum) EnumHelper.fromString(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}
