package com.oculus.q4bservice.graphql.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public enum GraphQLHWMOculusOSDeviceAdmin {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    NONE,
    AIRWATCH,
    MOBILE_IRON,
    MOBILE_IRON_AT_WORK;

    public static GraphQLHWMOculusOSDeviceAdmin fromString(String str) {
        return (GraphQLHWMOculusOSDeviceAdmin) EnumHelper.fromString(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}
