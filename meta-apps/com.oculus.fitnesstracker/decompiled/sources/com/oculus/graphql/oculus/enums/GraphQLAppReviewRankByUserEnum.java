package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;

/* loaded from: classes2.dex */
public enum GraphQLAppReviewRankByUserEnum {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    HELPFUL,
    SPAM;

    public static GraphQLAppReviewRankByUserEnum fromString(String str) {
        return (GraphQLAppReviewRankByUserEnum) EnumHelper.A00(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}
