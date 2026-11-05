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
import com.oculus.graphql.oculus.people.RecentlyMetQueryResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class RecentlyMetQueryResponseImpl extends MinimalFragmentModel implements RecentlyMetQueryResponse {
    @DoNotStrip
    public RecentlyMetQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.people.RecentlyMetQueryResponse
    @Nullable
    public RecentlyMetQueryResponse.Viewer getViewer() {
        return (RecentlyMetQueryResponse.Viewer) getTree("viewer", Viewer.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Viewer extends MinimalFragmentModel implements RecentlyMetQueryResponse.Viewer {
        @DoNotStrip
        public Viewer(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.people.RecentlyMetQueryResponse.Viewer
        @Nullable
        public RecentlyMetQueryResponse.Viewer.RecentlyMet getRecentlyMet() {
            return (RecentlyMetQueryResponse.Viewer.RecentlyMet) getTree("recently_met", RecentlyMet.class);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class RecentlyMet extends MinimalFragmentModel implements RecentlyMetQueryResponse.Viewer.RecentlyMet {
            @DoNotStrip
            public RecentlyMet(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.people.RecentlyMetQueryResponse.Viewer.RecentlyMet
            public ImmutableList<? extends RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges> getEdges() {
                return getTreeList("edges", Edges.class);
            }

            @GeneratedGraphQL
            @ThreadSafe
            public static final class Edges extends MinimalFragmentModel implements RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges {
                @DoNotStrip
                public Edges(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.people.RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges
                @Nullable
                public RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges.Node getNode() {
                    return (RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges.Node) getTree("node", Node.class);
                }

                @GeneratedGraphQL
                @ThreadSafe
                public static final class Node extends MinimalFragmentModel implements RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges.Node {
                    @DoNotStrip
                    public Node(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.people.RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges.Node
                    @Nullable
                    public String getContextString() {
                        return getNullableString("context_string");
                    }

                    @Override // com.oculus.graphql.oculus.people.RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges.Node
                    @Nullable
                    public RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer getPeer() {
                        return (RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer) getTree("peer", Peer.class);
                    }

                    @GeneratedGraphQL
                    @ThreadSafe
                    public static final class Peer extends MinimalFragmentModel implements RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer {
                        @DoNotStrip
                        public Peer(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.people.RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer
                        @Nullable
                        public String getId() {
                            return getNullableString("id");
                        }

                        @Override // com.oculus.graphql.oculus.people.RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer
                        @Nullable
                        public String getName() {
                            return getNullableString("name");
                        }

                        @Override // com.oculus.graphql.oculus.people.RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer
                        @Nullable
                        public String getAlias() {
                            return getNullableString("alias");
                        }

                        @Override // com.oculus.graphql.oculus.people.RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer
                        @Nullable
                        public RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer.InlineUser asInlineUser() {
                            if (this.mRawModel.optString("__typename").hashCode() != 2645995) {
                                return null;
                            }
                            return new InlineUser(this.mRawModel);
                        }

                        @GeneratedGraphQL
                        @ThreadSafe
                        public static final class InlineUser extends MinimalFragmentModel implements RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer.InlineUser {
                            @DoNotStrip
                            public InlineUser(JSONObject jSONObject) {
                                super(jSONObject);
                            }

                            @Override // com.oculus.graphql.oculus.people.RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer.InlineUser
                            @Nullable
                            public String getProfileName() {
                                return getNullableString("profile_name");
                            }

                            @Override // com.oculus.graphql.oculus.people.RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer.InlineUser
                            @Nullable
                            public String getProfileUsername() {
                                return getNullableString("profile_username");
                            }

                            @Override // com.oculus.graphql.oculus.people.RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer.InlineUser
                            @Nullable
                            public String getFacebookName() {
                                return getNullableString("facebook_name");
                            }

                            @Override // com.oculus.graphql.oculus.people.RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer.InlineUser
                            public ImmutableList<String> getInstagramUsernames() {
                                return getStringList("instagram_usernames");
                            }

                            @Override // com.oculus.graphql.oculus.people.RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer.InlineUser
                            public boolean hasIsFacebookFriend() {
                                return hasFieldValue("is_facebook_friend");
                            }

                            @Override // com.oculus.graphql.oculus.people.RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer.InlineUser
                            public boolean getIsFacebookFriend() {
                                return this.mRawModel.optBoolean("is_facebook_friend");
                            }

                            @Override // com.oculus.graphql.oculus.people.RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer.InlineUser
                            @Nullable
                            public GraphQLXOCHorizonProfileFollowStatus getFollowStatus() {
                                return (GraphQLXOCHorizonProfileFollowStatus) getNullableEnum("follow_status", GraphQLXOCHorizonProfileFollowStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                            }

                            @Override // com.oculus.graphql.oculus.people.RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer.InlineUser
                            @Nullable
                            public GraphQLXOCHorizonProfileStatus getProfileStatus() {
                                return (GraphQLXOCHorizonProfileStatus) getNullableEnum("profile_status", GraphQLXOCHorizonProfileStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                            }

                            @Override // com.oculus.graphql.oculus.people.RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer.InlineUser
                            @Nullable
                            public GraphQLUserPresenceStatus getPresenceStatus() {
                                return (GraphQLUserPresenceStatus) getNullableEnum("presence_status", GraphQLUserPresenceStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                            }

                            @Override // com.oculus.graphql.oculus.people.RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer.InlineUser
                            public boolean hasCanViewerMessage() {
                                return hasFieldValue("can_viewer_message");
                            }

                            @Override // com.oculus.graphql.oculus.people.RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer.InlineUser
                            public boolean getCanViewerMessage() {
                                return this.mRawModel.optBoolean("can_viewer_message");
                            }

                            @Override // com.oculus.graphql.oculus.people.RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer.InlineUser
                            @Nullable
                            public GraphQLUserFriendStatusEnum getFriendStatus() {
                                return (GraphQLUserFriendStatusEnum) getNullableEnum("friend_status", GraphQLUserFriendStatusEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                            }

                            @Override // com.oculus.graphql.oculus.people.RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer.InlineUser
                            @Nullable
                            public RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer.InlineUser.ProfilePhoto getProfilePhoto() {
                                return (RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer.InlineUser.ProfilePhoto) getTree("profile_photo", ProfilePhoto.class);
                            }

                            @ThreadSafe
                            @GeneratedGraphQL
                            public static final class ProfilePhoto extends MinimalFragmentModel implements RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer.InlineUser.ProfilePhoto {
                                @DoNotStrip
                                public ProfilePhoto(JSONObject jSONObject) {
                                    super(jSONObject);
                                }

                                @Override // com.oculus.graphql.oculus.people.RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer.InlineUser.ProfilePhoto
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
