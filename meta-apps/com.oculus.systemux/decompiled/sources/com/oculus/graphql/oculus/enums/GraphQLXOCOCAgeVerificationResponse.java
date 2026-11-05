package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public enum GraphQLXOCOCAgeVerificationResponse {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    FAILED,
    NOT_CHECKED,
    PASSED;

    public static GraphQLXOCOCAgeVerificationResponse fromString(String str) {
        return (GraphQLXOCOCAgeVerificationResponse) EnumHelper.fromString(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}
