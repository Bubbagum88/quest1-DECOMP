package com.oculus.q4bservice.graphql.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes2.dex */
public enum GraphQLHWMOculusOSCrashReportingState {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    OFF,
    ON;

    public static GraphQLHWMOculusOSCrashReportingState fromString(String str) {
        return (GraphQLHWMOculusOSCrashReportingState) EnumHelper.A00(UNSET_OR_UNRECOGNIZED_ENUM_VALUE, str);
    }
}
