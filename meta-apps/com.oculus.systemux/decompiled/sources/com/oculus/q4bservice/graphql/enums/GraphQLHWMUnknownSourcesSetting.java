package com.oculus.q4bservice.graphql.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public enum GraphQLHWMUnknownSourcesSetting {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    ALLOW,
    DENY;

    public static GraphQLHWMUnknownSourcesSetting fromString(String str) {
        return (GraphQLHWMUnknownSourcesSetting) EnumHelper.fromString(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}
