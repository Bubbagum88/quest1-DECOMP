package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public enum GraphQLGroupLaunchState {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    PROPOSED,
    PREPARING,
    LAUNCHED;

    public static GraphQLGroupLaunchState fromString(String str) {
        return (GraphQLGroupLaunchState) EnumHelper.fromString(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}
