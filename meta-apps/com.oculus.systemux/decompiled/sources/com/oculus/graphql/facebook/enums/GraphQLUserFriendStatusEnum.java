package com.oculus.graphql.facebook.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public enum GraphQLUserFriendStatusEnum {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    ARE_FRIENDS,
    CANNOT_REQUEST,
    CAN_REQUEST,
    INCOMING_REQUEST,
    OUTGOING_REQUEST;

    public static GraphQLUserFriendStatusEnum fromString(String str) {
        return (GraphQLUserFriendStatusEnum) EnumHelper.fromString(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}
