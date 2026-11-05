package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes2.dex */
public enum GraphQLXOCSuggestedDestinationType {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    INSTALLED,
    RECENT_DESTINATION;

    public static GraphQLXOCSuggestedDestinationType fromString(String str) {
        return (GraphQLXOCSuggestedDestinationType) EnumHelper.A00(UNSET_OR_UNRECOGNIZED_ENUM_VALUE, str);
    }
}
