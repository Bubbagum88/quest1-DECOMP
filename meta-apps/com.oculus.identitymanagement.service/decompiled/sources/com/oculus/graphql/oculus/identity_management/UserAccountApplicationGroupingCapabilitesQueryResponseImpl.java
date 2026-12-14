package com.oculus.graphql.oculus.identity_management;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLXOCCapabilityReasonCodes;
import com.oculus.graphql.oculus.identity_management.UserAccountApplicationGroupingCapabilitesQueryResponse;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class UserAccountApplicationGroupingCapabilitesQueryResponseImpl extends MinimalFragmentModel implements UserAccountApplicationGroupingCapabilitesQueryResponse {
    @DoNotStrip
    public UserAccountApplicationGroupingCapabilitesQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.identity_management.UserAccountApplicationGroupingCapabilitesQueryResponse
    public final ImmutableList<? extends UserAccountApplicationGroupingCapabilitesQueryResponse.XocAccountApplicationGroupingCapabilities> getXocAccountApplicationGroupingCapabilities() {
        return getTreeList("xoc_account_application_grouping_capabilities", XocAccountApplicationGroupingCapabilities.class);
    }

    public static final class XocAccountApplicationGroupingCapabilities extends MinimalFragmentModel implements UserAccountApplicationGroupingCapabilitesQueryResponse.XocAccountApplicationGroupingCapabilities {
        @DoNotStrip
        public XocAccountApplicationGroupingCapabilities(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.identity_management.UserAccountApplicationGroupingCapabilitesQueryResponse.XocAccountApplicationGroupingCapabilities
        public final UserAccountApplicationGroupingCapabilitesQueryResponse.XocAccountApplicationGroupingCapabilities.Capability getCapability() {
            return (UserAccountApplicationGroupingCapabilitesQueryResponse.XocAccountApplicationGroupingCapabilities.Capability) getTree("capability", Capability.class);
        }

        public static final class Capability extends MinimalFragmentModel implements UserAccountApplicationGroupingCapabilitesQueryResponse.XocAccountApplicationGroupingCapabilities.Capability {
            @DoNotStrip
            public Capability(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.identity_management.UserAccountApplicationGroupingCapabilitesQueryResponse.XocAccountApplicationGroupingCapabilities.Capability
            public final String getId() {
                return getNullableString("id");
            }
        }

        @Override // com.oculus.graphql.oculus.identity_management.UserAccountApplicationGroupingCapabilitesQueryResponse.XocAccountApplicationGroupingCapabilities
        public final UserAccountApplicationGroupingCapabilitesQueryResponse.XocAccountApplicationGroupingCapabilities.ApplicationGrouping getApplicationGrouping() {
            return (UserAccountApplicationGroupingCapabilitesQueryResponse.XocAccountApplicationGroupingCapabilities.ApplicationGrouping) getTree("application_grouping", ApplicationGrouping.class);
        }

        public static final class ApplicationGrouping extends MinimalFragmentModel implements UserAccountApplicationGroupingCapabilitesQueryResponse.XocAccountApplicationGroupingCapabilities.ApplicationGrouping {
            @DoNotStrip
            public ApplicationGrouping(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.identity_management.UserAccountApplicationGroupingCapabilitesQueryResponse.XocAccountApplicationGroupingCapabilities.ApplicationGrouping
            public final String getId() {
                return getNullableString("id");
            }

            @Override // com.oculus.graphql.oculus.identity_management.UserAccountApplicationGroupingCapabilitesQueryResponse.XocAccountApplicationGroupingCapabilities.ApplicationGrouping
            public final UserAccountApplicationGroupingCapabilitesQueryResponse.XocAccountApplicationGroupingCapabilities.ApplicationGrouping.GroupApplications getGroupApplications() {
                return (UserAccountApplicationGroupingCapabilitesQueryResponse.XocAccountApplicationGroupingCapabilities.ApplicationGrouping.GroupApplications) getTree("group_applications", GroupApplications.class);
            }

            public static final class GroupApplications extends MinimalFragmentModel implements UserAccountApplicationGroupingCapabilitesQueryResponse.XocAccountApplicationGroupingCapabilities.ApplicationGrouping.GroupApplications {
                @DoNotStrip
                public GroupApplications(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.identity_management.UserAccountApplicationGroupingCapabilitesQueryResponse.XocAccountApplicationGroupingCapabilities.ApplicationGrouping.GroupApplications
                public final ImmutableList<? extends UserAccountApplicationGroupingCapabilitesQueryResponse.XocAccountApplicationGroupingCapabilities.ApplicationGrouping.GroupApplications.Edges> getEdges() {
                    return getTreeList("edges", Edges.class);
                }

                public static final class Edges extends MinimalFragmentModel implements UserAccountApplicationGroupingCapabilitesQueryResponse.XocAccountApplicationGroupingCapabilities.ApplicationGrouping.GroupApplications.Edges {
                    @DoNotStrip
                    public Edges(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.identity_management.UserAccountApplicationGroupingCapabilitesQueryResponse.XocAccountApplicationGroupingCapabilities.ApplicationGrouping.GroupApplications.Edges
                    public final UserAccountApplicationGroupingCapabilitesQueryResponse.XocAccountApplicationGroupingCapabilities.ApplicationGrouping.GroupApplications.Edges.Node getNode() {
                        return (UserAccountApplicationGroupingCapabilitesQueryResponse.XocAccountApplicationGroupingCapabilities.ApplicationGrouping.GroupApplications.Edges.Node) getTree("node", Node.class);
                    }

                    public static final class Node extends MinimalFragmentModel implements UserAccountApplicationGroupingCapabilitesQueryResponse.XocAccountApplicationGroupingCapabilities.ApplicationGrouping.GroupApplications.Edges.Node {
                        @DoNotStrip
                        public Node(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.identity_management.UserAccountApplicationGroupingCapabilitesQueryResponse.XocAccountApplicationGroupingCapabilities.ApplicationGrouping.GroupApplications.Edges.Node
                        public final UserAccountApplicationGroupingCapabilitesQueryResponse.XocAccountApplicationGroupingCapabilities.ApplicationGrouping.GroupApplications.Edges.Node.InlineApplication asInlineApplication() {
                            if (this.mRawModel.optString("__typename").hashCode() != -1072845520) {
                                return null;
                            }
                            return new InlineApplication(this.mRawModel);
                        }

                        public static final class InlineApplication extends MinimalFragmentModel implements UserAccountApplicationGroupingCapabilitesQueryResponse.XocAccountApplicationGroupingCapabilities.ApplicationGrouping.GroupApplications.Edges.Node.InlineApplication {
                            @DoNotStrip
                            public InlineApplication(JSONObject jSONObject) {
                                super(jSONObject);
                            }

                            @Override // com.oculus.graphql.oculus.identity_management.UserAccountApplicationGroupingCapabilitesQueryResponse.XocAccountApplicationGroupingCapabilities.ApplicationGrouping.GroupApplications.Edges.Node.InlineApplication
                            public final String getId() {
                                return getNullableString("id");
                            }

                            @Override // com.oculus.graphql.oculus.identity_management.UserAccountApplicationGroupingCapabilitesQueryResponse.XocAccountApplicationGroupingCapabilities.ApplicationGrouping.GroupApplications.Edges.Node.InlineApplication
                            public final String getDisplayName() {
                                return getNullableString("display_name");
                            }
                        }
                    }
                }
            }
        }

        @Override // com.oculus.graphql.oculus.identity_management.UserAccountApplicationGroupingCapabilitesQueryResponse.XocAccountApplicationGroupingCapabilities
        public final GraphQLXOCCapabilityReasonCodes getReasonCode() {
            return (GraphQLXOCCapabilityReasonCodes) getNullableEnum("reason_code", GraphQLXOCCapabilityReasonCodes.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
        }

        @Override // com.oculus.graphql.oculus.identity_management.UserAccountApplicationGroupingCapabilitesQueryResponse.XocAccountApplicationGroupingCapabilities
        public final String getReasonNotes() {
            return getNullableString("reason_notes");
        }

        @Override // com.oculus.graphql.oculus.identity_management.UserAccountApplicationGroupingCapabilitesQueryResponse.XocAccountApplicationGroupingCapabilities
        public final boolean hasExpirationTime() {
            return hasFieldValue("expiration_time");
        }

        @Override // com.oculus.graphql.oculus.identity_management.UserAccountApplicationGroupingCapabilitesQueryResponse.XocAccountApplicationGroupingCapabilities
        public final int getExpirationTime() {
            return this.mRawModel.optInt("expiration_time");
        }

        @Override // com.oculus.graphql.oculus.identity_management.UserAccountApplicationGroupingCapabilitesQueryResponse.XocAccountApplicationGroupingCapabilities
        public final boolean hasIsEnabled() {
            return hasFieldValue("is_enabled");
        }

        @Override // com.oculus.graphql.oculus.identity_management.UserAccountApplicationGroupingCapabilitesQueryResponse.XocAccountApplicationGroupingCapabilities
        public final boolean getIsEnabled() {
            return this.mRawModel.optBoolean("is_enabled");
        }
    }
}
