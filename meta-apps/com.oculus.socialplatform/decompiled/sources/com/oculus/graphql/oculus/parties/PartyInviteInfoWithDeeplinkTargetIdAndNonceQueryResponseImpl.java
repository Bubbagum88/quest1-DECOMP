package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.parties.PartyInviteInfoWithDeeplinkTargetIdAndNonceQueryResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C1Gc;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class PartyInviteInfoWithDeeplinkTargetIdAndNonceQueryResponseImpl extends AbstractC02510am implements PartyInviteInfoWithDeeplinkTargetIdAndNonceQueryResponse {

    @ThreadSafe
    @GeneratedGraphQL
    public static final class Me extends AbstractC02510am implements PartyInviteInfoWithDeeplinkTargetIdAndNonceQueryResponse.Me {
        @Override // com.oculus.graphql.oculus.parties.PartyInviteInfoWithDeeplinkTargetIdAndNonceQueryResponse.Me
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
    public static final class DeeplinkTargetNode extends AbstractC02510am implements PartyInviteInfoWithDeeplinkTargetIdAndNonceQueryResponse.DeeplinkTargetNode {
        @DoNotStrip
        public DeeplinkTargetNode(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.parties.PartyInviteInfoWithDeeplinkTargetIdAndNonceQueryResponse.DeeplinkTargetNode
        @Nullable
        public PartyInviteInfo asPartyInviteInfo() {
            if (C1Gc.A05(this) != 76884678) {
                return null;
            }
            return new PartyInviteInfoImpl(this.mRawModel);
        }
    }

    @Override // com.oculus.graphql.oculus.parties.PartyInviteInfoWithDeeplinkTargetIdAndNonceQueryResponse
    @Nullable
    public PartyInviteInfoWithDeeplinkTargetIdAndNonceQueryResponse.DeeplinkTargetNode getDeeplinkTargetNode() {
        return (PartyInviteInfoWithDeeplinkTargetIdAndNonceQueryResponse.DeeplinkTargetNode) getTree("deeplink_target_node", DeeplinkTargetNode.class);
    }

    @Override // com.oculus.graphql.oculus.parties.PartyInviteInfoWithDeeplinkTargetIdAndNonceQueryResponse
    @Nullable
    public PartyInviteInfoWithDeeplinkTargetIdAndNonceQueryResponse.Me getMe() {
        return (PartyInviteInfoWithDeeplinkTargetIdAndNonceQueryResponse.Me) getTree("me", Me.class);
    }

    @DoNotStrip
    public PartyInviteInfoWithDeeplinkTargetIdAndNonceQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
