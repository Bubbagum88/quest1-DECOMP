package com.oculus.graphql.facebook.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public enum GraphQLXOCHorizonProfileFollowStatus {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    UNKNOWN,
    NO_FOLLOW,
    VIEWER_FOLLOWS_PROFILE,
    PROFILE_FOLLOWS_VIEWER,
    FOLLOWS_EACH_OTHER,
    VIEWER_REQUESTED_FOLLOW,
    VIEWER_CANNOT_REQUEST_FOLLOW,
    PROFILE_REQUESTED_FOLLOW,
    VIEWER_FOLLOWS_PROFILE_PROFILE_REQUESTED_FOLLOW,
    PROFILE_REQUESTED_FOLLOW_AND_VIEWER_CANNOT_REQUEST_FOLLOW,
    PROFILE_FOLLOWS_VIEWER_VIEWER_REQUESTED_FOLLOW,
    PROFILE_FOLLOWS_VIEWER_AND_VIEWER_CANNOT_REQUEST_FOLLOW,
    MUTUAL_REQUESTED_FOLLOW;

    public static GraphQLXOCHorizonProfileFollowStatus fromString(String str) {
        return (GraphQLXOCHorizonProfileFollowStatus) EnumHelper.fromString(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}
