package com.oculus.q4bservice.graphql.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public enum GraphQLHWMOculusOSHandTrackingState {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    DISABLED,
    ENABLED;

    public static GraphQLHWMOculusOSHandTrackingState fromString(String str) {
        return (GraphQLHWMOculusOSHandTrackingState) EnumHelper.fromString(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}
