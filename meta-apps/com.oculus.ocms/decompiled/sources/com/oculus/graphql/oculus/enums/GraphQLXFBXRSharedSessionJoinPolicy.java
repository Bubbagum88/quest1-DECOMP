package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes2.dex */
public enum GraphQLXFBXRSharedSessionJoinPolicy {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    PUBLIC,
    FRIENDS_ONLY;

    public static GraphQLXFBXRSharedSessionJoinPolicy fromString(String str) {
        return (GraphQLXFBXRSharedSessionJoinPolicy) EnumHelper.A00(UNSET_OR_UNRECOGNIZED_ENUM_VALUE, str);
    }
}
