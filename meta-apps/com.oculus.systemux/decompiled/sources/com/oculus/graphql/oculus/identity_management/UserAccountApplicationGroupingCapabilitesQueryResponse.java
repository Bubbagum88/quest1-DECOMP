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
public interface UserAccountApplicationGroupingCapabilitesQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public interface XocAccountApplicationGroupingCapabilities {

        @GeneratedGraphQL
        @ThreadSafe
        public interface ApplicationGrouping {

            @GeneratedGraphQL
            @ThreadSafe
            public interface GroupApplications {

                @GeneratedGraphQL
                @ThreadSafe
                public interface Edges {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public interface Node {

                        @ThreadSafe
                        @GeneratedGraphQL
                        public interface InlineApplication {
                            @Nullable
                            String getDisplayName();

                            @Nullable
                            String getId();
                        }

                        @Nullable
                        InlineApplication asInlineApplication();
                    }

                    @Nullable
                    Node getNode();
                }

                ImmutableList<? extends Edges> getEdges();
            }

            @Nullable
            GroupApplications getGroupApplications();

            @Nullable
            String getId();

            @Nullable
            String getName();
        }

        @ThreadSafe
        @GeneratedGraphQL
        public interface Capability {
            @Nullable
            String getDescription();

            @Nullable
            String getId();

            @Nullable
            String getName();
        }

        @Nullable
        ApplicationGrouping getApplicationGrouping();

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

    ImmutableList<? extends XocAccountApplicationGroupingCapabilities> getXocAccountApplicationGroupingCapabilities();
}
