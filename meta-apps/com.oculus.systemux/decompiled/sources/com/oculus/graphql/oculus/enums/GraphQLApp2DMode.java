package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public enum GraphQLApp2DMode {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    NONE,
    ANDROID_2D,
    OCULUS_TV,
    PWA,
    PWA_OCULUS_TV,
    PANEL_APP;

    public static GraphQLApp2DMode fromString(String str) {
        return (GraphQLApp2DMode) EnumHelper.fromString(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}
