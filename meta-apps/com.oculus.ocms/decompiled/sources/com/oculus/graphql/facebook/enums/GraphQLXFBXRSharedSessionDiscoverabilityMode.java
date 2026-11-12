package com.oculus.graphql.facebook.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes2.dex */
public enum GraphQLXFBXRSharedSessionDiscoverabilityMode {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    HIDDEN,
    DISCOVERABLE;

    public static GraphQLXFBXRSharedSessionDiscoverabilityMode fromString(String str) {
        return (GraphQLXFBXRSharedSessionDiscoverabilityMode) EnumHelper.A00(UNSET_OR_UNRECOGNIZED_ENUM_VALUE, str);
    }
}
