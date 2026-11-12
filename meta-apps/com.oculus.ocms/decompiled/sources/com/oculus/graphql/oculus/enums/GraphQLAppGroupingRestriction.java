package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes2.dex */
public enum GraphQLAppGroupingRestriction {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    HIDDEN;

    public static GraphQLAppGroupingRestriction fromString(String str) {
        return (GraphQLAppGroupingRestriction) EnumHelper.A00(UNSET_OR_UNRECOGNIZED_ENUM_VALUE, str);
    }
}
