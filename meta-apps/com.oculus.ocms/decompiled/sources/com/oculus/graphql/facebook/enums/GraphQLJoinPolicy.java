package com.oculus.graphql.facebook.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes2.dex */
public enum GraphQLJoinPolicy {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    INVITE_ONLY,
    DIRECT_JOIN;

    public static GraphQLJoinPolicy fromString(String str) {
        return (GraphQLJoinPolicy) EnumHelper.A00(UNSET_OR_UNRECOGNIZED_ENUM_VALUE, str);
    }
}
