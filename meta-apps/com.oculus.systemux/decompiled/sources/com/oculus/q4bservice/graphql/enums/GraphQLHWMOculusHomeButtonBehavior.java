package com.oculus.q4bservice.graphql.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public enum GraphQLHWMOculusHomeButtonBehavior {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    DISABLED,
    RESUME_ONLY,
    UNRESTRICTED;

    public static GraphQLHWMOculusHomeButtonBehavior fromString(String str) {
        return (GraphQLHWMOculusHomeButtonBehavior) EnumHelper.fromString(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}
