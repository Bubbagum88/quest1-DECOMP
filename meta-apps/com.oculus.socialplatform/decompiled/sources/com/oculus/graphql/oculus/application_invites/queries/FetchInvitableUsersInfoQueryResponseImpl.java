package com.oculus.graphql.oculus.application_invites.queries;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.application_invites.fragments.ExpandedUserFields;
import com.oculus.graphql.oculus.application_invites.fragments.ExpandedUserFieldsImpl;
import com.oculus.graphql.oculus.application_invites.fragments.MostRecentPresenceFields;
import com.oculus.graphql.oculus.application_invites.fragments.MostRecentPresenceFieldsImpl;
import com.oculus.graphql.oculus.application_invites.queries.FetchInvitableUsersInfoQueryResponse;
import com.oculus.graphql.oculus.enums.GraphQLXOCOCInvitableUserCategory;
import com.oculus.provider.OculusContent;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C1Gd;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class FetchInvitableUsersInfoQueryResponseImpl extends AbstractC02510am implements FetchInvitableUsersInfoQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Viewer extends AbstractC02510am implements FetchInvitableUsersInfoQueryResponse.Viewer {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class User extends AbstractC02510am implements FetchInvitableUsersInfoQueryResponse.Viewer.User {

            @GeneratedGraphQL
            @ThreadSafe
            public static final class AllInvitableUsers extends AbstractC02510am implements FetchInvitableUsersInfoQueryResponse.Viewer.User.AllInvitableUsers {

                @GeneratedGraphQL
                @ThreadSafe
                public static final class Edges extends AbstractC02510am implements FetchInvitableUsersInfoQueryResponse.Viewer.User.AllInvitableUsers.Edges {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public static final class Node extends AbstractC02510am implements FetchInvitableUsersInfoQueryResponse.Viewer.User.AllInvitableUsers.Edges.Node {

                        @ThreadSafe
                        @GeneratedGraphQL
                        public static final class NodeUser extends AbstractC02510am implements FetchInvitableUsersInfoQueryResponse.Viewer.User.AllInvitableUsers.Edges.Node.NodeUser {
                            @Override // com.oculus.graphql.oculus.application_invites.queries.FetchInvitableUsersInfoQueryResponse.Viewer.User.AllInvitableUsers.Edges.Node.NodeUser
                            public ExpandedUserFields asExpandedUserFields() {
                                return new ExpandedUserFieldsImpl(this.mRawModel);
                            }

                            @DoNotStrip
                            public NodeUser(JSONObject jSONObject) {
                                super(jSONObject);
                            }
                        }

                        @Override // com.oculus.graphql.oculus.application_invites.queries.FetchInvitableUsersInfoQueryResponse.Viewer.User.AllInvitableUsers.Edges.Node
                        @Nullable
                        public GraphQLXOCOCInvitableUserCategory getCategory() {
                            return (GraphQLXOCOCInvitableUserCategory) getNullableEnum("category", GraphQLXOCOCInvitableUserCategory.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                        }

                        @Override // com.oculus.graphql.oculus.application_invites.queries.FetchInvitableUsersInfoQueryResponse.Viewer.User.AllInvitableUsers.Edges.Node
                        @Nullable
                        public FetchInvitableUsersInfoQueryResponse.Viewer.User.AllInvitableUsers.Edges.Node.NodeUser getUser() {
                            return (FetchInvitableUsersInfoQueryResponse.Viewer.User.AllInvitableUsers.Edges.Node.NodeUser) getTree("user", NodeUser.class);
                        }

                        @DoNotStrip
                        public Node(JSONObject jSONObject) {
                            super(jSONObject);
                        }
                    }

                    @Override // com.oculus.graphql.oculus.application_invites.queries.FetchInvitableUsersInfoQueryResponse.Viewer.User.AllInvitableUsers.Edges
                    @Nullable
                    public FetchInvitableUsersInfoQueryResponse.Viewer.User.AllInvitableUsers.Edges.Node getNode() {
                        return (FetchInvitableUsersInfoQueryResponse.Viewer.User.AllInvitableUsers.Edges.Node) C1Gd.A0J(this, Node.class);
                    }

                    @DoNotStrip
                    public Edges(JSONObject jSONObject) {
                        super(jSONObject);
                    }
                }

                @Override // com.oculus.graphql.oculus.application_invites.queries.FetchInvitableUsersInfoQueryResponse.Viewer.User.AllInvitableUsers
                public ImmutableList<? extends FetchInvitableUsersInfoQueryResponse.Viewer.User.AllInvitableUsers.Edges> getEdges() {
                    return C1Gd.A0N(this, Edges.class);
                }

                @DoNotStrip
                public AllInvitableUsers(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @GeneratedGraphQL
            @ThreadSafe
            public static final class CurrentParty extends AbstractC02510am implements FetchInvitableUsersInfoQueryResponse.Viewer.User.CurrentParty {

                @GeneratedGraphQL
                @ThreadSafe
                public static final class PartyUsers extends AbstractC02510am implements FetchInvitableUsersInfoQueryResponse.Viewer.User.CurrentParty.PartyUsers {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public static final class Edges extends AbstractC02510am implements FetchInvitableUsersInfoQueryResponse.Viewer.User.CurrentParty.PartyUsers.Edges {

                        @ThreadSafe
                        @GeneratedGraphQL
                        public static final class Node extends AbstractC02510am implements FetchInvitableUsersInfoQueryResponse.Viewer.User.CurrentParty.PartyUsers.Edges.Node {
                            @Override // com.oculus.graphql.oculus.application_invites.queries.FetchInvitableUsersInfoQueryResponse.Viewer.User.CurrentParty.PartyUsers.Edges.Node
                            public ExpandedUserFields asExpandedUserFields() {
                                return new ExpandedUserFieldsImpl(this.mRawModel);
                            }

                            @DoNotStrip
                            public Node(JSONObject jSONObject) {
                                super(jSONObject);
                            }
                        }

                        @Override // com.oculus.graphql.oculus.application_invites.queries.FetchInvitableUsersInfoQueryResponse.Viewer.User.CurrentParty.PartyUsers.Edges
                        @Nullable
                        public FetchInvitableUsersInfoQueryResponse.Viewer.User.CurrentParty.PartyUsers.Edges.Node getNode() {
                            return (FetchInvitableUsersInfoQueryResponse.Viewer.User.CurrentParty.PartyUsers.Edges.Node) C1Gd.A0J(this, Node.class);
                        }

                        @DoNotStrip
                        public Edges(JSONObject jSONObject) {
                            super(jSONObject);
                        }
                    }

                    @Override // com.oculus.graphql.oculus.application_invites.queries.FetchInvitableUsersInfoQueryResponse.Viewer.User.CurrentParty.PartyUsers
                    public ImmutableList<? extends FetchInvitableUsersInfoQueryResponse.Viewer.User.CurrentParty.PartyUsers.Edges> getEdges() {
                        return C1Gd.A0N(this, Edges.class);
                    }

                    @DoNotStrip
                    public PartyUsers(JSONObject jSONObject) {
                        super(jSONObject);
                    }
                }

                @Override // com.oculus.graphql.oculus.application_invites.queries.FetchInvitableUsersInfoQueryResponse.Viewer.User.CurrentParty
                @Nullable
                public FetchInvitableUsersInfoQueryResponse.Viewer.User.CurrentParty.PartyUsers getPartyUsers() {
                    return (FetchInvitableUsersInfoQueryResponse.Viewer.User.CurrentParty.PartyUsers) getTree(OculusContent.FriendList.PARTY_USERS_COLUMN, PartyUsers.class);
                }

                @DoNotStrip
                public CurrentParty(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @ThreadSafe
            @GeneratedGraphQL
            public static final class MostRecentPresence extends AbstractC02510am implements FetchInvitableUsersInfoQueryResponse.Viewer.User.MostRecentPresence {
                @Override // com.oculus.graphql.oculus.application_invites.queries.FetchInvitableUsersInfoQueryResponse.Viewer.User.MostRecentPresence
                public MostRecentPresenceFields asMostRecentPresenceFields() {
                    return new MostRecentPresenceFieldsImpl(this.mRawModel);
                }

                @DoNotStrip
                public MostRecentPresence(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @Override // com.oculus.graphql.oculus.application_invites.queries.FetchInvitableUsersInfoQueryResponse.Viewer.User
            @Nullable
            public FetchInvitableUsersInfoQueryResponse.Viewer.User.AllInvitableUsers getAllInvitableUsers() {
                return (FetchInvitableUsersInfoQueryResponse.Viewer.User.AllInvitableUsers) getTree("all_invitable_users", AllInvitableUsers.class);
            }

            @Override // com.oculus.graphql.oculus.application_invites.queries.FetchInvitableUsersInfoQueryResponse.Viewer.User
            @Nullable
            public FetchInvitableUsersInfoQueryResponse.Viewer.User.CurrentParty getCurrentParty() {
                return (FetchInvitableUsersInfoQueryResponse.Viewer.User.CurrentParty) getTree(OculusContent.FriendList.CURRENT_PARTY_COLUMN, CurrentParty.class);
            }

            @Override // com.oculus.graphql.oculus.application_invites.queries.FetchInvitableUsersInfoQueryResponse.Viewer.User
            public boolean getIsPresenceDeeplinkJoinable() {
                return this.mRawModel.optBoolean("is_presence_deeplink_joinable");
            }

            @Override // com.oculus.graphql.oculus.application_invites.queries.FetchInvitableUsersInfoQueryResponse.Viewer.User
            @Nullable
            public FetchInvitableUsersInfoQueryResponse.Viewer.User.MostRecentPresence getMostRecentPresence() {
                return (FetchInvitableUsersInfoQueryResponse.Viewer.User.MostRecentPresence) getTree("most_recent_presence", MostRecentPresence.class);
            }

            @Override // com.oculus.graphql.oculus.application_invites.queries.FetchInvitableUsersInfoQueryResponse.Viewer.User
            public boolean hasIsPresenceDeeplinkJoinable() {
                return hasFieldValue("is_presence_deeplink_joinable");
            }

            @DoNotStrip
            public User(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @Override // com.oculus.graphql.oculus.application_invites.queries.FetchInvitableUsersInfoQueryResponse.Viewer
        @Nullable
        public FetchInvitableUsersInfoQueryResponse.Viewer.User getUser() {
            return (FetchInvitableUsersInfoQueryResponse.Viewer.User) getTree("user", User.class);
        }

        @DoNotStrip
        public Viewer(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.application_invites.queries.FetchInvitableUsersInfoQueryResponse
    @Nullable
    public FetchInvitableUsersInfoQueryResponse.Viewer getViewer() {
        return (FetchInvitableUsersInfoQueryResponse.Viewer) getTree("viewer", Viewer.class);
    }

    @DoNotStrip
    public FetchInvitableUsersInfoQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
