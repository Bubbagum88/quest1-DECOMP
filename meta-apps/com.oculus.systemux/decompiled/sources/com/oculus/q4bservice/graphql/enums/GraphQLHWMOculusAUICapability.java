package com.oculus.q4bservice.graphql.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public enum GraphQLHWMOculusAUICapability {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    CASTING,
    EXPLORE,
    NOTIFICATIONS,
    NUX,
    SEE_ALL_SETTINGS,
    SHARE,
    SOCIAL,
    WIFI;

    public static GraphQLHWMOculusAUICapability fromString(String str) {
        return (GraphQLHWMOculusAUICapability) EnumHelper.fromString(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}
