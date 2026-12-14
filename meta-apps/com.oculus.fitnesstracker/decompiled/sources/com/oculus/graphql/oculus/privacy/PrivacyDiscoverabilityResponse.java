package com.oculus.graphql.oculus.privacy;

import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLMAEntAccountType;
import com.oculus.graphql.oculus.enums.GraphQLXFBMetaSocialSettingsDicoverabilityStatus;

/* loaded from: classes2.dex */
public interface PrivacyDiscoverabilityResponse {

    public interface XfrlmPrivacyDiscoverability {
        String getAccountId();

        GraphQLMAEntAccountType getAccountType();

        GraphQLXFBMetaSocialSettingsDicoverabilityStatus getStatus();
    }

    ImmutableList getXfrlmPrivacyDiscoverability();
}
