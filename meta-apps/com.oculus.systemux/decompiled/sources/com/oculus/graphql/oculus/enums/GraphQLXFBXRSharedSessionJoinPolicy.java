package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public enum GraphQLXFBXRSharedSessionJoinPolicy {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    PUBLIC,
    FRIENDS_ONLY;

    public static GraphQLXFBXRSharedSessionJoinPolicy fromString(String str) {
        return (GraphQLXFBXRSharedSessionJoinPolicy) EnumHelper.fromString(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}
