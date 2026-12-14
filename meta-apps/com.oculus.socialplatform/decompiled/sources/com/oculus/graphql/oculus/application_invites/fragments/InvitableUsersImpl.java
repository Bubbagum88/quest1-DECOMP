package com.oculus.graphql.oculus.application_invites.fragments;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.application_invites.fragments.InvitableUsers;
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
public final class InvitableUsersImpl extends AbstractC02510am implements InvitableUsers {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class User extends AbstractC02510am implements InvitableUsers.User {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class AllInvitableUsers extends AbstractC02510am implements InvitableUsers.User.AllInvitableUsers {

            @GeneratedGraphQL
            @ThreadSafe
            public static final class Edges extends AbstractC02510am implements InvitableUsers.User.AllInvitableUsers.Edges {

                @GeneratedGraphQL
                @ThreadSafe
                public static final class Node extends AbstractC02510am implements InvitableUsers.User.AllInvitableUsers.Edges.Node {

                    @ThreadSafe
                    @GeneratedGraphQL
                    public static final class NodeUser extends AbstractC02510am implements InvitableUsers.User.AllInvitableUsers.Edges.Node.NodeUser {
                        @Override // com.oculus.graphql.oculus.application_invites.fragments.InvitableUsers.User.AllInvitableUsers.Edges.Node.NodeUser
                        public ExpandedUserFields asExpandedUserFields() {
                            return new ExpandedUserFieldsImpl(this.mRawModel);
                        }

                        @DoNotStrip
                        public NodeUser(JSONObject jSONObject) {
                            super(jSONObject);
                        }
                    }

                    @Override // com.oculus.graphql.oculus.application_invites.fragments.InvitableUsers.User.AllInvitableUsers.Edges.Node
                    @Nullable
                    public GraphQLXOCOCInvitableUserCategory getCategory() {
                        return (GraphQLXOCOCInvitableUserCategory) getNullableEnum("category", GraphQLXOCOCInvitableUserCategory.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                    }

                    @Override // com.oculus.graphql.oculus.application_invites.fragments.InvitableUsers.User.AllInvitableUsers.Edges.Node
                    @Nullable
                    public InvitableUsers.User.AllInvitableUsers.Edges.Node.NodeUser getUser() {
                        return (InvitableUsers.User.AllInvitableUsers.Edges.Node.NodeUser) getTree("user", NodeUser.class);
                    }

                    @DoNotStrip
                    public Node(JSONObject jSONObject) {
                        super(jSONObject);
                    }
                }

                @Override // com.oculus.graphql.oculus.application_invites.fragments.InvitableUsers.User.AllInvitableUsers.Edges
                @Nullable
                public InvitableUsers.User.AllInvitableUsers.Edges.Node getNode() {
                    return (InvitableUsers.User.AllInvitableUsers.Edges.Node) C1Gd.A0J(this, Node.class);
                }

                @DoNotStrip
                public Edges(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @Override // com.oculus.graphql.oculus.application_invites.fragments.InvitableUsers.User.AllInvitableUsers
            public ImmutableList<? extends InvitableUsers.User.AllInvitableUsers.Edges> getEdges() {
                return C1Gd.A0N(this, Edges.class);
            }

            @DoNotStrip
            public AllInvitableUsers(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class CurrentParty extends AbstractC02510am implements InvitableUsers.User.CurrentParty {

            @GeneratedGraphQL
            @ThreadSafe
            public static final class PartyUsers extends AbstractC02510am implements InvitableUsers.User.CurrentParty.PartyUsers {

                @GeneratedGraphQL
                @ThreadSafe
                public static final class Edges extends AbstractC02510am implements InvitableUsers.User.CurrentParty.PartyUsers.Edges {

                    @ThreadSafe
                    @GeneratedGraphQL
                    public static final class Node extends AbstractC02510am implements InvitableUsers.User.CurrentParty.PartyUsers.Edges.Node {
                        @Override // com.oculus.graphql.oculus.application_invites.fragments.InvitableUsers.User.CurrentParty.PartyUsers.Edges.Node
                        public ExpandedUserFields asExpandedUserFields() {
                            return new ExpandedUserFieldsImpl(this.mRawModel);
                        }

                        @DoNotStrip
                        public Node(JSONObject jSONObject) {
                            super(jSONObject);
                        }
                    }

                    @Override // com.oculus.graphql.oculus.application_invites.fragments.InvitableUsers.User.CurrentParty.PartyUsers.Edges
                    @Nullable
                    public InvitableUsers.User.CurrentParty.PartyUsers.Edges.Node getNode() {
                        return (InvitableUsers.User.CurrentParty.PartyUsers.Edges.Node) C1Gd.A0J(this, Node.class);
                    }

                    @DoNotStrip
                    public Edges(JSONObject jSONObject) {
                        super(jSONObject);
                    }
                }

                @Override // com.oculus.graphql.oculus.application_invites.fragments.InvitableUsers.User.CurrentParty.PartyUsers
                public ImmutableList<? extends InvitableUsers.User.CurrentParty.PartyUsers.Edges> getEdges() {
                    return C1Gd.A0N(this, Edges.class);
                }

                @DoNotStrip
                public PartyUsers(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @Override // com.oculus.graphql.oculus.application_invites.fragments.InvitableUsers.User.CurrentParty
            @Nullable
            public InvitableUsers.User.CurrentParty.PartyUsers getPartyUsers() {
                return (InvitableUsers.User.CurrentParty.PartyUsers) getTree(OculusContent.FriendList.PARTY_USERS_COLUMN, PartyUsers.class);
            }

            @DoNotStrip
            public CurrentParty(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @Override // com.oculus.graphql.oculus.application_invites.fragments.InvitableUsers.User
        @Nullable
        public InvitableUsers.User.AllInvitableUsers getAllInvitableUsers() {
            return (InvitableUsers.User.AllInvitableUsers) getTree("all_invitable_users", AllInvitableUsers.class);
        }

        @Override // com.oculus.graphql.oculus.application_invites.fragments.InvitableUsers.User
        @Nullable
        public InvitableUsers.User.CurrentParty getCurrentParty() {
            return (InvitableUsers.User.CurrentParty) getTree(OculusContent.FriendList.CURRENT_PARTY_COLUMN, CurrentParty.class);
        }

        @DoNotStrip
        public User(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.application_invites.fragments.InvitableUsers
    @Nullable
    public InvitableUsers.User getUser() {
        return (InvitableUsers.User) getTree("user", User.class);
    }

    @DoNotStrip
    public InvitableUsersImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
