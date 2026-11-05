package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public enum GraphQLVRPresenceStatusDefinitionDeeplinkability {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    ENABLED,
    DISABLED,
    TUTORIAL;

    public static GraphQLVRPresenceStatusDefinitionDeeplinkability fromString(String str) {
        return (GraphQLVRPresenceStatusDefinitionDeeplinkability) EnumHelper.fromString(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}
