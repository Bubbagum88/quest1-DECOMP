package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public enum GraphQLMessagingMessageType {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    NORMAL,
    PARTICIPANTS_ADDED,
    PARTICIPANT_LEFT,
    GENERIC_ADMIN_TEXT;

    public static GraphQLMessagingMessageType fromString(String str) {
        return (GraphQLMessagingMessageType) EnumHelper.fromString(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}
