package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.common.messengervrlogger.LoggingConstants;
import com.oculus.graphql.oculus.enums.GraphQLPartyType;
import com.oculus.graphql.oculus.parties.PartyInviteInfo;
import com.oculus.identitymanagement.capabilities.contentprovider.CapabilitiesProviderContract;
import com.oculus.provider.OculusContent;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class PartyInviteInfoImpl extends MinimalFragmentModel implements PartyInviteInfo {
    @DoNotStrip
    public PartyInviteInfoImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo
    public PartyInviteInfo.InlineParty asInlineParty() {
        return new InlineParty(this.mRawModel);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class InlineParty extends MinimalFragmentModel implements PartyInviteInfo.InlineParty {
        @DoNotStrip
        public InlineParty(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty
        @Nullable
        public String getId() {
            return getNullableString("id");
        }

        @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty
        @Nullable
        public PartyInviteInfo.InlineParty.CallDoor getCallDoor() {
            return (PartyInviteInfo.InlineParty.CallDoor) getTree("call_door", CallDoor.class);
        }

        @ThreadSafe
        @GeneratedGraphQL
        public static final class CallDoor extends MinimalFragmentModel implements PartyInviteInfo.InlineParty.CallDoor {
            @DoNotStrip
            public CallDoor(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.CallDoor
            @Nullable
            public String getId() {
                return getNullableString("id");
            }
        }

        @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty
        @Nullable
        public GraphQLPartyType getPartyType() {
            return (GraphQLPartyType) getNullableEnum("party_type", GraphQLPartyType.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
        }

        @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty
        @Nullable
        public PartyInviteInfo.InlineParty.AnchoredHomeInstance getAnchoredHomeInstance() {
            return (PartyInviteInfo.InlineParty.AnchoredHomeInstance) getTree("anchored_home_instance", AnchoredHomeInstance.class);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class AnchoredHomeInstance extends MinimalFragmentModel implements PartyInviteInfo.InlineParty.AnchoredHomeInstance {
            @DoNotStrip
            public AnchoredHomeInstance(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.AnchoredHomeInstance
            @Nullable
            public String getId() {
                return getNullableString("id");
            }

            @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.AnchoredHomeInstance
            @Nullable
            public String getLaunchParamsAsJsonString() {
                return getNullableString("launch_params_as_json_string");
            }

            @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.AnchoredHomeInstance
            @Nullable
            public PartyInviteInfo.InlineParty.AnchoredHomeInstance.IconImageForDeeplinkTargetWebsite getIconImageForDeeplinkTargetWebsite() {
                return (PartyInviteInfo.InlineParty.AnchoredHomeInstance.IconImageForDeeplinkTargetWebsite) getTree("icon_image_for_deeplink_target_website", IconImageForDeeplinkTargetWebsite.class);
            }

            @ThreadSafe
            @GeneratedGraphQL
            public static final class IconImageForDeeplinkTargetWebsite extends MinimalFragmentModel implements PartyInviteInfo.InlineParty.AnchoredHomeInstance.IconImageForDeeplinkTargetWebsite {
                @DoNotStrip
                public IconImageForDeeplinkTargetWebsite(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.AnchoredHomeInstance.IconImageForDeeplinkTargetWebsite
                @Nullable
                public String getUri() {
                    return getNullableString("uri");
                }
            }

            @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.AnchoredHomeInstance
            public ImmutableList<? extends PartyInviteInfo.InlineParty.AnchoredHomeInstance.VrAppsForDeeplinkTarget> getVrAppsForDeeplinkTarget() {
                return getTreeList("vr_apps_for_deeplink_target", VrAppsForDeeplinkTarget.class);
            }

            @ThreadSafe
            @GeneratedGraphQL
            public static final class VrAppsForDeeplinkTarget extends MinimalFragmentModel implements PartyInviteInfo.InlineParty.AnchoredHomeInstance.VrAppsForDeeplinkTarget {
                @DoNotStrip
                public VrAppsForDeeplinkTarget(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.AnchoredHomeInstance.VrAppsForDeeplinkTarget
                @Nullable
                public String getPackageName() {
                    return getNullableString("package_name");
                }
            }
        }

        @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty
        @Nullable
        public PartyInviteInfo.InlineParty.PartyLeader getPartyLeader() {
            return (PartyInviteInfo.InlineParty.PartyLeader) getTree("party_leader", PartyLeader.class);
        }

        @ThreadSafe
        @GeneratedGraphQL
        public static final class PartyLeader extends MinimalFragmentModel implements PartyInviteInfo.InlineParty.PartyLeader {
            @DoNotStrip
            public PartyLeader(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.PartyLeader
            public PartyInviteUserInfo asPartyInviteUserInfo() {
                return new PartyInviteUserInfoImpl(this.mRawModel);
            }
        }

        @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty
        @Nullable
        public PartyInviteInfo.InlineParty.InvitedBy getInvitedBy() {
            return (PartyInviteInfo.InlineParty.InvitedBy) getTree("invited_by", InvitedBy.class);
        }

        @ThreadSafe
        @GeneratedGraphQL
        public static final class InvitedBy extends MinimalFragmentModel implements PartyInviteInfo.InlineParty.InvitedBy {
            @DoNotStrip
            public InvitedBy(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.InvitedBy
            public PartyInviteUserInfo asPartyInviteUserInfo() {
                return new PartyInviteUserInfoImpl(this.mRawModel);
            }
        }

        @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty
        @Nullable
        public PartyInviteInfo.InlineParty.InvitedUsers getInvitedUsers() {
            return (PartyInviteInfo.InlineParty.InvitedUsers) getTree("invited_users", InvitedUsers.class);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class InvitedUsers extends MinimalFragmentModel implements PartyInviteInfo.InlineParty.InvitedUsers {
            @DoNotStrip
            public InvitedUsers(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.InvitedUsers
            public ImmutableList<? extends PartyInviteInfo.InlineParty.InvitedUsers.Edges> getEdges() {
                return getTreeList("edges", Edges.class);
            }

            @GeneratedGraphQL
            @ThreadSafe
            public static final class Edges extends MinimalFragmentModel implements PartyInviteInfo.InlineParty.InvitedUsers.Edges {
                @DoNotStrip
                public Edges(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.InvitedUsers.Edges
                @Nullable
                public PartyInviteInfo.InlineParty.InvitedUsers.Edges.Node getNode() {
                    return (PartyInviteInfo.InlineParty.InvitedUsers.Edges.Node) getTree("node", Node.class);
                }

                @ThreadSafe
                @GeneratedGraphQL
                public static final class Node extends MinimalFragmentModel implements PartyInviteInfo.InlineParty.InvitedUsers.Edges.Node {
                    @DoNotStrip
                    public Node(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.InvitedUsers.Edges.Node
                    public PartyInviteUserInfo asPartyInviteUserInfo() {
                        return new PartyInviteUserInfoImpl(this.mRawModel);
                    }
                }
            }
        }

        @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty
        @Nullable
        public PartyInviteInfo.InlineParty.PartyUsers getPartyUsers() {
            return (PartyInviteInfo.InlineParty.PartyUsers) getTree(OculusContent.FriendList.PARTY_USERS_COLUMN, PartyUsers.class);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class PartyUsers extends MinimalFragmentModel implements PartyInviteInfo.InlineParty.PartyUsers {
            @DoNotStrip
            public PartyUsers(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.PartyUsers
            public ImmutableList<? extends PartyInviteInfo.InlineParty.PartyUsers.Edges> getEdges() {
                return getTreeList("edges", Edges.class);
            }

            @GeneratedGraphQL
            @ThreadSafe
            public static final class Edges extends MinimalFragmentModel implements PartyInviteInfo.InlineParty.PartyUsers.Edges {
                @DoNotStrip
                public Edges(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.PartyUsers.Edges
                @Nullable
                public PartyInviteInfo.InlineParty.PartyUsers.Edges.Node getNode() {
                    return (PartyInviteInfo.InlineParty.PartyUsers.Edges.Node) getTree("node", Node.class);
                }

                @ThreadSafe
                @GeneratedGraphQL
                public static final class Node extends MinimalFragmentModel implements PartyInviteInfo.InlineParty.PartyUsers.Edges.Node {
                    @DoNotStrip
                    public Node(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.PartyUsers.Edges.Node
                    public PartyInviteUserInfo asPartyInviteUserInfo() {
                        return new PartyInviteUserInfoImpl(this.mRawModel);
                    }
                }
            }
        }

        @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty
        @Nullable
        public PartyInviteInfo.InlineParty.PartyBlockedUsers getPartyBlockedUsers() {
            return (PartyInviteInfo.InlineParty.PartyBlockedUsers) getTree("party_blocked_users", PartyBlockedUsers.class);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class PartyBlockedUsers extends MinimalFragmentModel implements PartyInviteInfo.InlineParty.PartyBlockedUsers {
            @DoNotStrip
            public PartyBlockedUsers(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.PartyBlockedUsers
            public ImmutableList<? extends PartyInviteInfo.InlineParty.PartyBlockedUsers.Edges> getEdges() {
                return getTreeList("edges", Edges.class);
            }

            @GeneratedGraphQL
            @ThreadSafe
            public static final class Edges extends MinimalFragmentModel implements PartyInviteInfo.InlineParty.PartyBlockedUsers.Edges {
                @DoNotStrip
                public Edges(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.PartyBlockedUsers.Edges
                @Nullable
                public PartyInviteInfo.InlineParty.PartyBlockedUsers.Edges.Node getNode() {
                    return (PartyInviteInfo.InlineParty.PartyBlockedUsers.Edges.Node) getTree("node", Node.class);
                }

                @ThreadSafe
                @GeneratedGraphQL
                public static final class Node extends MinimalFragmentModel implements PartyInviteInfo.InlineParty.PartyBlockedUsers.Edges.Node {
                    @DoNotStrip
                    public Node(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.PartyBlockedUsers.Edges.Node
                    public PartyInviteBlockedUserInfo asPartyInviteBlockedUserInfo() {
                        return new PartyInviteBlockedUserInfoImpl(this.mRawModel);
                    }
                }
            }
        }

        @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty
        @Nullable
        public PartyInviteInfo.InlineParty.PartyBlockedInvitedUsers getPartyBlockedInvitedUsers() {
            return (PartyInviteInfo.InlineParty.PartyBlockedInvitedUsers) getTree("party_blocked_invited_users", PartyBlockedInvitedUsers.class);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class PartyBlockedInvitedUsers extends MinimalFragmentModel implements PartyInviteInfo.InlineParty.PartyBlockedInvitedUsers {
            @DoNotStrip
            public PartyBlockedInvitedUsers(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.PartyBlockedInvitedUsers
            public ImmutableList<? extends PartyInviteInfo.InlineParty.PartyBlockedInvitedUsers.Edges> getEdges() {
                return getTreeList("edges", Edges.class);
            }

            @GeneratedGraphQL
            @ThreadSafe
            public static final class Edges extends MinimalFragmentModel implements PartyInviteInfo.InlineParty.PartyBlockedInvitedUsers.Edges {
                @DoNotStrip
                public Edges(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.PartyBlockedInvitedUsers.Edges
                @Nullable
                public PartyInviteInfo.InlineParty.PartyBlockedInvitedUsers.Edges.Node getNode() {
                    return (PartyInviteInfo.InlineParty.PartyBlockedInvitedUsers.Edges.Node) getTree("node", Node.class);
                }

                @ThreadSafe
                @GeneratedGraphQL
                public static final class Node extends MinimalFragmentModel implements PartyInviteInfo.InlineParty.PartyBlockedInvitedUsers.Edges.Node {
                    @DoNotStrip
                    public Node(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.PartyBlockedInvitedUsers.Edges.Node
                    public PartyInviteBlockedUserInfo asPartyInviteBlockedUserInfo() {
                        return new PartyInviteBlockedUserInfoImpl(this.mRawModel);
                    }
                }
            }
        }

        @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty
        @Nullable
        public PartyInviteInfo.InlineParty.PartyGroupLaunch getPartyGroupLaunch() {
            return (PartyInviteInfo.InlineParty.PartyGroupLaunch) getTree("party_group_launch", PartyGroupLaunch.class);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class PartyGroupLaunch extends MinimalFragmentModel implements PartyInviteInfo.InlineParty.PartyGroupLaunch {
            @DoNotStrip
            public PartyGroupLaunch(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.PartyGroupLaunch
            @Nullable
            public String getId() {
                return getNullableString("id");
            }

            @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.PartyGroupLaunch
            @Nullable
            public PartyInviteInfo.InlineParty.PartyGroupLaunch.Destination getDestination() {
                return (PartyInviteInfo.InlineParty.PartyGroupLaunch.Destination) getTree(LoggingConstants.DESTINATION, Destination.class);
            }

            @GeneratedGraphQL
            @ThreadSafe
            public static final class Destination extends MinimalFragmentModel implements PartyInviteInfo.InlineParty.PartyGroupLaunch.Destination {
                @DoNotStrip
                public Destination(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.PartyGroupLaunch.Destination
                @Nullable
                public String getId() {
                    return getNullableString("id");
                }

                @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.PartyGroupLaunch.Destination
                @Nullable
                public String getDisplayName() {
                    return getNullableString("display_name");
                }

                @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.PartyGroupLaunch.Destination
                @Nullable
                public String getImage() {
                    return getNullableString("image");
                }

                @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.PartyGroupLaunch.Destination
                @Nullable
                public String getApiName() {
                    return getNullableString("api_name");
                }

                @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.PartyGroupLaunch.Destination
                @Nullable
                public PartyInviteInfo.InlineParty.PartyGroupLaunch.Destination.Application getApplication() {
                    return (PartyInviteInfo.InlineParty.PartyGroupLaunch.Destination.Application) getTree(CapabilitiesProviderContract.APPLICATION_PATH, Application.class);
                }

                @GeneratedGraphQL
                @ThreadSafe
                public static final class Application extends MinimalFragmentModel implements PartyInviteInfo.InlineParty.PartyGroupLaunch.Destination.Application {
                    @DoNotStrip
                    public Application(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.PartyGroupLaunch.Destination.Application
                    @Nullable
                    public String getId() {
                        return getNullableString("id");
                    }

                    @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.PartyGroupLaunch.Destination.Application
                    @Nullable
                    public String getDisplayName() {
                        return getNullableString("display_name");
                    }

                    @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.PartyGroupLaunch.Destination.Application
                    @Nullable
                    public PartyInviteInfo.InlineParty.PartyGroupLaunch.Destination.Application.IconImage getIconImage() {
                        return (PartyInviteInfo.InlineParty.PartyGroupLaunch.Destination.Application.IconImage) getTree("icon_image", IconImage.class);
                    }

                    @ThreadSafe
                    @GeneratedGraphQL
                    public static final class IconImage extends MinimalFragmentModel implements PartyInviteInfo.InlineParty.PartyGroupLaunch.Destination.Application.IconImage {
                        @DoNotStrip
                        public IconImage(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.PartyGroupLaunch.Destination.Application.IconImage
                        @Nullable
                        public String getUri() {
                            return getNullableString("uri");
                        }
                    }
                }
            }

            @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.PartyGroupLaunch
            @Nullable
            public PartyInviteInfo.InlineParty.PartyGroupLaunch.VrDeeplinkTarget getVrDeeplinkTarget() {
                return (PartyInviteInfo.InlineParty.PartyGroupLaunch.VrDeeplinkTarget) getTree("vr_deeplink_target", VrDeeplinkTarget.class);
            }

            @ThreadSafe
            @GeneratedGraphQL
            public static final class VrDeeplinkTarget extends MinimalFragmentModel implements PartyInviteInfo.InlineParty.PartyGroupLaunch.VrDeeplinkTarget {
                @DoNotStrip
                public VrDeeplinkTarget(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.PartyGroupLaunch.VrDeeplinkTarget
                @Nullable
                public String getId() {
                    return getNullableString("id");
                }
            }

            @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.PartyGroupLaunch
            public PartyInviteInfo.InlineParty.PartyGroupLaunch.InlineVRDeeplinkTargetWithDefaultWebLink asInlineVRDeeplinkTargetWithDefaultWebLink() {
                return new InlineVRDeeplinkTargetWithDefaultWebLink(this.mRawModel);
            }

            @GeneratedGraphQL
            @ThreadSafe
            public static final class InlineVRDeeplinkTargetWithDefaultWebLink extends MinimalFragmentModel implements PartyInviteInfo.InlineParty.PartyGroupLaunch.InlineVRDeeplinkTargetWithDefaultWebLink {
                @DoNotStrip
                public InlineVRDeeplinkTargetWithDefaultWebLink(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.PartyGroupLaunch.InlineVRDeeplinkTargetWithDefaultWebLink
                @Nullable
                public String getNameForDeeplinkTargetWebsite() {
                    return getNullableString("name_for_deeplink_target_website");
                }

                @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.PartyGroupLaunch.InlineVRDeeplinkTargetWithDefaultWebLink
                @Nullable
                public PartyInviteInfo.InlineParty.PartyGroupLaunch.InlineVRDeeplinkTargetWithDefaultWebLink.IconImageForDeeplinkTargetWebsite getIconImageForDeeplinkTargetWebsite() {
                    return (PartyInviteInfo.InlineParty.PartyGroupLaunch.InlineVRDeeplinkTargetWithDefaultWebLink.IconImageForDeeplinkTargetWebsite) getTree("icon_image_for_deeplink_target_website", IconImageForDeeplinkTargetWebsite.class);
                }

                @ThreadSafe
                @GeneratedGraphQL
                public static final class IconImageForDeeplinkTargetWebsite extends MinimalFragmentModel implements PartyInviteInfo.InlineParty.PartyGroupLaunch.InlineVRDeeplinkTargetWithDefaultWebLink.IconImageForDeeplinkTargetWebsite {
                    @DoNotStrip
                    public IconImageForDeeplinkTargetWebsite(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.PartyGroupLaunch.InlineVRDeeplinkTargetWithDefaultWebLink.IconImageForDeeplinkTargetWebsite
                    @Nullable
                    public String getUri() {
                        return getNullableString("uri");
                    }
                }
            }
        }
    }
}
