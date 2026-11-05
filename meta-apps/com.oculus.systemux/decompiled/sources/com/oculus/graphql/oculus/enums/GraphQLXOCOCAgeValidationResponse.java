package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public enum GraphQLXOCOCAgeValidationResponse {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    FAILED,
    PASSED;

    public static GraphQLXOCOCAgeValidationResponse fromString(String str) {
        return (GraphQLXOCOCAgeValidationResponse) EnumHelper.fromString(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}
