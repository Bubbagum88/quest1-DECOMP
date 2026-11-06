package com.oculus.q4bservice.graphql.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes2.dex */
public enum GraphQLHWMOculusHomeButtonBehavior {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    DISABLED,
    RESUME_ONLY,
    UNRESTRICTED;

    public static GraphQLHWMOculusHomeButtonBehavior fromString(String str) {
        return (GraphQLHWMOculusHomeButtonBehavior) EnumHelper.A00(UNSET_OR_UNRECOGNIZED_ENUM_VALUE, str);
    }
}
