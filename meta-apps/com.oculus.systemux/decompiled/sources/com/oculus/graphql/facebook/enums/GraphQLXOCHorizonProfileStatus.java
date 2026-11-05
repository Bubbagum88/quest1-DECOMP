package com.oculus.graphql.facebook.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public enum GraphQLXOCHorizonProfileStatus {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    PUBLIC_PROFILE,
    PRIVATE_PROFILE;

    public static GraphQLXOCHorizonProfileStatus fromString(String str) {
        return (GraphQLXOCHorizonProfileStatus) EnumHelper.fromString(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}
