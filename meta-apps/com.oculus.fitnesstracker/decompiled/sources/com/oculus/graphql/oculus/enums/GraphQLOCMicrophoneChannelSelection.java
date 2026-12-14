package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;

/* loaded from: classes2.dex */
public enum GraphQLOCMicrophoneChannelSelection {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    APP,
    MUTE,
    PARTY,
    UNKNOWN;

    public static GraphQLOCMicrophoneChannelSelection fromString(String str) {
        return (GraphQLOCMicrophoneChannelSelection) EnumHelper.A00(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}
