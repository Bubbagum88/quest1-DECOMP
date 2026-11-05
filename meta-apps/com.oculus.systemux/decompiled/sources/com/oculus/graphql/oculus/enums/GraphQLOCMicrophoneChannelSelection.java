package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public enum GraphQLOCMicrophoneChannelSelection {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    APP,
    MUTE,
    PARTY,
    UNKNOWN;

    public static GraphQLOCMicrophoneChannelSelection fromString(String str) {
        return (GraphQLOCMicrophoneChannelSelection) EnumHelper.fromString(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}
