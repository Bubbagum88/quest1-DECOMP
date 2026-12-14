package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLUserFriendStatusEnum;
import com.oculus.graphql.oculus.enums.GraphQLUserPresenceStatus;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileStatus;
import com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C1Gf;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class RecentlyMetGroupsQueryResponseImpl extends AbstractC02510am implements RecentlyMetGroupsQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Viewer extends AbstractC02510am implements RecentlyMetGroupsQueryResponse.Viewer {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class RecentlyMetGroups extends AbstractC02510am implements RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups {

            @GeneratedGraphQL
            @ThreadSafe
            public static final class Edges extends AbstractC02510am implements RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges {

                @GeneratedGraphQL
                @ThreadSafe
                public static final class Node extends AbstractC02510am implements RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public static final class ApplicationGroup extends AbstractC02510am implements RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.ApplicationGroup {

                        @GeneratedGraphQL
                        @ThreadSafe
                        public static final class FullApplications extends AbstractC02510am implements RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.ApplicationGroup.FullApplications {

                            @GeneratedGraphQL
                            @ThreadSafe
                            public static final class FullApplicationsEdges extends AbstractC02510am implements RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.ApplicationGroup.FullApplications.FullApplicationsEdges {

                                @GeneratedGraphQL
                                @ThreadSafe
                                public static final class FullApplicationsEdgesNode extends AbstractC02510am implements RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.ApplicationGroup.FullApplications.FullApplicationsEdges.FullApplicationsEdgesNode {

                                    @ThreadSafe
                                    @GeneratedGraphQL
                                    public static final class IconImage extends AbstractC02510am implements RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.ApplicationGroup.FullApplications.FullApplicationsEdges.FullApplicationsEdgesNode.IconImage {
                                        @DoNotStrip
                                        public IconImage(JSONObject jSONObject) {
                                            super(jSONObject);
                                        }

                                        @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.ApplicationGroup.FullApplications.FullApplicationsEdges.FullApplicationsEdgesNode.IconImage
                                        @Nullable
                                        public String getUri() {
                                            return C1Gd.A0o(this);
                                        }
                                    }

                                    @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.ApplicationGroup.FullApplications.FullApplicationsEdges.FullApplicationsEdgesNode
                                    @Nullable
                                    public RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.ApplicationGroup.FullApplications.FullApplicationsEdges.FullApplicationsEdgesNode.IconImage getIconImage() {
                                        return (RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.ApplicationGroup.FullApplications.FullApplicationsEdges.FullApplicationsEdgesNode.IconImage) getTree("icon_image", IconImage.class);
                                    }

                                    @DoNotStrip
                                    public FullApplicationsEdgesNode(JSONObject jSONObject) {
                                        super(jSONObject);
                                    }

                                    @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.ApplicationGroup.FullApplications.FullApplicationsEdges.FullApplicationsEdgesNode
                                    @Nullable
                                    public String getDisplayName() {
                                        return C1Ge.A0i(this);
                                    }

                                    @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.ApplicationGroup.FullApplications.FullApplicationsEdges.FullApplicationsEdgesNode
                                    @Nullable
                                    public String getId() {
                                        return C1Gc.A0t(this);
                                    }
                                }

                                @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.ApplicationGroup.FullApplications.FullApplicationsEdges
                                @Nullable
                                public RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.ApplicationGroup.FullApplications.FullApplicationsEdges.FullApplicationsEdgesNode getNode() {
                                    return (RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.ApplicationGroup.FullApplications.FullApplicationsEdges.FullApplicationsEdgesNode) C1Gd.A0J(this, FullApplicationsEdgesNode.class);
                                }

                                @DoNotStrip
                                public FullApplicationsEdges(JSONObject jSONObject) {
                                    super(jSONObject);
                                }
                            }

                            @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.ApplicationGroup.FullApplications
                            public ImmutableList<? extends RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.ApplicationGroup.FullApplications.FullApplicationsEdges> getEdges() {
                                return C1Gd.A0N(this, FullApplicationsEdges.class);
                            }

                            @DoNotStrip
                            public FullApplications(JSONObject jSONObject) {
                                super(jSONObject);
                            }
                        }

                        @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.ApplicationGroup
                        @Nullable
                        public RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.ApplicationGroup.FullApplications getFullApplications() {
                            return (RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.ApplicationGroup.FullApplications) getTree("full_applications", FullApplications.class);
                        }

                        @DoNotStrip
                        public ApplicationGroup(JSONObject jSONObject) {
                            super(jSONObject);
                        }
                    }

                    @GeneratedGraphQL
                    @ThreadSafe
                    public static final class Peers extends AbstractC02510am implements RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.Peers {

                        @GeneratedGraphQL
                        @ThreadSafe
                        public static final class InlineUser extends AbstractC02510am implements RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.Peers.InlineUser {

                            @ThreadSafe
                            @GeneratedGraphQL
                            public static final class ProfilePhoto extends AbstractC02510am implements RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.Peers.InlineUser.ProfilePhoto {
                                @DoNotStrip
                                public ProfilePhoto(JSONObject jSONObject) {
                                    super(jSONObject);
                                }

                                @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.Peers.InlineUser.ProfilePhoto
                                @Nullable
                                public String getUri() {
                                    return C1Gd.A0o(this);
                                }
                            }

                            @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.Peers.InlineUser
                            public boolean getCanViewerMessage() {
                                return this.mRawModel.optBoolean("can_viewer_message");
                            }

                            @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.Peers.InlineUser
                            @Nullable
                            public String getFacebookName() {
                                return getNullableString("facebook_name");
                            }

                            @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.Peers.InlineUser
                            public ImmutableList<String> getInstagramUsernames() {
                                return getStringList("instagram_usernames");
                            }

                            @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.Peers.InlineUser
                            public boolean getIsFacebookFriend() {
                                return this.mRawModel.optBoolean("is_facebook_friend");
                            }

                            @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.Peers.InlineUser
                            @Nullable
                            public GraphQLUserPresenceStatus getPresenceStatus() {
                                return (GraphQLUserPresenceStatus) getNullableEnum("presence_status", GraphQLUserPresenceStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                            }

                            @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.Peers.InlineUser
                            @Nullable
                            public RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.Peers.InlineUser.ProfilePhoto getProfilePhoto() {
                                return (RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.Peers.InlineUser.ProfilePhoto) getTree("profile_photo", ProfilePhoto.class);
                            }

                            @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.Peers.InlineUser
                            @Nullable
                            public GraphQLXOCHorizonProfileStatus getProfileStatus() {
                                return (GraphQLXOCHorizonProfileStatus) getNullableEnum("profile_status", GraphQLXOCHorizonProfileStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                            }

                            @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.Peers.InlineUser
                            public boolean hasCanViewerMessage() {
                                return hasFieldValue("can_viewer_message");
                            }

                            @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.Peers.InlineUser
                            public boolean hasIsFacebookFriend() {
                                return hasFieldValue("is_facebook_friend");
                            }

                            @DoNotStrip
                            public InlineUser(JSONObject jSONObject) {
                                super(jSONObject);
                            }

                            @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.Peers.InlineUser
                            @Nullable
                            public GraphQLXOCHorizonProfileFollowStatus getFollowStatus() {
                                return C1Ge.A0P(this);
                            }

                            @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.Peers.InlineUser
                            @Nullable
                            public GraphQLUserFriendStatusEnum getFriendStatus() {
                                return C1Ge.A0O(this);
                            }

                            @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.Peers.InlineUser
                            @Nullable
                            public String getProfileName() {
                                return getNullableString("profile_name");
                            }

                            @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.Peers.InlineUser
                            @Nullable
                            public String getProfileUsername() {
                                return getNullableString("profile_username");
                            }
                        }

                        @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.Peers
                        @Nullable
                        public String getName() {
                            return getNullableString("name");
                        }

                        @DoNotStrip
                        public Peers(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.Peers
                        @Nullable
                        public RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.Peers.InlineUser asInlineUser() {
                            if (C1Gc.A05(this) != 2645995) {
                                return null;
                            }
                            return new InlineUser(this.mRawModel);
                        }

                        @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.Peers
                        @Nullable
                        public String getAlias() {
                            return C1Gf.A0K(this);
                        }

                        @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.Peers
                        @Nullable
                        public String getId() {
                            return C1Gc.A0t(this);
                        }
                    }

                    @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node
                    @Nullable
                    public RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.ApplicationGroup getApplicationGroup() {
                        return (RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.ApplicationGroup) getTree("application_group", ApplicationGroup.class);
                    }

                    @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node
                    public long getLastEncounterTimeBucket() {
                        return this.mRawModel.optLong("last_encounter_time_bucket");
                    }

                    @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node
                    public ImmutableList<? extends RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.Peers> getPeers() {
                        return getTreeList("peers", Peers.class);
                    }

                    @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node
                    public boolean hasLastEncounterTimeBucket() {
                        return hasFieldValue("last_encounter_time_bucket");
                    }

                    @DoNotStrip
                    public Node(JSONObject jSONObject) {
                        super(jSONObject);
                    }
                }

                @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges
                @Nullable
                public RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node getNode() {
                    return (RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node) C1Gd.A0J(this, Node.class);
                }

                @DoNotStrip
                public Edges(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups
            public ImmutableList<? extends RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges> getEdges() {
                return C1Gd.A0N(this, Edges.class);
            }

            @DoNotStrip
            public RecentlyMetGroups(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse.Viewer
        @Nullable
        public RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups getRecentlyMetGroups() {
            return (RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups) getTree("recently_met_groups", RecentlyMetGroups.class);
        }

        @DoNotStrip
        public Viewer(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse
    @Nullable
    public RecentlyMetGroupsQueryResponse.Viewer getViewer() {
        return (RecentlyMetGroupsQueryResponse.Viewer) getTree("viewer", Viewer.class);
    }

    @DoNotStrip
    public RecentlyMetGroupsQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
