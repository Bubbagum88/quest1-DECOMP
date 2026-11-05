package com.oculus.graphql.facebook.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public enum GraphQLXFBXRSharedSessionDiscoverabilityMode {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    HIDDEN,
    DISCOVERABLE;

    public static GraphQLXFBXRSharedSessionDiscoverabilityMode fromString(String str) {
        return (GraphQLXFBXRSharedSessionDiscoverabilityMode) EnumHelper.fromString(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}
