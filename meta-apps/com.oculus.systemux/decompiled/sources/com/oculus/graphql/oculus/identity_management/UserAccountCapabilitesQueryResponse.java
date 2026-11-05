package com.oculus.graphql.oculus.identity_management;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLXOCCapabilityReasonCodes;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface UserAccountCapabilitesQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public interface XocAccountCapabilities {

        @ThreadSafe
        @GeneratedGraphQL
        public interface Capability {
            boolean getDefaultValue();

            @Nullable
            String getDescription();

            @Nullable
            String getId();

            @Nullable
            String getName();

            boolean hasDefaultValue();
        }

        @Nullable
        Capability getCapability();

        int getExpirationTime();

        boolean getIsEnabled();

        @Nullable
        GraphQLXOCCapabilityReasonCodes getReasonCode();

        @Nullable
        String getReasonNotes();

        boolean hasExpirationTime();

        boolean hasIsEnabled();
    }

    ImmutableList<? extends XocAccountCapabilities> getXocAccountCapabilities();
}
