package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public enum GraphQLXOCCapabilityReasonCodes {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    REASON_UNKNOWN,
    SOCIAL_DISTANCING,
    VERBAL_ABUSE,
    TEXT_ABUSE,
    PARENTAL_CONTROL,
    DEVELOPER_ACTION;

    public static GraphQLXOCCapabilityReasonCodes fromString(String str) {
        return (GraphQLXOCCapabilityReasonCodes) EnumHelper.fromString(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}
