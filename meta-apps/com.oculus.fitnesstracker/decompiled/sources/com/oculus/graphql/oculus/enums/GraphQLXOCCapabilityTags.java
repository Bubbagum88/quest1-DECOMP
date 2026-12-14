package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;

/* loaded from: classes2.dex */
public enum GraphQLXOCCapabilityTags {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    SYSTEM,
    APPLICATION,
    PARENTAL_CONTROL;

    public static GraphQLXOCCapabilityTags fromString(String str) {
        return (GraphQLXOCCapabilityTags) EnumHelper.A00(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}
