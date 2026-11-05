package com.oculus.q4bservice.graphql.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public enum GraphQLHWMApplicationType {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    ANDROID_APK,
    ANDROID_MDM;

    public static GraphQLHWMApplicationType fromString(String str) {
        return (GraphQLHWMApplicationType) EnumHelper.fromString(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}
