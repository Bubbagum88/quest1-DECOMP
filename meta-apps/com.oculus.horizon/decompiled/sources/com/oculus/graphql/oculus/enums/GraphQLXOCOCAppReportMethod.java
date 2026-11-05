package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes2.dex */
public enum GraphQLXOCOCAppReportMethod {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    CALLBACK,
    E2E,
    PLATFORM;

    public static GraphQLXOCOCAppReportMethod fromString(String str) {
        return (GraphQLXOCOCAppReportMethod) EnumHelper.A00(UNSET_OR_UNRECOGNIZED_ENUM_VALUE, str);
    }
}
