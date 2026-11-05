package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public enum GraphQLSupportedPlayerModeEnum {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    SITTING,
    STANDING,
    ROOM_SCALE;

    public static GraphQLSupportedPlayerModeEnum fromString(String str) {
        return (GraphQLSupportedPlayerModeEnum) EnumHelper.fromString(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}
