package com.oculus.graphql.facebook.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes2.dex */
public enum GraphQLVRProfileType {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    OCULUS,
    FACEBOOK,
    FOLLOWERS,
    FOLLOWING;

    public static GraphQLVRProfileType fromString(String str) {
        return (GraphQLVRProfileType) EnumHelper.A00(UNSET_OR_UNRECOGNIZED_ENUM_VALUE, str);
    }
}
