package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public enum GraphQLQuickPromotionUnknownFilterAction {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    PASS,
    FAIL,
    ERROR;

    public static GraphQLQuickPromotionUnknownFilterAction fromString(String str) {
        return (GraphQLQuickPromotionUnknownFilterAction) EnumHelper.fromString(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}
