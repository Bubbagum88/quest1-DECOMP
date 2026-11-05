package com.oculus.q4bservice.graphql.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public enum GraphQLHWMOculusLockScreenPinType {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    NONE,
    PASSWORD,
    PATTERN,
    PIN;

    public static GraphQLHWMOculusLockScreenPinType fromString(String str) {
        return (GraphQLHWMOculusLockScreenPinType) EnumHelper.fromString(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}
