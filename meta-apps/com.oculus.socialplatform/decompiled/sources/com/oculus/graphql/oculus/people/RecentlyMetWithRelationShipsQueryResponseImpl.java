package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLUserFriendStatusEnum;
import com.oculus.graphql.oculus.enums.GraphQLUserPresenceStatus;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileStatus;
import com.oculus.graphql.oculus.people.RecentlyMetWithRelationShipsQueryResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C17194Xx;
import kotlin.C1Gb;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C1Gf;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class RecentlyMetWithRelationShipsQueryResponseImpl extends AbstractC02510am implements RecentlyMetWithRelationShipsQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Viewer extends AbstractC02510am implements RecentlyMetWithRelationShipsQueryResponse.Viewer {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class RecentlyMet extends AbstractC02510am implements RecentlyMetWithRelationShipsQueryResponse.Viewer.RecentlyMet {

            @GeneratedGraphQL
            @ThreadSafe
            public static final class Edges extends AbstractC02510am implements RecentlyMetWithRelationShipsQueryResponse.Viewer.RecentlyMet.Edges {

                @GeneratedGraphQL
                @ThreadSafe
                public static final class Node extends AbstractC02510am implements RecentlyMetWithRelationShipsQueryResponse.Viewer.RecentlyMet.Edges.Node {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public static final class Relationships extends AbstractC02510am implements RecentlyMetWithRelationShipsQueryResponse.Viewer.RecentlyMet.Edges.Node.Relationships {

                        @GeneratedGraphQL
                        @ThreadSafe
                        public static final class ApplicationsForViewer extends AbstractC02510am implements RecentlyMetWithRelationShipsQueryResponse.Viewer.RecentlyMet.Edges.Node.Relationships.ApplicationsForViewer {

                            @ThreadSafe
                            @GeneratedGraphQL
                            public static final class IconImage extends AbstractC02510am implements RecentlyMetWithRelationShipsQueryResponse.Viewer.RecentlyMet.Edges.Node.Relationships.ApplicationsForViewer.IconImage {
                                @DoNotStrip
                                public IconImage(JSONObject jSONObject) {
                                    super(jSONObject);
                                }

                                @Override // com.oculus.graphql.oculus.people.RecentlyMetWithRelationShipsQueryResponse.Viewer.RecentlyMet.Edges.Node.Relationships.ApplicationsForViewer.IconImage
                                @Nullable
                                public String getUri() {
                                    return C1Gd.A0o(this);
                                }
                            }

                            @Override // com.oculus.graphql.oculus.people.RecentlyMetWithRelationShipsQueryResponse.Viewer.RecentlyMet.Edges.Node.Relationships.ApplicationsForViewer
                            @Nullable
                            public String getDisplayName() {
                                return getNullableString("display_name");
                            }

                            @Override // com.oculus.graphql.oculus.people.RecentlyMetWithRelationShipsQueryResponse.Viewer.RecentlyMet.Edges.Node.Relationships.ApplicationsForViewer
                            @Nullable
                            public RecentlyMetWithRelationShipsQueryResponse.Viewer.RecentlyMet.Edges.Node.Relationships.ApplicationsForViewer.IconImage getIconImage() {
                                return (RecentlyMetWithRelationShipsQueryResponse.Viewer.RecentlyMet.Edges.Node.Relationships.ApplicationsForViewer.IconImage) getTree("icon_image", IconImage.class);
                            }

                            @DoNotStrip
                            public ApplicationsForViewer(JSONObject jSONObject) {
                                super(jSONObject);
                            }
                        }

                        @ThreadSafe
                        @GeneratedGraphQL
                        public static final class ApplicationGrouping extends AbstractC02510am implements RecentlyMetWithRelationShipsQueryResponse.Viewer.RecentlyMet.Edges.Node.Relationships.ApplicationGrouping {
                            @DoNotStrip
                            public ApplicationGrouping(JSONObject jSONObject) {
                                super(jSONObject);
                            }

                            @Override // com.oculus.graphql.oculus.people.RecentlyMetWithRelationShipsQueryResponse.Viewer.RecentlyMet.Edges.Node.Relationships.ApplicationGrouping
                            @Nullable
                            public String getName() {
                                return C17194Xx.A0Q(this);
                            }
                        }

                        @Override // com.oculus.graphql.oculus.people.RecentlyMetWithRelationShipsQueryResponse.Viewer.RecentlyMet.Edges.Node.Relationships
                        @Nullable
                        public RecentlyMetWithRelationShipsQueryResponse.Viewer.RecentlyMet.Edges.Node.Relationships.ApplicationGrouping getApplicationGrouping() {
                            return (RecentlyMetWithRelationShipsQueryResponse.Viewer.RecentlyMet.Edges.Node.Relationships.ApplicationGrouping) getTree(C1Gb.A00(10), ApplicationGrouping.class);
                        }

                        @Override // com.oculus.graphql.oculus.people.RecentlyMetWithRelationShipsQueryResponse.Viewer.RecentlyMet.Edges.Node.Relationships
                        public ImmutableList<? extends RecentlyMetWithRelationShipsQueryResponse.Viewer.RecentlyMet.Edges.Node.Relationships.ApplicationsForViewer> getApplicationsForViewer() {
                            return getTreeList("applications_for_viewer", ApplicationsForViewer.class);
                        }

                        @DoNotStrip
                        public Relationships(JSONObject jSONObject) {
                            super(jSONObject);
                        }
                    }

                    @GeneratedGraphQL
                    @ThreadSafe
                    public static final class Peer extends AbstractC02510am implements RecentlyMetWithRelationShipsQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer {

                        @GeneratedGraphQL
                        @ThreadSafe
                        public static final class InlineUser extends AbstractC02510am implements RecentlyMetWithRelationShipsQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer.InlineUser {

                            @ThreadSafe
                            @GeneratedGraphQL
                            public static final class ProfilePhoto extends AbstractC02510am implements RecentlyMetWithRelationShipsQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer.InlineUser.ProfilePhoto {
                                @DoNotStrip
                                public ProfilePhoto(JSONObject jSONObject) {
                                    super(jSONObject);
                                }

                                @Override // com.oculus.graphql.oculus.people.RecentlyMetWithRelationShipsQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer.InlineUser.ProfilePhoto
                                @Nullable
                                public String getUri() {
                                    return C1Gd.A0o(this);
                                }
                            }

                            @Override // com.oculus.graphql.oculus.people.RecentlyMetWithRelationShipsQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer.InlineUser
                            @Nullable
                            public String getFacebookName() {
                                return getNullableString("facebook_name");
                            }

                            @Override // com.oculus.graphql.oculus.people.RecentlyMetWithRelationShipsQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer.InlineUser
                            public ImmutableList<String> getInstagramUsernames() {
                                return getStringList("instagram_usernames");
                            }

                            @Override // com.oculus.graphql.oculus.people.RecentlyMetWithRelationShipsQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer.InlineUser
                            public boolean getIsFacebookFriend() {
                                return this.mRawModel.optBoolean("is_facebook_friend");
                            }

                            @Override // com.oculus.graphql.oculus.people.RecentlyMetWithRelationShipsQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer.InlineUser
                            @Nullable
                            public String getProfileName() {
                                return getNullableString("profile_name");
                            }

                            @Override // com.oculus.graphql.oculus.people.RecentlyMetWithRelationShipsQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer.InlineUser
                            @Nullable
                            public RecentlyMetWithRelationShipsQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer.InlineUser.ProfilePhoto getProfilePhoto() {
                                return (RecentlyMetWithRelationShipsQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer.InlineUser.ProfilePhoto) getTree("profile_photo", ProfilePhoto.class);
                            }

                            @Override // com.oculus.graphql.oculus.people.RecentlyMetWithRelationShipsQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer.InlineUser
                            @Nullable
                            public String getProfileUsername() {
                                return getNullableString("profile_username");
                            }

                            @Override // com.oculus.graphql.oculus.people.RecentlyMetWithRelationShipsQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer.InlineUser
                            public boolean hasCanViewerMessage() {
                                return hasFieldValue("can_viewer_message");
                            }

                            @Override // com.oculus.graphql.oculus.people.RecentlyMetWithRelationShipsQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer.InlineUser
                            public boolean hasIsFacebookFriend() {
                                return hasFieldValue("is_facebook_friend");
                            }

                            @DoNotStrip
                            public InlineUser(JSONObject jSONObject) {
                                super(jSONObject);
                            }

                            @Override // com.oculus.graphql.oculus.people.RecentlyMetWithRelationShipsQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer.InlineUser
                            public boolean getCanViewerMessage() {
                                return C17194Xx.A0k(this);
                            }

                            @Override // com.oculus.graphql.oculus.people.RecentlyMetWithRelationShipsQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer.InlineUser
                            @Nullable
                            public GraphQLXOCHorizonProfileFollowStatus getFollowStatus() {
                                return C1Ge.A0P(this);
                            }

                            @Override // com.oculus.graphql.oculus.people.RecentlyMetWithRelationShipsQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer.InlineUser
                            @Nullable
                            public GraphQLUserFriendStatusEnum getFriendStatus() {
                                return C1Ge.A0O(this);
                            }

                            @Override // com.oculus.graphql.oculus.people.RecentlyMetWithRelationShipsQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer.InlineUser
                            @Nullable
                            public GraphQLUserPresenceStatus getPresenceStatus() {
                                return C17194Xx.A0J(this);
                            }

                            @Override // com.oculus.graphql.oculus.people.RecentlyMetWithRelationShipsQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer.InlineUser
                            @Nullable
                            public GraphQLXOCHorizonProfileStatus getProfileStatus() {
                                return C17194Xx.A0L(this);
                            }
                        }

                        @DoNotStrip
                        public Peer(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.people.RecentlyMetWithRelationShipsQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer
                        @Nullable
                        public RecentlyMetWithRelationShipsQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer.InlineUser asInlineUser() {
                            if (C1Gc.A05(this) != 2645995) {
                                return null;
                            }
                            return new InlineUser(this.mRawModel);
                        }

                        @Override // com.oculus.graphql.oculus.people.RecentlyMetWithRelationShipsQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer
                        @Nullable
                        public String getAlias() {
                            return C1Gf.A0K(this);
                        }

                        @Override // com.oculus.graphql.oculus.people.RecentlyMetWithRelationShipsQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer
                        @Nullable
                        public String getId() {
                            return C1Gc.A0t(this);
                        }

                        @Override // com.oculus.graphql.oculus.people.RecentlyMetWithRelationShipsQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer
                        @Nullable
                        public String getName() {
                            return C17194Xx.A0Q(this);
                        }
                    }

                    @Override // com.oculus.graphql.oculus.people.RecentlyMetWithRelationShipsQueryResponse.Viewer.RecentlyMet.Edges.Node
                    @Nullable
                    public String getContextString() {
                        return getNullableString("context_string");
                    }

                    @Override // com.oculus.graphql.oculus.people.RecentlyMetWithRelationShipsQueryResponse.Viewer.RecentlyMet.Edges.Node
                    public long getLastEncounterTime() {
                        return this.mRawModel.optLong("last_encounter_time");
                    }

                    @Override // com.oculus.graphql.oculus.people.RecentlyMetWithRelationShipsQueryResponse.Viewer.RecentlyMet.Edges.Node
                    @Nullable
                    public RecentlyMetWithRelationShipsQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer getPeer() {
                        return (RecentlyMetWithRelationShipsQueryResponse.Viewer.RecentlyMet.Edges.Node.Peer) getTree("peer", Peer.class);
                    }

                    @Override // com.oculus.graphql.oculus.people.RecentlyMetWithRelationShipsQueryResponse.Viewer.RecentlyMet.Edges.Node
                    public ImmutableList<? extends RecentlyMetWithRelationShipsQueryResponse.Viewer.RecentlyMet.Edges.Node.Relationships> getRelationships() {
                        return getTreeList("relationships", Relationships.class);
                    }

                    @Override // com.oculus.graphql.oculus.people.RecentlyMetWithRelationShipsQueryResponse.Viewer.RecentlyMet.Edges.Node
                    public boolean hasLastEncounterTime() {
                        return hasFieldValue("last_encounter_time");
                    }

                    @DoNotStrip
                    public Node(JSONObject jSONObject) {
                        super(jSONObject);
                    }
                }

                @Override // com.oculus.graphql.oculus.people.RecentlyMetWithRelationShipsQueryResponse.Viewer.RecentlyMet.Edges
                @Nullable
                public RecentlyMetWithRelationShipsQueryResponse.Viewer.RecentlyMet.Edges.Node getNode() {
                    return (RecentlyMetWithRelationShipsQueryResponse.Viewer.RecentlyMet.Edges.Node) C1Gd.A0J(this, Node.class);
                }

                @DoNotStrip
                public Edges(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @Override // com.oculus.graphql.oculus.people.RecentlyMetWithRelationShipsQueryResponse.Viewer.RecentlyMet
            public ImmutableList<? extends RecentlyMetWithRelationShipsQueryResponse.Viewer.RecentlyMet.Edges> getEdges() {
                return C1Gd.A0N(this, Edges.class);
            }

            @DoNotStrip
            public RecentlyMet(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @Override // com.oculus.graphql.oculus.people.RecentlyMetWithRelationShipsQueryResponse.Viewer
        @Nullable
        public RecentlyMetWithRelationShipsQueryResponse.Viewer.RecentlyMet getRecentlyMet() {
            return (RecentlyMetWithRelationShipsQueryResponse.Viewer.RecentlyMet) getTree("recently_met", RecentlyMet.class);
        }

        @DoNotStrip
        public Viewer(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.people.RecentlyMetWithRelationShipsQueryResponse
    @Nullable
    public RecentlyMetWithRelationShipsQueryResponse.Viewer getViewer() {
        return (RecentlyMetWithRelationShipsQueryResponse.Viewer) C17194Xx.A0E(this, Viewer.class);
    }

    @DoNotStrip
    public RecentlyMetWithRelationShipsQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
