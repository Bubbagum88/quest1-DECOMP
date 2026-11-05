package com.oculus.graphql.oculus.people;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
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
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class RecentlyMetGroupsQueryResponseImpl extends MinimalFragmentModel implements RecentlyMetGroupsQueryResponse {
    @DoNotStrip
    public RecentlyMetGroupsQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse
    @Nullable
    public RecentlyMetGroupsQueryResponse.Viewer getViewer() {
        return (RecentlyMetGroupsQueryResponse.Viewer) getTree("viewer", Viewer.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Viewer extends MinimalFragmentModel implements RecentlyMetGroupsQueryResponse.Viewer {
        @DoNotStrip
        public Viewer(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse.Viewer
        @Nullable
        public RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups getRecentlyMetGroups() {
            return (RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups) getTree("recently_met_groups", RecentlyMetGroups.class);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class RecentlyMetGroups extends MinimalFragmentModel implements RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups {
            @DoNotStrip
            public RecentlyMetGroups(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups
            public ImmutableList<? extends RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges> getEdges() {
                return getTreeList("edges", Edges.class);
            }

            @GeneratedGraphQL
            @ThreadSafe
            public static final class Edges extends MinimalFragmentModel implements RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges {
                @DoNotStrip
                public Edges(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges
                @Nullable
                public RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node getNode() {
                    return (RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node) getTree("node", Node.class);
                }

                @GeneratedGraphQL
                @ThreadSafe
                public static final class Node extends MinimalFragmentModel implements RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node {
                    @DoNotStrip
                    public Node(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node
                    public boolean hasLastEncounterTimeBucket() {
                        return hasFieldValue("last_encounter_time_bucket");
                    }

                    @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node
                    public long getLastEncounterTimeBucket() {
                        return this.mRawModel.optLong("last_encounter_time_bucket");
                    }

                    @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node
                    public ImmutableList<? extends RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.Peers> getPeers() {
                        return getTreeList("peers", Peers.class);
                    }

                    @GeneratedGraphQL
                    @ThreadSafe
                    public static final class Peers extends MinimalFragmentModel implements RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.Peers {
                        @DoNotStrip
                        public Peers(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.Peers
                        @Nullable
                        public String getId() {
                            return getNullableString("id");
                        }

                        @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.Peers
                        @Nullable
                        public String getName() {
                            return getNullableString("name");
                        }

                        @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.Peers
                        @Nullable
                        public String getAlias() {
                            return getNullableString("alias");
                        }

                        @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.Peers
                        @Nullable
                        public RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.Peers.InlineUser asInlineUser() {
                            if (this.mRawModel.optString("__typename").hashCode() != 2645995) {
                                return null;
                            }
                            return new InlineUser(this.mRawModel);
                        }

                        @GeneratedGraphQL
                        @ThreadSafe
                        public static final class InlineUser extends MinimalFragmentModel implements RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.Peers.InlineUser {
                            @DoNotStrip
                            public InlineUser(JSONObject jSONObject) {
                                super(jSONObject);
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
                            public boolean hasIsFacebookFriend() {
                                return hasFieldValue("is_facebook_friend");
                            }

                            @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.Peers.InlineUser
                            public boolean getIsFacebookFriend() {
                                return this.mRawModel.optBoolean("is_facebook_friend");
                            }

                            @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.Peers.InlineUser
                            @Nullable
                            public GraphQLXOCHorizonProfileFollowStatus getFollowStatus() {
                                return (GraphQLXOCHorizonProfileFollowStatus) getNullableEnum("follow_status", GraphQLXOCHorizonProfileFollowStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                            }

                            @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.Peers.InlineUser
                            @Nullable
                            public GraphQLXOCHorizonProfileStatus getProfileStatus() {
                                return (GraphQLXOCHorizonProfileStatus) getNullableEnum("profile_status", GraphQLXOCHorizonProfileStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                            }

                            @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.Peers.InlineUser
                            @Nullable
                            public GraphQLUserPresenceStatus getPresenceStatus() {
                                return (GraphQLUserPresenceStatus) getNullableEnum("presence_status", GraphQLUserPresenceStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                            }

                            @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.Peers.InlineUser
                            public boolean hasCanViewerMessage() {
                                return hasFieldValue("can_viewer_message");
                            }

                            @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.Peers.InlineUser
                            public boolean getCanViewerMessage() {
                                return this.mRawModel.optBoolean("can_viewer_message");
                            }

                            @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.Peers.InlineUser
                            @Nullable
                            public GraphQLUserFriendStatusEnum getFriendStatus() {
                                return (GraphQLUserFriendStatusEnum) getNullableEnum("friend_status", GraphQLUserFriendStatusEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                            }

                            @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.Peers.InlineUser
                            @Nullable
                            public RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.Peers.InlineUser.ProfilePhoto getProfilePhoto() {
                                return (RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.Peers.InlineUser.ProfilePhoto) getTree("profile_photo", ProfilePhoto.class);
                            }

                            @ThreadSafe
                            @GeneratedGraphQL
                            public static final class ProfilePhoto extends MinimalFragmentModel implements RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.Peers.InlineUser.ProfilePhoto {
                                @DoNotStrip
                                public ProfilePhoto(JSONObject jSONObject) {
                                    super(jSONObject);
                                }

                                @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.Peers.InlineUser.ProfilePhoto
                                @Nullable
                                public String getUri() {
                                    return getNullableString("uri");
                                }
                            }
                        }
                    }

                    @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node
                    @Nullable
                    public RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.ApplicationGroup getApplicationGroup() {
                        return (RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.ApplicationGroup) getTree("application_group", ApplicationGroup.class);
                    }

                    @GeneratedGraphQL
                    @ThreadSafe
                    public static final class ApplicationGroup extends MinimalFragmentModel implements RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.ApplicationGroup {
                        @DoNotStrip
                        public ApplicationGroup(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.ApplicationGroup
                        @Nullable
                        public RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.ApplicationGroup.FullApplications getFullApplications() {
                            return (RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.ApplicationGroup.FullApplications) getTree("full_applications", FullApplications.class);
                        }

                        @GeneratedGraphQL
                        @ThreadSafe
                        public static final class FullApplications extends MinimalFragmentModel implements RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.ApplicationGroup.FullApplications {
                            @DoNotStrip
                            public FullApplications(JSONObject jSONObject) {
                                super(jSONObject);
                            }

                            @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.ApplicationGroup.FullApplications
                            public ImmutableList<? extends RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.ApplicationGroup.FullApplications.FullApplicationsEdges> getEdges() {
                                return getTreeList("edges", FullApplicationsEdges.class);
                            }

                            @GeneratedGraphQL
                            @ThreadSafe
                            public static final class FullApplicationsEdges extends MinimalFragmentModel implements RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.ApplicationGroup.FullApplications.FullApplicationsEdges {
                                @DoNotStrip
                                public FullApplicationsEdges(JSONObject jSONObject) {
                                    super(jSONObject);
                                }

                                @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.ApplicationGroup.FullApplications.FullApplicationsEdges
                                @Nullable
                                public RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.ApplicationGroup.FullApplications.FullApplicationsEdges.FullApplicationsEdgesNode getNode() {
                                    return (RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.ApplicationGroup.FullApplications.FullApplicationsEdges.FullApplicationsEdgesNode) getTree("node", FullApplicationsEdgesNode.class);
                                }

                                @GeneratedGraphQL
                                @ThreadSafe
                                public static final class FullApplicationsEdgesNode extends MinimalFragmentModel implements RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.ApplicationGroup.FullApplications.FullApplicationsEdges.FullApplicationsEdgesNode {
                                    @DoNotStrip
                                    public FullApplicationsEdgesNode(JSONObject jSONObject) {
                                        super(jSONObject);
                                    }

                                    @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.ApplicationGroup.FullApplications.FullApplicationsEdges.FullApplicationsEdgesNode
                                    @Nullable
                                    public String getId() {
                                        return getNullableString("id");
                                    }

                                    @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.ApplicationGroup.FullApplications.FullApplicationsEdges.FullApplicationsEdgesNode
                                    @Nullable
                                    public String getDisplayName() {
                                        return getNullableString("display_name");
                                    }

                                    @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.ApplicationGroup.FullApplications.FullApplicationsEdges.FullApplicationsEdgesNode
                                    @Nullable
                                    public RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.ApplicationGroup.FullApplications.FullApplicationsEdges.FullApplicationsEdgesNode.IconImage getIconImage() {
                                        return (RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.ApplicationGroup.FullApplications.FullApplicationsEdges.FullApplicationsEdgesNode.IconImage) getTree("icon_image", IconImage.class);
                                    }

                                    @ThreadSafe
                                    @GeneratedGraphQL
                                    public static final class IconImage extends MinimalFragmentModel implements RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.ApplicationGroup.FullApplications.FullApplicationsEdges.FullApplicationsEdgesNode.IconImage {
                                        @DoNotStrip
                                        public IconImage(JSONObject jSONObject) {
                                            super(jSONObject);
                                        }

                                        @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryResponse.Viewer.RecentlyMetGroups.Edges.Node.ApplicationGroup.FullApplications.FullApplicationsEdges.FullApplicationsEdgesNode.IconImage
                                        @Nullable
                                        public String getUri() {
                                            return getNullableString("uri");
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
