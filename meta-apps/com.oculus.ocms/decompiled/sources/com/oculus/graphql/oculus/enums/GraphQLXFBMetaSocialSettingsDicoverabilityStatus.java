package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes2.dex */
public enum GraphQLXFBMetaSocialSettingsDicoverabilityStatus {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    EVERYONE,
    FRIENDS_ONLY,
    OFF;

    public static GraphQLXFBMetaSocialSettingsDicoverabilityStatus fromString(String str) {
        return (GraphQLXFBMetaSocialSettingsDicoverabilityStatus) EnumHelper.A00(UNSET_OR_UNRECOGNIZED_ENUM_VALUE, str);
    }
}
