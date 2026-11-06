package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes2.dex */
public enum GraphQLXFBXRSharedSessionSubscriptionSubEvent {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    PARTICIPANT_JOINED,
    PARTICIPANT_LEFT,
    SESSION_APP_INFO_CHANGED,
    PARTICIPANT_APP_INFO_CHANGED;

    public static GraphQLXFBXRSharedSessionSubscriptionSubEvent fromString(String str) {
        return (GraphQLXFBXRSharedSessionSubscriptionSubEvent) EnumHelper.A00(UNSET_OR_UNRECOGNIZED_ENUM_VALUE, str);
    }
}
