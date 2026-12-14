package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;

/* loaded from: classes2.dex */
public enum GraphQLVRPresenceStatusDefinitionDeeplinkability {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    ENABLED,
    DISABLED,
    TUTORIAL;

    public static GraphQLVRPresenceStatusDefinitionDeeplinkability fromString(String str) {
        return (GraphQLVRPresenceStatusDefinitionDeeplinkability) EnumHelper.A00(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}
