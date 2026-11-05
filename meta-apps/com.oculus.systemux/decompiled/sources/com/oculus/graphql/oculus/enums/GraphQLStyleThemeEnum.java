package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public enum GraphQLStyleThemeEnum {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    DEFAULT,
    LIGHT,
    DARK,
    HALLOWEEN,
    WINTER,
    SUMMER;

    public static GraphQLStyleThemeEnum fromString(String str) {
        return (GraphQLStyleThemeEnum) EnumHelper.fromString(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}
