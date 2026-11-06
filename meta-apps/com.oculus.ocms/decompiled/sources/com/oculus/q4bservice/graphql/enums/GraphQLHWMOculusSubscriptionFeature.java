package com.oculus.q4bservice.graphql.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes2.dex */
public enum GraphQLHWMOculusSubscriptionFeature {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    ARVR_ENTERPRISE_MVP;

    public static GraphQLHWMOculusSubscriptionFeature fromString(String str) {
        return (GraphQLHWMOculusSubscriptionFeature) EnumHelper.A00(UNSET_OR_UNRECOGNIZED_ENUM_VALUE, str);
    }
}
