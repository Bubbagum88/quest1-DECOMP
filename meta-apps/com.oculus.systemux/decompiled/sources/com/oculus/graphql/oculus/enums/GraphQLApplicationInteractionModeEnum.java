package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public enum GraphQLApplicationInteractionModeEnum {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    SINGLE_USER,
    MULTI_USER,
    CO_OP,
    CO_EX;

    public static GraphQLApplicationInteractionModeEnum fromString(String str) {
        return (GraphQLApplicationInteractionModeEnum) EnumHelper.fromString(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}
