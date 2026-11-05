package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes2.dex */
public enum GraphQLGroupLaunchState {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    PROPOSED,
    PREPARING,
    LAUNCHED;

    public static GraphQLGroupLaunchState fromString(String str) {
        return (GraphQLGroupLaunchState) EnumHelper.A00(UNSET_OR_UNRECOGNIZED_ENUM_VALUE, str);
    }
}
