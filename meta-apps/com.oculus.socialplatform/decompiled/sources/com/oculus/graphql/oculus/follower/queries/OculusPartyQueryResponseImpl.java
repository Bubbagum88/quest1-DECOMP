package com.oculus.graphql.oculus.follower.queries;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.follower.fragments.OculusParty;
import com.oculus.graphql.oculus.follower.fragments.OculusPartyImpl;
import com.oculus.graphql.oculus.follower.queries.OculusPartyQueryResponse;
import com.oculus.provider.OculusContent;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C1Gc;
import kotlin.C1Gd;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class OculusPartyQueryResponseImpl extends AbstractC02510am implements OculusPartyQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Node extends AbstractC02510am implements OculusPartyQueryResponse.Node {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class InlineUser extends AbstractC02510am implements OculusPartyQueryResponse.Node.InlineUser {

            @ThreadSafe
            @GeneratedGraphQL
            public static final class CurrentParty extends AbstractC02510am implements OculusPartyQueryResponse.Node.InlineUser.CurrentParty {
                @Override // com.oculus.graphql.oculus.follower.queries.OculusPartyQueryResponse.Node.InlineUser.CurrentParty
                public OculusParty asOculusParty() {
                    return new OculusPartyImpl(this.mRawModel);
                }

                @DoNotStrip
                public CurrentParty(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @Override // com.oculus.graphql.oculus.follower.queries.OculusPartyQueryResponse.Node.InlineUser
            @Nullable
            public OculusPartyQueryResponse.Node.InlineUser.CurrentParty getCurrentParty() {
                return (OculusPartyQueryResponse.Node.InlineUser.CurrentParty) getTree(OculusContent.FriendList.CURRENT_PARTY_COLUMN, CurrentParty.class);
            }

            @DoNotStrip
            public InlineUser(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @DoNotStrip
        public Node(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.follower.queries.OculusPartyQueryResponse.Node
        @Nullable
        public OculusPartyQueryResponse.Node.InlineUser asInlineUser() {
            if (C1Gc.A05(this) != 2645995) {
                return null;
            }
            return new InlineUser(this.mRawModel);
        }
    }

    @Override // com.oculus.graphql.oculus.follower.queries.OculusPartyQueryResponse
    @Nullable
    public OculusPartyQueryResponse.Node getNode() {
        return (OculusPartyQueryResponse.Node) C1Gd.A0J(this, Node.class);
    }

    @DoNotStrip
    public OculusPartyQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
