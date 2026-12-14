package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.parties.PartyInviteInfoWithPartyIdQueryResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C1Gc;
import kotlin.C1Gd;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class PartyInviteInfoWithPartyIdQueryResponseImpl extends AbstractC02510am implements PartyInviteInfoWithPartyIdQueryResponse {

    @ThreadSafe
    @GeneratedGraphQL
    public static final class Me extends AbstractC02510am implements PartyInviteInfoWithPartyIdQueryResponse.Me {
        @Override // com.oculus.graphql.oculus.parties.PartyInviteInfoWithPartyIdQueryResponse.Me
        public PartyInviteMeInfo asPartyInviteMeInfo() {
            return new PartyInviteMeInfoImpl(this.mRawModel);
        }

        @DoNotStrip
        public Me(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @ThreadSafe
    @GeneratedGraphQL
    public static final class Node extends AbstractC02510am implements PartyInviteInfoWithPartyIdQueryResponse.Node {
        @DoNotStrip
        public Node(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.parties.PartyInviteInfoWithPartyIdQueryResponse.Node
        @Nullable
        public PartyInviteInfo asPartyInviteInfo() {
            if (C1Gc.A05(this) != 76884678) {
                return null;
            }
            return new PartyInviteInfoImpl(this.mRawModel);
        }
    }

    @Override // com.oculus.graphql.oculus.parties.PartyInviteInfoWithPartyIdQueryResponse
    @Nullable
    public PartyInviteInfoWithPartyIdQueryResponse.Me getMe() {
        return (PartyInviteInfoWithPartyIdQueryResponse.Me) getTree("me", Me.class);
    }

    @Override // com.oculus.graphql.oculus.parties.PartyInviteInfoWithPartyIdQueryResponse
    @Nullable
    public PartyInviteInfoWithPartyIdQueryResponse.Node getNode() {
        return (PartyInviteInfoWithPartyIdQueryResponse.Node) C1Gd.A0J(this, Node.class);
    }

    @DoNotStrip
    public PartyInviteInfoWithPartyIdQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
