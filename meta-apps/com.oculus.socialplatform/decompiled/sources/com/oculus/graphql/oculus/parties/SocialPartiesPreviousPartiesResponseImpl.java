package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.graphql.oculus.parties.SocialPartiesPreviousPartiesResponse;
import com.oculus.panelapp.messengercall.util.CallNotificationHelper;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class SocialPartiesPreviousPartiesResponseImpl extends AbstractC02510am implements SocialPartiesPreviousPartiesResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Viewer extends AbstractC02510am implements SocialPartiesPreviousPartiesResponse.Viewer {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class User extends AbstractC02510am implements SocialPartiesPreviousPartiesResponse.Viewer.User {

            @GeneratedGraphQL
            @ThreadSafe
            public static final class PreviousParties extends AbstractC02510am implements SocialPartiesPreviousPartiesResponse.Viewer.User.PreviousParties {

                @GeneratedGraphQL
                @ThreadSafe
                public static final class Edges extends AbstractC02510am implements SocialPartiesPreviousPartiesResponse.Viewer.User.PreviousParties.Edges {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public static final class Node extends AbstractC02510am implements SocialPartiesPreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node {

                        @GeneratedGraphQL
                        @ThreadSafe
                        public static final class PreviousUsers extends AbstractC02510am implements SocialPartiesPreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers {

                            @GeneratedGraphQL
                            @ThreadSafe
                            public static final class PreviousUsersEdges extends AbstractC02510am implements SocialPartiesPreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers.PreviousUsersEdges {

                                @GeneratedGraphQL
                                @ThreadSafe
                                public static final class PreviousUsersEdgesNode extends AbstractC02510am implements SocialPartiesPreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers.PreviousUsersEdges.PreviousUsersEdgesNode {

                                    @ThreadSafe
                                    @GeneratedGraphQL
                                    public static final class ProfilePicture extends AbstractC02510am implements SocialPartiesPreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers.PreviousUsersEdges.PreviousUsersEdgesNode.ProfilePicture {
                                        @DoNotStrip
                                        public ProfilePicture(JSONObject jSONObject) {
                                            super(jSONObject);
                                        }

                                        @Override // com.oculus.graphql.oculus.parties.SocialPartiesPreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers.PreviousUsersEdges.PreviousUsersEdgesNode.ProfilePicture
                                        @Nullable
                                        public String getUri() {
                                            return C1Gd.A0o(this);
                                        }
                                    }

                                    @Override // com.oculus.graphql.oculus.parties.SocialPartiesPreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers.PreviousUsersEdges.PreviousUsersEdgesNode
                                    @Nullable
                                    public SocialPartiesPreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers.PreviousUsersEdges.PreviousUsersEdgesNode.ProfilePicture getProfilePicture() {
                                        return (SocialPartiesPreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers.PreviousUsersEdges.PreviousUsersEdgesNode.ProfilePicture) getTree(CallNotificationHelper.NOTIFICATION_EXTRA_PROFILE_PICTURE, ProfilePicture.class);
                                    }

                                    @Override // com.oculus.graphql.oculus.parties.SocialPartiesPreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers.PreviousUsersEdges.PreviousUsersEdgesNode
                                    public boolean hasIsBlockedByViewer() {
                                        return hasFieldValue("is_blocked_by_viewer");
                                    }

                                    @DoNotStrip
                                    public PreviousUsersEdgesNode(JSONObject jSONObject) {
                                        super(jSONObject);
                                    }

                                    @Override // com.oculus.graphql.oculus.parties.SocialPartiesPreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers.PreviousUsersEdges.PreviousUsersEdgesNode
                                    @Nullable
                                    public GraphQLXOCHorizonProfileFollowStatus getFollowStatus() {
                                        return C1Ge.A0P(this);
                                    }

                                    @Override // com.oculus.graphql.oculus.parties.SocialPartiesPreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers.PreviousUsersEdges.PreviousUsersEdgesNode
                                    @Nullable
                                    public String getId() {
                                        return C1Gc.A0t(this);
                                    }

                                    @Override // com.oculus.graphql.oculus.parties.SocialPartiesPreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers.PreviousUsersEdges.PreviousUsersEdgesNode
                                    public boolean getIsBlockedByViewer() {
                                        return C1Ge.A1X(this);
                                    }

                                    @Override // com.oculus.graphql.oculus.parties.SocialPartiesPreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers.PreviousUsersEdges.PreviousUsersEdgesNode
                                    @Nullable
                                    public String getProfileName() {
                                        return getNullableString("profile_name");
                                    }
                                }

                                @Override // com.oculus.graphql.oculus.parties.SocialPartiesPreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers.PreviousUsersEdges
                                @Nullable
                                public SocialPartiesPreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers.PreviousUsersEdges.PreviousUsersEdgesNode getNode() {
                                    return (SocialPartiesPreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers.PreviousUsersEdges.PreviousUsersEdgesNode) C1Gd.A0J(this, PreviousUsersEdgesNode.class);
                                }

                                @DoNotStrip
                                public PreviousUsersEdges(JSONObject jSONObject) {
                                    super(jSONObject);
                                }
                            }

                            @Override // com.oculus.graphql.oculus.parties.SocialPartiesPreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers
                            public ImmutableList<? extends SocialPartiesPreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers.PreviousUsersEdges> getEdges() {
                                return C1Gd.A0N(this, PreviousUsersEdges.class);
                            }

                            @DoNotStrip
                            public PreviousUsers(JSONObject jSONObject) {
                                super(jSONObject);
                            }
                        }

                        @Override // com.oculus.graphql.oculus.parties.SocialPartiesPreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node
                        public long getCreatedTime() {
                            return this.mRawModel.optLong("created_time");
                        }

                        @Override // com.oculus.graphql.oculus.parties.SocialPartiesPreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node
                        @Nullable
                        public SocialPartiesPreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers getPreviousUsers() {
                            return (SocialPartiesPreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers) getTree("previous_users", PreviousUsers.class);
                        }

                        @Override // com.oculus.graphql.oculus.parties.SocialPartiesPreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node
                        public boolean hasCreatedTime() {
                            return hasFieldValue("created_time");
                        }

                        @DoNotStrip
                        public Node(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.parties.SocialPartiesPreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node
                        @Nullable
                        public String getId() {
                            return C1Gc.A0t(this);
                        }
                    }

                    @Override // com.oculus.graphql.oculus.parties.SocialPartiesPreviousPartiesResponse.Viewer.User.PreviousParties.Edges
                    @Nullable
                    public SocialPartiesPreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node getNode() {
                        return (SocialPartiesPreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node) C1Gd.A0J(this, Node.class);
                    }

                    @DoNotStrip
                    public Edges(JSONObject jSONObject) {
                        super(jSONObject);
                    }
                }

                @Override // com.oculus.graphql.oculus.parties.SocialPartiesPreviousPartiesResponse.Viewer.User.PreviousParties
                public ImmutableList<? extends SocialPartiesPreviousPartiesResponse.Viewer.User.PreviousParties.Edges> getEdges() {
                    return C1Gd.A0N(this, Edges.class);
                }

                @DoNotStrip
                public PreviousParties(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @Override // com.oculus.graphql.oculus.parties.SocialPartiesPreviousPartiesResponse.Viewer.User
            @Nullable
            public SocialPartiesPreviousPartiesResponse.Viewer.User.PreviousParties getPreviousParties() {
                return (SocialPartiesPreviousPartiesResponse.Viewer.User.PreviousParties) getTree("previous_parties", PreviousParties.class);
            }

            @DoNotStrip
            public User(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @Override // com.oculus.graphql.oculus.parties.SocialPartiesPreviousPartiesResponse.Viewer
        @Nullable
        public SocialPartiesPreviousPartiesResponse.Viewer.User getUser() {
            return (SocialPartiesPreviousPartiesResponse.Viewer.User) getTree("user", User.class);
        }

        @DoNotStrip
        public Viewer(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.parties.SocialPartiesPreviousPartiesResponse
    @Nullable
    public SocialPartiesPreviousPartiesResponse.Viewer getViewer() {
        return (SocialPartiesPreviousPartiesResponse.Viewer) getTree("viewer", Viewer.class);
    }

    @DoNotStrip
    public SocialPartiesPreviousPartiesResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
