package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public enum GraphQLOCApplicationShareCapability {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    VRCASTING,
    SCREENRECORDING,
    LIVESTREAMING;

    public static GraphQLOCApplicationShareCapability fromString(String str) {
        return (GraphQLOCApplicationShareCapability) EnumHelper.fromString(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}
