package com.oculus.graphql.oculus.privacy;

import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLMAEntAccountType;
import com.oculus.graphql.oculus.enums.GraphQLXFBMetaSocialSettingsAutoFollowStatus;

/* loaded from: classes2.dex */
public interface PrivacyAutoFollowResponse {

    public interface XfrlmPrivacyAutoFollow {
        String getAccountId();

        GraphQLMAEntAccountType getAccountType();

        GraphQLXFBMetaSocialSettingsAutoFollowStatus getStatus();
    }

    ImmutableList getXfrlmPrivacyAutoFollow();
}
