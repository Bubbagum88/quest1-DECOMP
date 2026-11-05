package com.oculus.q4bservice.graphql.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public enum GraphQLHWMOculusOSConfigTelemetryState {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    OFF,
    ON;

    public static GraphQLHWMOculusOSConfigTelemetryState fromString(String str) {
        return (GraphQLHWMOculusOSConfigTelemetryState) EnumHelper.fromString(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}
