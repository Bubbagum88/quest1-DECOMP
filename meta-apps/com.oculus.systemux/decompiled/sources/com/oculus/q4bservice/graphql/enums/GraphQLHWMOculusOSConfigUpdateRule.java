package com.oculus.q4bservice.graphql.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public enum GraphQLHWMOculusOSConfigUpdateRule {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    FORCE,
    IDLE;

    public static GraphQLHWMOculusOSConfigUpdateRule fromString(String str) {
        return (GraphQLHWMOculusOSConfigUpdateRule) EnumHelper.fromString(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}
