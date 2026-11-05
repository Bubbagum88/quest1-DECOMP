package com.oculus.q4bservice.graphql.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes2.dex */
public enum GraphQLHWMOculusSubscriptionStanding {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    GOOD_STANDING,
    BLACKLISTED;

    public static GraphQLHWMOculusSubscriptionStanding fromString(String str) {
        return (GraphQLHWMOculusSubscriptionStanding) EnumHelper.A00(UNSET_OR_UNRECOGNIZED_ENUM_VALUE, str);
    }
}
