package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public enum GraphQLQuickPromotionFilterClauseType {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    AND_TYPE,
    OR_TYPE,
    NOR_TYPE;

    public static GraphQLQuickPromotionFilterClauseType fromString(String str) {
        return (GraphQLQuickPromotionFilterClauseType) EnumHelper.fromString(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}
