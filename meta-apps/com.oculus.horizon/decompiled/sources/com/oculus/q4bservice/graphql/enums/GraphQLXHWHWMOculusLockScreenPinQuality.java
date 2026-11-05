package com.oculus.q4bservice.graphql.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes2.dex */
public enum GraphQLXHWHWMOculusLockScreenPinQuality {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    PASSWORD_QUALITY_NUMERIC,
    PASSWORD_QUALITY_NUMERIC_COMPLEX;

    public static GraphQLXHWHWMOculusLockScreenPinQuality fromString(String str) {
        return (GraphQLXHWHWMOculusLockScreenPinQuality) EnumHelper.A00(UNSET_OR_UNRECOGNIZED_ENUM_VALUE, str);
    }
}
