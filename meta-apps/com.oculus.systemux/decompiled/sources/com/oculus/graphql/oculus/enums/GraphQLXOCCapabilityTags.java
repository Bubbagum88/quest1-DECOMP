package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public enum GraphQLXOCCapabilityTags {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    SYSTEM,
    APPLICATION,
    PARENTAL_CONTROL;

    public static GraphQLXOCCapabilityTags fromString(String str) {
        return (GraphQLXOCCapabilityTags) EnumHelper.fromString(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}
