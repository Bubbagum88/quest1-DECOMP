package com.oculus.q4bservice.graphql.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public enum GraphQLHWMOculusGuardianMode {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    ENABLED,
    DISABLED;

    public static GraphQLHWMOculusGuardianMode fromString(String str) {
        return (GraphQLHWMOculusGuardianMode) EnumHelper.fromString(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}
