package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.common.messengervrlogger.LoggingConstants;
import com.oculus.graphql.oculus.enums.GraphQLPartyType;
import com.oculus.graphql.oculus.parties.JoinDialogPartyInfo;
import com.oculus.identitymanagement.capabilities.contentprovider.CapabilitiesProviderContract;
import com.oculus.provider.OculusContent;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class JoinDialogPartyInfoImpl extends MinimalFragmentModel implements JoinDialogPartyInfo {
    @DoNotStrip
    public JoinDialogPartyInfoImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.parties.JoinDialogPartyInfo
    public JoinDialogPartyInfo.InlineParty asInlineParty() {
        return new InlineParty(this.mRawModel);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class InlineParty extends MinimalFragmentModel implements JoinDialogPartyInfo.InlineParty {
        @DoNotStrip
        public InlineParty(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.parties.JoinDialogPartyInfo.InlineParty
        @Nullable
        public String getId() {
            return getNullableString("id");
        }

        @Override // com.oculus.graphql.oculus.parties.JoinDialogPartyInfo.InlineParty
        @Nullable
        public GraphQLPartyType getPartyType() {
            return (GraphQLPartyType) getNullableEnum("party_type", GraphQLPartyType.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
        }

        @Override // com.oculus.graphql.oculus.parties.JoinDialogPartyInfo.InlineParty
        @Nullable
        public JoinDialogPartyInfo.InlineParty.AnchoredHomeInstance getAnchoredHomeInstance() {
            return (JoinDialogPartyInfo.InlineParty.AnchoredHomeInstance) getTree("anchored_home_instance", AnchoredHomeInstance.class);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class AnchoredHomeInstance extends MinimalFragmentModel implements JoinDialogPartyInfo.InlineParty.AnchoredHomeInstance {
            @DoNotStrip
            public AnchoredHomeInstance(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.parties.JoinDialogPartyInfo.InlineParty.AnchoredHomeInstance
            @Nullable
            public String getId() {
                return getNullableString("id");
            }

            @Override // com.oculus.graphql.oculus.parties.JoinDialogPartyInfo.InlineParty.AnchoredHomeInstance
            @Nullable
            public String getLaunchParamsAsJsonString() {
                return getNullableString("launch_params_as_json_string");
            }

            @Override // com.oculus.graphql.oculus.parties.JoinDialogPartyInfo.InlineParty.AnchoredHomeInstance
            public ImmutableList<? extends JoinDialogPartyInfo.InlineParty.AnchoredHomeInstance.VrAppsForDeeplinkTarget> getVrAppsForDeeplinkTarget() {
                return getTreeList("vr_apps_for_deeplink_target", VrAppsForDeeplinkTarget.class);
            }

            @ThreadSafe
            @GeneratedGraphQL
            public static final class VrAppsForDeeplinkTarget extends MinimalFragmentModel implements JoinDialogPartyInfo.InlineParty.AnchoredHomeInstance.VrAppsForDeeplinkTarget {
                @DoNotStrip
                public VrAppsForDeeplinkTarget(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.parties.JoinDialogPartyInfo.InlineParty.AnchoredHomeInstance.VrAppsForDeeplinkTarget
                @Nullable
                public String getPackageName() {
                    return getNullableString("package_name");
                }
            }
        }

        @Override // com.oculus.graphql.oculus.parties.JoinDialogPartyInfo.InlineParty
        @Nullable
        public JoinDialogPartyInfo.InlineParty.InvitedUsers getInvitedUsers() {
            return (JoinDialogPartyInfo.InlineParty.InvitedUsers) getTree("invited_users", InvitedUsers.class);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class InvitedUsers extends MinimalFragmentModel implements JoinDialogPartyInfo.InlineParty.InvitedUsers {
            @DoNotStrip
            public InvitedUsers(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.parties.JoinDialogPartyInfo.InlineParty.InvitedUsers
            public ImmutableList<? extends JoinDialogPartyInfo.InlineParty.InvitedUsers.Edges> getEdges() {
                return getTreeList("edges", Edges.class);
            }

            @GeneratedGraphQL
            @ThreadSafe
            public static final class Edges extends MinimalFragmentModel implements JoinDialogPartyInfo.InlineParty.InvitedUsers.Edges {
                @DoNotStrip
                public Edges(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.parties.JoinDialogPartyInfo.InlineParty.InvitedUsers.Edges
                @Nullable
                public JoinDialogPartyInfo.InlineParty.InvitedUsers.Edges.Node getNode() {
                    return (JoinDialogPartyInfo.InlineParty.InvitedUsers.Edges.Node) getTree("node", Node.class);
                }

                @ThreadSafe
                @GeneratedGraphQL
                public static final class Node extends MinimalFragmentModel implements JoinDialogPartyInfo.InlineParty.InvitedUsers.Edges.Node {
                    @DoNotStrip
                    public Node(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.parties.JoinDialogPartyInfo.InlineParty.InvitedUsers.Edges.Node
                    @Nullable
                    public String getId() {
                        return getNullableString("id");
                    }

                    @Override // com.oculus.graphql.oculus.parties.JoinDialogPartyInfo.InlineParty.InvitedUsers.Edges.Node
                    @Nullable
                    public String getAlias() {
                        return getNullableString("alias");
                    }
                }
            }
        }

        @Override // com.oculus.graphql.oculus.parties.JoinDialogPartyInfo.InlineParty
        @Nullable
        public JoinDialogPartyInfo.InlineParty.PartyUsers getPartyUsers() {
            return (JoinDialogPartyInfo.InlineParty.PartyUsers) getTree(OculusContent.FriendList.PARTY_USERS_COLUMN, PartyUsers.class);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class PartyUsers extends MinimalFragmentModel implements JoinDialogPartyInfo.InlineParty.PartyUsers {
            @DoNotStrip
            public PartyUsers(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.parties.JoinDialogPartyInfo.InlineParty.PartyUsers
            public ImmutableList<? extends JoinDialogPartyInfo.InlineParty.PartyUsers.Edges> getEdges() {
                return getTreeList("edges", Edges.class);
            }

            @GeneratedGraphQL
            @ThreadSafe
            public static final class Edges extends MinimalFragmentModel implements JoinDialogPartyInfo.InlineParty.PartyUsers.Edges {
                @DoNotStrip
                public Edges(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.parties.JoinDialogPartyInfo.InlineParty.PartyUsers.Edges
                @Nullable
                public JoinDialogPartyInfo.InlineParty.PartyUsers.Edges.Node getNode() {
                    return (JoinDialogPartyInfo.InlineParty.PartyUsers.Edges.Node) getTree("node", Node.class);
                }

                @GeneratedGraphQL
                @ThreadSafe
                public static final class Node extends MinimalFragmentModel implements JoinDialogPartyInfo.InlineParty.PartyUsers.Edges.Node {
                    @DoNotStrip
                    public Node(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.parties.JoinDialogPartyInfo.InlineParty.PartyUsers.Edges.Node
                    @Nullable
                    public String getId() {
                        return getNullableString("id");
                    }

                    @Override // com.oculus.graphql.oculus.parties.JoinDialogPartyInfo.InlineParty.PartyUsers.Edges.Node
                    @Nullable
                    public String getAlias() {
                        return getNullableString("alias");
                    }

                    @Override // com.oculus.graphql.oculus.parties.JoinDialogPartyInfo.InlineParty.PartyUsers.Edges.Node
                    @Nullable
                    public JoinDialogPartyInfo.InlineParty.PartyUsers.Edges.Node.ProfilePhoto getProfilePhoto() {
                        return (JoinDialogPartyInfo.InlineParty.PartyUsers.Edges.Node.ProfilePhoto) getTree("profile_photo", ProfilePhoto.class);
                    }

                    @ThreadSafe
                    @GeneratedGraphQL
                    public static final class ProfilePhoto extends MinimalFragmentModel implements JoinDialogPartyInfo.InlineParty.PartyUsers.Edges.Node.ProfilePhoto {
                        @DoNotStrip
                        public ProfilePhoto(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.parties.JoinDialogPartyInfo.InlineParty.PartyUsers.Edges.Node.ProfilePhoto
                        @Nullable
                        public String getUri() {
                            return getNullableString("uri");
                        }
                    }
                }
            }
        }

        @Override // com.oculus.graphql.oculus.parties.JoinDialogPartyInfo.InlineParty
        @Nullable
        public JoinDialogPartyInfo.InlineParty.PartyBlockedUsers getPartyBlockedUsers() {
            return (JoinDialogPartyInfo.InlineParty.PartyBlockedUsers) getTree("party_blocked_users", PartyBlockedUsers.class);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class PartyBlockedUsers extends MinimalFragmentModel implements JoinDialogPartyInfo.InlineParty.PartyBlockedUsers {
            @DoNotStrip
            public PartyBlockedUsers(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.parties.JoinDialogPartyInfo.InlineParty.PartyBlockedUsers
            public ImmutableList<? extends JoinDialogPartyInfo.InlineParty.PartyBlockedUsers.Edges> getEdges() {
                return getTreeList("edges", Edges.class);
            }

            @GeneratedGraphQL
            @ThreadSafe
            public static final class Edges extends MinimalFragmentModel implements JoinDialogPartyInfo.InlineParty.PartyBlockedUsers.Edges {
                @DoNotStrip
                public Edges(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.parties.JoinDialogPartyInfo.InlineParty.PartyBlockedUsers.Edges
                @Nullable
                public JoinDialogPartyInfo.InlineParty.PartyBlockedUsers.Edges.Node getNode() {
                    return (JoinDialogPartyInfo.InlineParty.PartyBlockedUsers.Edges.Node) getTree("node", Node.class);
                }

                @ThreadSafe
                @GeneratedGraphQL
                public static final class Node extends MinimalFragmentModel implements JoinDialogPartyInfo.InlineParty.PartyBlockedUsers.Edges.Node {
                    @DoNotStrip
                    public Node(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.parties.JoinDialogPartyInfo.InlineParty.PartyBlockedUsers.Edges.Node
                    @Nullable
                    public String getId() {
                        return getNullableString("id");
                    }

                    @Override // com.oculus.graphql.oculus.parties.JoinDialogPartyInfo.InlineParty.PartyBlockedUsers.Edges.Node
                    @Nullable
                    public String getAlias() {
                        return getNullableString("alias");
                    }
                }
            }
        }

        @Override // com.oculus.graphql.oculus.parties.JoinDialogPartyInfo.InlineParty
        @Nullable
        public JoinDialogPartyInfo.InlineParty.PartyBlockedInvitedUsers getPartyBlockedInvitedUsers() {
            return (JoinDialogPartyInfo.InlineParty.PartyBlockedInvitedUsers) getTree("party_blocked_invited_users", PartyBlockedInvitedUsers.class);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class PartyBlockedInvitedUsers extends MinimalFragmentModel implements JoinDialogPartyInfo.InlineParty.PartyBlockedInvitedUsers {
            @DoNotStrip
            public PartyBlockedInvitedUsers(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.parties.JoinDialogPartyInfo.InlineParty.PartyBlockedInvitedUsers
            public ImmutableList<? extends JoinDialogPartyInfo.InlineParty.PartyBlockedInvitedUsers.Edges> getEdges() {
                return getTreeList("edges", Edges.class);
            }

            @GeneratedGraphQL
            @ThreadSafe
            public static final class Edges extends MinimalFragmentModel implements JoinDialogPartyInfo.InlineParty.PartyBlockedInvitedUsers.Edges {
                @DoNotStrip
                public Edges(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.parties.JoinDialogPartyInfo.InlineParty.PartyBlockedInvitedUsers.Edges
                @Nullable
                public JoinDialogPartyInfo.InlineParty.PartyBlockedInvitedUsers.Edges.Node getNode() {
                    return (JoinDialogPartyInfo.InlineParty.PartyBlockedInvitedUsers.Edges.Node) getTree("node", Node.class);
                }

                @ThreadSafe
                @GeneratedGraphQL
                public static final class Node extends MinimalFragmentModel implements JoinDialogPartyInfo.InlineParty.PartyBlockedInvitedUsers.Edges.Node {
                    @DoNotStrip
                    public Node(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.parties.JoinDialogPartyInfo.InlineParty.PartyBlockedInvitedUsers.Edges.Node
                    @Nullable
                    public String getId() {
                        return getNullableString("id");
                    }

                    @Override // com.oculus.graphql.oculus.parties.JoinDialogPartyInfo.InlineParty.PartyBlockedInvitedUsers.Edges.Node
                    @Nullable
                    public String getAlias() {
                        return getNullableString("alias");
                    }
                }
            }
        }

        @Override // com.oculus.graphql.oculus.parties.JoinDialogPartyInfo.InlineParty
        @Nullable
        public JoinDialogPartyInfo.InlineParty.PartyGroupLaunch getPartyGroupLaunch() {
            return (JoinDialogPartyInfo.InlineParty.PartyGroupLaunch) getTree("party_group_launch", PartyGroupLaunch.class);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class PartyGroupLaunch extends MinimalFragmentModel implements JoinDialogPartyInfo.InlineParty.PartyGroupLaunch {
            @DoNotStrip
            public PartyGroupLaunch(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.parties.JoinDialogPartyInfo.InlineParty.PartyGroupLaunch
            @Nullable
            public String getId() {
                return getNullableString("id");
            }

            @Override // com.oculus.graphql.oculus.parties.JoinDialogPartyInfo.InlineParty.PartyGroupLaunch
            @Nullable
            public JoinDialogPartyInfo.InlineParty.PartyGroupLaunch.Destination getDestination() {
                return (JoinDialogPartyInfo.InlineParty.PartyGroupLaunch.Destination) getTree(LoggingConstants.DESTINATION, Destination.class);
            }

            @GeneratedGraphQL
            @ThreadSafe
            public static final class Destination extends MinimalFragmentModel implements JoinDialogPartyInfo.InlineParty.PartyGroupLaunch.Destination {
                @DoNotStrip
                public Destination(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.parties.JoinDialogPartyInfo.InlineParty.PartyGroupLaunch.Destination
                @Nullable
                public JoinDialogPartyInfo.InlineParty.PartyGroupLaunch.Destination.Application getApplication() {
                    return (JoinDialogPartyInfo.InlineParty.PartyGroupLaunch.Destination.Application) getTree(CapabilitiesProviderContract.APPLICATION_PATH, Application.class);
                }

                @ThreadSafe
                @GeneratedGraphQL
                public static final class Application extends MinimalFragmentModel implements JoinDialogPartyInfo.InlineParty.PartyGroupLaunch.Destination.Application {
                    @DoNotStrip
                    public Application(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.parties.JoinDialogPartyInfo.InlineParty.PartyGroupLaunch.Destination.Application
                    @Nullable
                    public String getId() {
                        return getNullableString("id");
                    }
                }
            }
        }
    }
}
