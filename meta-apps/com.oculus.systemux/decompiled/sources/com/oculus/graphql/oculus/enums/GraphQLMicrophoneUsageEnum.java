package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public enum GraphQLMicrophoneUsageEnum {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    NONE,
    EXCLUSIVE;

    public static GraphQLMicrophoneUsageEnum fromString(String str) {
        return (GraphQLMicrophoneUsageEnum) EnumHelper.fromString(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}
