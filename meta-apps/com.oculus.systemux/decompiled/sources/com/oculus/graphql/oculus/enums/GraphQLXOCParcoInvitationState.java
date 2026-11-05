package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public enum GraphQLXOCParcoInvitationState {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    PENDING,
    CANCELLED,
    ACCEPTED,
    EXPIRED,
    REVOKED;

    public static GraphQLXOCParcoInvitationState fromString(String str) {
        return (GraphQLXOCParcoInvitationState) EnumHelper.fromString(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}
