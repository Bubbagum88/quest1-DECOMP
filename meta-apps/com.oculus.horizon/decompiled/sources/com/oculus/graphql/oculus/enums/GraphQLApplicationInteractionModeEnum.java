package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes2.dex */
public enum GraphQLApplicationInteractionModeEnum {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    SINGLE_USER,
    MULTI_USER,
    CO_OP,
    CO_EX;

    public static GraphQLApplicationInteractionModeEnum fromString(String str) {
        return (GraphQLApplicationInteractionModeEnum) EnumHelper.A00(UNSET_OR_UNRECOGNIZED_ENUM_VALUE, str);
    }
}
