package com.oculus.q4bservice.graphql.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes2.dex */
public enum GraphQLHWMOculusOSConfigUpdateRule {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    FORCE,
    IDLE;

    public static GraphQLHWMOculusOSConfigUpdateRule fromString(String str) {
        return (GraphQLHWMOculusOSConfigUpdateRule) EnumHelper.A00(UNSET_OR_UNRECOGNIZED_ENUM_VALUE, str);
    }
}
