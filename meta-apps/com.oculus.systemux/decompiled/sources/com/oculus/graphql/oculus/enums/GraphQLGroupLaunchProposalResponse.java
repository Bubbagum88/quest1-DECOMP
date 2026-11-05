package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public enum GraphQLGroupLaunchProposalResponse {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    ACCEPT,
    REJECT,
    PENDING_RESPONSE;

    public static GraphQLGroupLaunchProposalResponse fromString(String str) {
        return (GraphQLGroupLaunchProposalResponse) EnumHelper.fromString(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}
