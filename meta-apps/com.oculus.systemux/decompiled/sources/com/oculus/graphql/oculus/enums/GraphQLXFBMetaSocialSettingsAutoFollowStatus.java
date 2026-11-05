package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public enum GraphQLXFBMetaSocialSettingsAutoFollowStatus {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    DISABLED,
    ENABLED;

    public static GraphQLXFBMetaSocialSettingsAutoFollowStatus fromString(String str) {
        return (GraphQLXFBMetaSocialSettingsAutoFollowStatus) EnumHelper.fromString(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}
