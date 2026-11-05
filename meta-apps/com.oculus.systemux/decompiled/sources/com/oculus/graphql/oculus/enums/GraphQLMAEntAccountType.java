package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public enum GraphQLMAEntAccountType {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    FACEBOOK,
    INSTAGRAM,
    WHATSAPP,
    FRL;

    public static GraphQLMAEntAccountType fromString(String str) {
        return (GraphQLMAEntAccountType) EnumHelper.fromString(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}
