package com.oculus.graphql.oculus.people;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.graphql.oculus.people.PreviousPartiesResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class PreviousPartiesResponseImpl extends MinimalFragmentModel implements PreviousPartiesResponse {
    @DoNotStrip
    public PreviousPartiesResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.people.PreviousPartiesResponse
    @Nullable
    public PreviousPartiesResponse.Viewer getViewer() {
        return (PreviousPartiesResponse.Viewer) getTree("viewer", Viewer.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Viewer extends MinimalFragmentModel implements PreviousPartiesResponse.Viewer {
        @DoNotStrip
        public Viewer(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.people.PreviousPartiesResponse.Viewer
        @Nullable
        public PreviousPartiesResponse.Viewer.User getUser() {
            return (PreviousPartiesResponse.Viewer.User) getTree("user", User.class);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class User extends MinimalFragmentModel implements PreviousPartiesResponse.Viewer.User {
            @DoNotStrip
            public User(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.people.PreviousPartiesResponse.Viewer.User
            @Nullable
            public PreviousPartiesResponse.Viewer.User.PreviousParties getPreviousParties() {
                return (PreviousPartiesResponse.Viewer.User.PreviousParties) getTree("previous_parties", PreviousParties.class);
            }

            @GeneratedGraphQL
            @ThreadSafe
            public static final class PreviousParties extends MinimalFragmentModel implements PreviousPartiesResponse.Viewer.User.PreviousParties {
                @DoNotStrip
                public PreviousParties(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.people.PreviousPartiesResponse.Viewer.User.PreviousParties
                public ImmutableList<? extends PreviousPartiesResponse.Viewer.User.PreviousParties.Edges> getEdges() {
                    return getTreeList("edges", Edges.class);
                }

                @GeneratedGraphQL
                @ThreadSafe
                public static final class Edges extends MinimalFragmentModel implements PreviousPartiesResponse.Viewer.User.PreviousParties.Edges {
                    @DoNotStrip
                    public Edges(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.people.PreviousPartiesResponse.Viewer.User.PreviousParties.Edges
                    @Nullable
                    public PreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node getNode() {
                        return (PreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node) getTree("node", Node.class);
                    }

                    @GeneratedGraphQL
                    @ThreadSafe
                    public static final class Node extends MinimalFragmentModel implements PreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node {
                        @DoNotStrip
                        public Node(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.people.PreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node
                        @Nullable
                        public String getId() {
                            return getNullableString("id");
                        }

                        @Override // com.oculus.graphql.oculus.people.PreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node
                        @Nullable
                        public PreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers getPreviousUsers() {
                            return (PreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers) getTree("previous_users", PreviousUsers.class);
                        }

                        @GeneratedGraphQL
                        @ThreadSafe
                        public static final class PreviousUsers extends MinimalFragmentModel implements PreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers {
                            @DoNotStrip
                            public PreviousUsers(JSONObject jSONObject) {
                                super(jSONObject);
                            }

                            @Override // com.oculus.graphql.oculus.people.PreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers
                            public ImmutableList<? extends PreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers.PreviousUsersEdges> getEdges() {
                                return getTreeList("edges", PreviousUsersEdges.class);
                            }

                            @GeneratedGraphQL
                            @ThreadSafe
                            public static final class PreviousUsersEdges extends MinimalFragmentModel implements PreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers.PreviousUsersEdges {
                                @DoNotStrip
                                public PreviousUsersEdges(JSONObject jSONObject) {
                                    super(jSONObject);
                                }

                                @Override // com.oculus.graphql.oculus.people.PreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers.PreviousUsersEdges
                                @Nullable
                                public PreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers.PreviousUsersEdges.PreviousUsersEdgesNode getNode() {
                                    return (PreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers.PreviousUsersEdges.PreviousUsersEdgesNode) getTree("node", PreviousUsersEdgesNode.class);
                                }

                                @GeneratedGraphQL
                                @ThreadSafe
                                public static final class PreviousUsersEdgesNode extends MinimalFragmentModel implements PreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers.PreviousUsersEdges.PreviousUsersEdgesNode {
                                    @DoNotStrip
                                    public PreviousUsersEdgesNode(JSONObject jSONObject) {
                                        super(jSONObject);
                                    }

                                    @Override // com.oculus.graphql.oculus.people.PreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers.PreviousUsersEdges.PreviousUsersEdgesNode
                                    @Nullable
                                    public String getId() {
                                        return getNullableString("id");
                                    }

                                    @Override // com.oculus.graphql.oculus.people.PreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers.PreviousUsersEdges.PreviousUsersEdgesNode
                                    @Nullable
                                    public String getProfileName() {
                                        return getNullableString("profile_name");
                                    }

                                    @Override // com.oculus.graphql.oculus.people.PreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers.PreviousUsersEdges.PreviousUsersEdgesNode
                                    @Nullable
                                    public String getAlias() {
                                        return getNullableString("alias");
                                    }

                                    @Override // com.oculus.graphql.oculus.people.PreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers.PreviousUsersEdges.PreviousUsersEdgesNode
                                    @Nullable
                                    public PreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers.PreviousUsersEdges.PreviousUsersEdgesNode.ProfilePicture getProfilePicture() {
                                        return (PreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers.PreviousUsersEdges.PreviousUsersEdgesNode.ProfilePicture) getTree("profile_picture", ProfilePicture.class);
                                    }

                                    @ThreadSafe
                                    @GeneratedGraphQL
                                    public static final class ProfilePicture extends MinimalFragmentModel implements PreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers.PreviousUsersEdges.PreviousUsersEdgesNode.ProfilePicture {
                                        @DoNotStrip
                                        public ProfilePicture(JSONObject jSONObject) {
                                            super(jSONObject);
                                        }

                                        @Override // com.oculus.graphql.oculus.people.PreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers.PreviousUsersEdges.PreviousUsersEdgesNode.ProfilePicture
                                        @Nullable
                                        public String getUri() {
                                            return getNullableString("uri");
                                        }
                                    }

                                    @Override // com.oculus.graphql.oculus.people.PreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers.PreviousUsersEdges.PreviousUsersEdgesNode
                                    public boolean hasCanViewerMessage() {
                                        return hasFieldValue("can_viewer_message");
                                    }

                                    @Override // com.oculus.graphql.oculus.people.PreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers.PreviousUsersEdges.PreviousUsersEdgesNode
                                    public boolean getCanViewerMessage() {
                                        return this.mRawModel.optBoolean("can_viewer_message");
                                    }

                                    @Override // com.oculus.graphql.oculus.people.PreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers.PreviousUsersEdges.PreviousUsersEdgesNode
                                    public boolean hasIsBlockedByViewer() {
                                        return hasFieldValue("is_blocked_by_viewer");
                                    }

                                    @Override // com.oculus.graphql.oculus.people.PreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers.PreviousUsersEdges.PreviousUsersEdgesNode
                                    public boolean getIsBlockedByViewer() {
                                        return this.mRawModel.optBoolean("is_blocked_by_viewer");
                                    }

                                    @Override // com.oculus.graphql.oculus.people.PreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers.PreviousUsersEdges.PreviousUsersEdgesNode
                                    @Nullable
                                    public GraphQLXOCHorizonProfileFollowStatus getFollowStatus() {
                                        return (GraphQLXOCHorizonProfileFollowStatus) getNullableEnum("follow_status", GraphQLXOCHorizonProfileFollowStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                                    }
                                }
                            }
                        }

                        @Override // com.oculus.graphql.oculus.people.PreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node
                        public boolean hasCreatedTime() {
                            return hasFieldValue("created_time");
                        }

                        @Override // com.oculus.graphql.oculus.people.PreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node
                        public long getCreatedTime() {
                            return this.mRawModel.optLong("created_time");
                        }
                    }
                }
            }
        }
    }
}
