package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes2.dex */
public enum GraphQLApplicationPlatformEnum {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    ANDROID,
    PC,
    ANDROID_6DOF,
    NON_EXECUTABLE,
    ANDROID_XROS;

    public static GraphQLApplicationPlatformEnum fromString(String str) {
        return (GraphQLApplicationPlatformEnum) EnumHelper.A00(UNSET_OR_UNRECOGNIZED_ENUM_VALUE, str);
    }
}
