package com.oculus.graphql.oculus.follower.fragments;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.follower.fragments.OculusParty;
import com.oculus.provider.OculusContent;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OculusPartyImpl extends MinimalFragmentModel implements OculusParty {
    @DoNotStrip
    public OculusPartyImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.follower.fragments.OculusParty
    @Nullable
    public String getId() {
        return getNullableString("id");
    }

    @Override // com.oculus.graphql.oculus.follower.fragments.OculusParty
    @Nullable
    public OculusParty.Group getGroup() {
        return (OculusParty.Group) getTree("group", Group.class);
    }

    @ThreadSafe
    @GeneratedGraphQL
    public static final class Group extends MinimalFragmentModel implements OculusParty.Group {
        @DoNotStrip
        public Group(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.follower.fragments.OculusParty.Group
        @Nullable
        public String getId() {
            return getNullableString("id");
        }
    }

    @Override // com.oculus.graphql.oculus.follower.fragments.OculusParty
    public boolean hasMaxSize() {
        return hasFieldValue("max_size");
    }

    @Override // com.oculus.graphql.oculus.follower.fragments.OculusParty
    public int getMaxSize() {
        return this.mRawModel.optInt("max_size");
    }

    @Override // com.oculus.graphql.oculus.follower.fragments.OculusParty
    @Nullable
    public OculusParty.InvitedUsers getInvitedUsers() {
        return (OculusParty.InvitedUsers) getTree("invited_users", InvitedUsers.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class InvitedUsers extends MinimalFragmentModel implements OculusParty.InvitedUsers {
        @DoNotStrip
        public InvitedUsers(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.follower.fragments.OculusParty.InvitedUsers
        public ImmutableList<? extends OculusParty.InvitedUsers.Edges> getEdges() {
            return getTreeList("edges", Edges.class);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class Edges extends MinimalFragmentModel implements OculusParty.InvitedUsers.Edges {
            @DoNotStrip
            public Edges(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.follower.fragments.OculusParty.InvitedUsers.Edges
            @Nullable
            public OculusParty.InvitedUsers.Edges.Node getNode() {
                return (OculusParty.InvitedUsers.Edges.Node) getTree("node", Node.class);
            }

            @ThreadSafe
            @GeneratedGraphQL
            public static final class Node extends MinimalFragmentModel implements OculusParty.InvitedUsers.Edges.Node {
                @DoNotStrip
                public Node(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.follower.fragments.OculusParty.InvitedUsers.Edges.Node
                @Nullable
                public String getId() {
                    return getNullableString("id");
                }
            }
        }
    }

    @Override // com.oculus.graphql.oculus.follower.fragments.OculusParty
    @Nullable
    public OculusParty.PartyUsers getPartyUsers() {
        return (OculusParty.PartyUsers) getTree(OculusContent.FriendList.PARTY_USERS_COLUMN, PartyUsers.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class PartyUsers extends MinimalFragmentModel implements OculusParty.PartyUsers {
        @DoNotStrip
        public PartyUsers(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.follower.fragments.OculusParty.PartyUsers
        public boolean hasCount() {
            return hasFieldValue("count");
        }

        @Override // com.oculus.graphql.oculus.follower.fragments.OculusParty.PartyUsers
        public int getCount() {
            return this.mRawModel.optInt("count");
        }

        @Override // com.oculus.graphql.oculus.follower.fragments.OculusParty.PartyUsers
        public ImmutableList<? extends OculusParty.PartyUsers.Edges> getEdges() {
            return getTreeList("edges", Edges.class);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class Edges extends MinimalFragmentModel implements OculusParty.PartyUsers.Edges {
            @DoNotStrip
            public Edges(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.follower.fragments.OculusParty.PartyUsers.Edges
            @Nullable
            public OculusParty.PartyUsers.Edges.Node getNode() {
                return (OculusParty.PartyUsers.Edges.Node) getTree("node", Node.class);
            }

            @ThreadSafe
            @GeneratedGraphQL
            public static final class Node extends MinimalFragmentModel implements OculusParty.PartyUsers.Edges.Node {
                @DoNotStrip
                public Node(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.follower.fragments.OculusParty.PartyUsers.Edges.Node
                @Nullable
                public String getId() {
                    return getNullableString("id");
                }
            }
        }
    }
}
