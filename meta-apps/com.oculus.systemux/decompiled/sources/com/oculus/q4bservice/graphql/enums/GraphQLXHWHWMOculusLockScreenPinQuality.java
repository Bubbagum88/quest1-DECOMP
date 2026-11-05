package com.oculus.q4bservice.graphql.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public enum GraphQLXHWHWMOculusLockScreenPinQuality {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    PASSWORD_QUALITY_NUMERIC,
    PASSWORD_QUALITY_NUMERIC_COMPLEX;

    public static GraphQLXHWHWMOculusLockScreenPinQuality fromString(String str) {
        return (GraphQLXHWHWMOculusLockScreenPinQuality) EnumHelper.fromString(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}
