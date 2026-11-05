package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public enum GraphQLApplicationPlatformEnum {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    ANDROID,
    PC,
    ANDROID_6DOF,
    NON_EXECUTABLE,
    ANDROID_XROS;

    public static GraphQLApplicationPlatformEnum fromString(String str) {
        return (GraphQLApplicationPlatformEnum) EnumHelper.fromString(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}
