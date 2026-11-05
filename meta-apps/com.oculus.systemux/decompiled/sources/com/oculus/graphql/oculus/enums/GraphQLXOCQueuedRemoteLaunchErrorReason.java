package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public enum GraphQLXOCQueuedRemoteLaunchErrorReason {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    DUPLICATE_LAUNCH,
    DUPLICATE_SUCCESS_LAUNCH,
    EMPTY_SYSTEM_ROUTE,
    GRAPHQL_ERROR,
    LAUNCH_FAILED,
    POSSIBLY_EXPIRED_LAUNCH,
    TWILIGHT_LAUNCH_INTENT_ERROR,
    UNKNOWN;

    public static GraphQLXOCQueuedRemoteLaunchErrorReason fromString(String str) {
        return (GraphQLXOCQueuedRemoteLaunchErrorReason) EnumHelper.fromString(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}
