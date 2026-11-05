package com.oculus.graphql.facebook.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public enum GraphQLMultiwayCallStateEnum {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    DEFAULT,
    ACTIVE,
    ENDED;

    public static GraphQLMultiwayCallStateEnum fromString(String str) {
        return (GraphQLMultiwayCallStateEnum) EnumHelper.fromString(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}
