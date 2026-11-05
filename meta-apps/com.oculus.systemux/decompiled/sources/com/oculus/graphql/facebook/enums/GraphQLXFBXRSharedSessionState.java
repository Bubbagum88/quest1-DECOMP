package com.oculus.graphql.facebook.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public enum GraphQLXFBXRSharedSessionState {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    ACTIVE,
    TERMINATED;

    public static GraphQLXFBXRSharedSessionState fromString(String str) {
        return (GraphQLXFBXRSharedSessionState) EnumHelper.fromString(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}
