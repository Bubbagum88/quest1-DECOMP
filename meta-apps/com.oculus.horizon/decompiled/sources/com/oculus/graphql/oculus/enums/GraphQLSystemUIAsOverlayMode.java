package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes2.dex */
public enum GraphQLSystemUIAsOverlayMode {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    ENABLED,
    DISABLED,
    FORCE_ENABLED,
    FORCE_DISABLED;

    public static GraphQLSystemUIAsOverlayMode fromString(String str) {
        return (GraphQLSystemUIAsOverlayMode) EnumHelper.A00(UNSET_OR_UNRECOGNIZED_ENUM_VALUE, str);
    }
}
