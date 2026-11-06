package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes2.dex */
public enum GraphQLXOCFamilyRestrictionUIType {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    ASK_FOR_ACCESS,
    NEEDS_PARENT,
    GEOGATED;

    public static GraphQLXOCFamilyRestrictionUIType fromString(String str) {
        return (GraphQLXOCFamilyRestrictionUIType) EnumHelper.A00(UNSET_OR_UNRECOGNIZED_ENUM_VALUE, str);
    }
}
