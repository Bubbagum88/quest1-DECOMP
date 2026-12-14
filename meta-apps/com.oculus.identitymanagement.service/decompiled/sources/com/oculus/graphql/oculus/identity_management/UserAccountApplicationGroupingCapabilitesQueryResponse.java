package com.oculus.graphql.oculus.identity_management;

import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLXOCCapabilityReasonCodes;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface UserAccountApplicationGroupingCapabilitesQueryResponse {

    public interface XocAccountApplicationGroupingCapabilities {

        public interface ApplicationGrouping {

            public interface GroupApplications {

                public interface Edges {

                    public interface Node {

                        public interface InlineApplication {
                            String getDisplayName();

                            String getId();
                        }

                        InlineApplication asInlineApplication();
                    }

                    Node getNode();
                }

                ImmutableList<? extends Edges> getEdges();
            }

            GroupApplications getGroupApplications();

            String getId();
        }

        public interface Capability {
            String getId();
        }

        ApplicationGrouping getApplicationGrouping();

        Capability getCapability();

        int getExpirationTime();

        boolean getIsEnabled();

        GraphQLXOCCapabilityReasonCodes getReasonCode();

        String getReasonNotes();

        boolean hasExpirationTime();

        boolean hasIsEnabled();
    }

    ImmutableList<? extends XocAccountApplicationGroupingCapabilities> getXocAccountApplicationGroupingCapabilities();
}
