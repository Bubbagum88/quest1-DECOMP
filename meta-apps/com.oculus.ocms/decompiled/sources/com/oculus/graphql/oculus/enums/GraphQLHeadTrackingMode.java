package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes2.dex */
public enum GraphQLHeadTrackingMode {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    REQUIRE_3DOF,
    ALLOW_6DOF,
    REQUIRE_6DOF;

    public static GraphQLHeadTrackingMode fromString(String str) {
        return (GraphQLHeadTrackingMode) EnumHelper.A00(UNSET_OR_UNRECOGNIZED_ENUM_VALUE, str);
    }
}
