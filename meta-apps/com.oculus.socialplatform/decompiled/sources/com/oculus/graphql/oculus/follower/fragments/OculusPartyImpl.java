package com.oculus.graphql.oculus.follower.fragments;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.follower.fragments.OculusParty;
import com.oculus.provider.OculusContent;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C17194Xx;
import kotlin.C1Gc;
import kotlin.C1Gd;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class OculusPartyImpl extends AbstractC02510am implements OculusParty {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class InvitedUsers extends AbstractC02510am implements OculusParty.InvitedUsers {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class Edges extends AbstractC02510am implements OculusParty.InvitedUsers.Edges {

            @ThreadSafe
            @GeneratedGraphQL
            public static final class Node extends AbstractC02510am implements OculusParty.InvitedUsers.Edges.Node {
                @DoNotStrip
                public Node(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.follower.fragments.OculusParty.InvitedUsers.Edges.Node
                @Nullable
                public String getId() {
                    return C1Gc.A0t(this);
                }
            }

            @Override // com.oculus.graphql.oculus.follower.fragments.OculusParty.InvitedUsers.Edges
            @Nullable
            public OculusParty.InvitedUsers.Edges.Node getNode() {
                return (OculusParty.InvitedUsers.Edges.Node) C1Gd.A0J(this, Node.class);
            }

            @DoNotStrip
            public Edges(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @Override // com.oculus.graphql.oculus.follower.fragments.OculusParty.InvitedUsers
        public ImmutableList<? extends OculusParty.InvitedUsers.Edges> getEdges() {
            return C1Gd.A0N(this, Edges.class);
        }

        @DoNotStrip
        public InvitedUsers(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class PartyUsers extends AbstractC02510am implements OculusParty.PartyUsers {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class Edges extends AbstractC02510am implements OculusParty.PartyUsers.Edges {

            @ThreadSafe
            @GeneratedGraphQL
            public static final class Node extends AbstractC02510am implements OculusParty.PartyUsers.Edges.Node {
                @DoNotStrip
                public Node(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.follower.fragments.OculusParty.PartyUsers.Edges.Node
                @Nullable
                public String getId() {
                    return C1Gc.A0t(this);
                }
            }

            @Override // com.oculus.graphql.oculus.follower.fragments.OculusParty.PartyUsers.Edges
            @Nullable
            public OculusParty.PartyUsers.Edges.Node getNode() {
                return (OculusParty.PartyUsers.Edges.Node) C1Gd.A0J(this, Node.class);
            }

            @DoNotStrip
            public Edges(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @Override // com.oculus.graphql.oculus.follower.fragments.OculusParty.PartyUsers
        public ImmutableList<? extends OculusParty.PartyUsers.Edges> getEdges() {
            return C1Gd.A0N(this, Edges.class);
        }

        @DoNotStrip
        public PartyUsers(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.follower.fragments.OculusParty.PartyUsers
        public int getCount() {
            return C17194Xx.A01(this);
        }

        @Override // com.oculus.graphql.oculus.follower.fragments.OculusParty.PartyUsers
        public boolean hasCount() {
            return C17194Xx.A0l(this);
        }
    }

    @Override // com.oculus.graphql.oculus.follower.fragments.OculusParty
    @Nullable
    public OculusParty.InvitedUsers getInvitedUsers() {
        return (OculusParty.InvitedUsers) getTree("invited_users", InvitedUsers.class);
    }

    @Override // com.oculus.graphql.oculus.follower.fragments.OculusParty
    public int getMaxSize() {
        return this.mRawModel.optInt("max_size");
    }

    @Override // com.oculus.graphql.oculus.follower.fragments.OculusParty
    @Nullable
    public OculusParty.PartyUsers getPartyUsers() {
        return (OculusParty.PartyUsers) getTree(OculusContent.FriendList.PARTY_USERS_COLUMN, PartyUsers.class);
    }

    @Override // com.oculus.graphql.oculus.follower.fragments.OculusParty
    public boolean hasMaxSize() {
        return hasFieldValue("max_size");
    }

    @DoNotStrip
    public OculusPartyImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.follower.fragments.OculusParty
    @Nullable
    public String getId() {
        return C1Gc.A0t(this);
    }
}
