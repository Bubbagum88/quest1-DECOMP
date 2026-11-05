package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public enum GraphQLAppGroupingRestriction {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    HIDDEN;

    public static GraphQLAppGroupingRestriction fromString(String str) {
        return (GraphQLAppGroupingRestriction) EnumHelper.fromString(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}
