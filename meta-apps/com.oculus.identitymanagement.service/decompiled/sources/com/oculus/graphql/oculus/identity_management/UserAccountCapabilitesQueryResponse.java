package com.oculus.graphql.oculus.identity_management;

import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLXOCCapabilityReasonCodes;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface UserAccountCapabilitesQueryResponse {

    public interface XocAccountCapabilities {

        public interface Capability {
            String getId();
        }

        Capability getCapability();

        int getExpirationTime();

        boolean getIsEnabled();

        GraphQLXOCCapabilityReasonCodes getReasonCode();

        boolean hasIsEnabled();
    }

    ImmutableList<? extends XocAccountCapabilities> getXocAccountCapabilities();
}
