package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public enum GraphQLXOCOCAppReportMethod {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    CALLBACK,
    E2E,
    PLATFORM;

    public static GraphQLXOCOCAppReportMethod fromString(String str) {
        return (GraphQLXOCOCAppReportMethod) EnumHelper.fromString(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}
