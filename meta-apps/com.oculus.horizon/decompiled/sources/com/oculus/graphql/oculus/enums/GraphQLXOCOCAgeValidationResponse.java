package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes2.dex */
public enum GraphQLXOCOCAgeValidationResponse {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    FAILED,
    PASSED;

    public static GraphQLXOCOCAgeValidationResponse fromString(String str) {
        return (GraphQLXOCOCAgeValidationResponse) EnumHelper.A00(UNSET_OR_UNRECOGNIZED_ENUM_VALUE, str);
    }
}
