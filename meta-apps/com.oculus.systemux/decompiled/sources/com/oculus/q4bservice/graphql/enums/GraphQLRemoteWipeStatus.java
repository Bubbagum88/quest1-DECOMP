package com.oculus.q4bservice.graphql.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public enum GraphQLRemoteWipeStatus {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    DRY_RUN_FAILURE,
    DRY_RUN_NONE,
    DRY_RUN_PENDING,
    DRY_RUN_SUCCESS,
    FAILURE,
    NONE,
    PENDING,
    SUCCESS;

    public static GraphQLRemoteWipeStatus fromString(String str) {
        return (GraphQLRemoteWipeStatus) EnumHelper.fromString(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}
