package com.oculus.q4bservice.graphql.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes2.dex */
public enum GraphQLHWMServerType {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    HTTP,
    DROPBOX;

    public static GraphQLHWMServerType fromString(String str) {
        return (GraphQLHWMServerType) EnumHelper.A00(UNSET_OR_UNRECOGNIZED_ENUM_VALUE, str);
    }
}
