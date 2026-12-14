package com.oculus.graphql.oculus.people;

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
import kotlin.AbstractC02510am;
import kotlin.C17194Xx;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C1Gf;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class RecentlyMetQueryResponseImpl extends AbstractC02510am implements RecentlyMetQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Viewer extends AbstractC02510am implements RecentlyMetQueryResponse.Viewer {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class RecentlyMet extends AbstractC02510am implements RecentlyMetQueryResponse.Viewer.RecentlyMet {

            @GeneratedGraphQL
            @ThreadSafe
            public static final class Edges extends AbstractC02510am implements RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges {

                @GeneratedGraphQL
                @ThreadSafe
                public static final class Node extends AbstractC02510am implements RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges.Node {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public static final class Peer extends AbstractC02510am implements RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer {

                        @GeneratedGraphQL
                        @ThreadSafe
                        public static final class InlineUser extends AbstractC02510am implements RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer.InlineUser {

                            @ThreadSafe
                            @GeneratedGraphQL
                            public static final class ProfilePhoto extends AbstractC02510am implements RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer.InlineUser.ProfilePhoto {
                                @DoNotStrip
                                public ProfilePhoto(JSONObject jSONObject) {
                                    super(jSONObject);
                                }

                                @Override // com.oculus.graphql.oculus.people.RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer.InlineUser.ProfilePhoto
                                @Nullable
                                public String getUri() {
                                    return C1Gd.A0o(this);
                                }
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
                            public boolean getIsFacebookFriend() {
                                return this.mRawModel.optBoolean("is_facebook_friend");
                            }

                            @Override // com.oculus.graphql.oculus.people.RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer.InlineUser
                            @Nullable
                            public String getProfileName() {
                                return getNullableString("profile_name");
                            }

                            @Override // com.oculus.graphql.oculus.people.RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer.InlineUser
                            @Nullable
                            public RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer.InlineUser.ProfilePhoto getProfilePhoto() {
                                return (RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer.InlineUser.ProfilePhoto) getTree("profile_photo", ProfilePhoto.class);
                            }

                            @Override // com.oculus.graphql.oculus.people.RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer.InlineUser
                            @Nullable
                            public String getProfileUsername() {
                                return getNullableString("profile_username");
                            }

                            @Override // com.oculus.graphql.oculus.people.RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer.InlineUser
                            public boolean hasCanViewerMessage() {
                                return hasFieldValue("can_viewer_message");
                            }

                            @Override // com.oculus.graphql.oculus.people.RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer.InlineUser
                            public boolean hasIsFacebookFriend() {
                                return hasFieldValue("is_facebook_friend");
                            }

                            @DoNotStrip
                            public InlineUser(JSONObject jSONObject) {
                                super(jSONObject);
                            }

                            @Override // com.oculus.graphql.oculus.people.RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer.InlineUser
                            public boolean getCanViewerMessage() {
                                return C17194Xx.A0k(this);
                            }

                            @Override // com.oculus.graphql.oculus.people.RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer.InlineUser
                            @Nullable
                            public GraphQLXOCHorizonProfileFollowStatus getFollowStatus() {
                                return C1Ge.A0P(this);
                            }

                            @Override // com.oculus.graphql.oculus.people.RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer.InlineUser
                            @Nullable
                            public GraphQLUserFriendStatusEnum getFriendStatus() {
                                return C1Ge.A0O(this);
                            }

                            @Override // com.oculus.graphql.oculus.people.RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer.InlineUser
                            @Nullable
                            public GraphQLUserPresenceStatus getPresenceStatus() {
                                return C17194Xx.A0J(this);
                            }

                            @Override // com.oculus.graphql.oculus.people.RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer.InlineUser
                            @Nullable
                            public GraphQLXOCHorizonProfileStatus getProfileStatus() {
                                return C17194Xx.A0L(this);
                            }
                        }

                        @DoNotStrip
                        public Peer(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.people.RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer
                        @Nullable
                        public RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer.InlineUser asInlineUser() {
                            if (C1Gc.A05(this) != 2645995) {
                                return null;
                            }
                            return new InlineUser(this.mRawModel);
                        }

                        @Override // com.oculus.graphql.oculus.people.RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer
                        @Nullable
                        public String getAlias() {
                            return C1Gf.A0K(this);
                        }

                        @Override // com.oculus.graphql.oculus.people.RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer
                        @Nullable
                        public String getId() {
                            return C1Gc.A0t(this);
                        }

                        @Override // com.oculus.graphql.oculus.people.RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer
                        @Nullable
                        public String getName() {
                            return C17194Xx.A0Q(this);
                        }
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

                    @DoNotStrip
                    public Node(JSONObject jSONObject) {
                        super(jSONObject);
                    }
                }

                @Override // com.oculus.graphql.oculus.people.RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges
                @Nullable
                public RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges.Node getNode() {
                    return (RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges.Node) C1Gd.A0J(this, Node.class);
                }

                @DoNotStrip
                public Edges(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @Override // com.oculus.graphql.oculus.people.RecentlyMetQueryResponse.Viewer.RecentlyMet
            public ImmutableList<? extends RecentlyMetQueryResponse.Viewer.RecentlyMet.Edges> getEdges() {
                return C1Gd.A0N(this, Edges.class);
            }

            @DoNotStrip
            public RecentlyMet(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @Override // com.oculus.graphql.oculus.people.RecentlyMetQueryResponse.Viewer
        @Nullable
        public RecentlyMetQueryResponse.Viewer.RecentlyMet getRecentlyMet() {
            return (RecentlyMetQueryResponse.Viewer.RecentlyMet) getTree("recently_met", RecentlyMet.class);
        }

        @DoNotStrip
        public Viewer(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.people.RecentlyMetQueryResponse
    @Nullable
    public RecentlyMetQueryResponse.Viewer getViewer() {
        return (RecentlyMetQueryResponse.Viewer) C17194Xx.A0E(this, Viewer.class);
    }

    @DoNotStrip
    public RecentlyMetQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
