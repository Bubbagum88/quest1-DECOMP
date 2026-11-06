package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes2.dex */
public enum GraphQLOCApplicationShareCapability {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    VRCASTING,
    SCREENRECORDING,
    LIVESTREAMING;

    public static GraphQLOCApplicationShareCapability fromString(String str) {
        return (GraphQLOCApplicationShareCapability) EnumHelper.A00(UNSET_OR_UNRECOGNIZED_ENUM_VALUE, str);
    }
}
