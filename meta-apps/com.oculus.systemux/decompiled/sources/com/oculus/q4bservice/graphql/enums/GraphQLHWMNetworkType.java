package com.oculus.q4bservice.graphql.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public enum GraphQLHWMNetworkType {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    WPA2;

    public static GraphQLHWMNetworkType fromString(String str) {
        return (GraphQLHWMNetworkType) EnumHelper.fromString(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}
