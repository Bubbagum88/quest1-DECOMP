package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes2.dex */
public enum GraphQLXOCOCAgeVerificationResponse {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    FAILED,
    NOT_CHECKED,
    PASSED;

    public static GraphQLXOCOCAgeVerificationResponse fromString(String str) {
        return (GraphQLXOCOCAgeVerificationResponse) EnumHelper.A00(UNSET_OR_UNRECOGNIZED_ENUM_VALUE, str);
    }
}
