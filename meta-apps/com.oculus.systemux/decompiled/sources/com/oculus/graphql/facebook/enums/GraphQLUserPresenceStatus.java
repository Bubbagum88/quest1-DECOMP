package com.oculus.graphql.facebook.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public enum GraphQLUserPresenceStatus {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    ONLINE,
    OFFLINE;

    public static GraphQLUserPresenceStatus fromString(String str) {
        return (GraphQLUserPresenceStatus) EnumHelper.fromString(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}
