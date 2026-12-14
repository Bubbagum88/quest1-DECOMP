package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;

/* loaded from: classes2.dex */
public enum GraphQLQuickPromotionUnknownFilterAction {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    PASS,
    FAIL,
    ERROR;

    public static GraphQLQuickPromotionUnknownFilterAction fromString(String str) {
        return (GraphQLQuickPromotionUnknownFilterAction) EnumHelper.A00(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}
