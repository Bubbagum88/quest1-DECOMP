package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.parties.PartyInviteInfoWithDeeplinkTargetIdAndNonceQueryResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class PartyInviteInfoWithDeeplinkTargetIdAndNonceQueryResponseImpl extends MinimalFragmentModel implements PartyInviteInfoWithDeeplinkTargetIdAndNonceQueryResponse {
    @DoNotStrip
    public PartyInviteInfoWithDeeplinkTargetIdAndNonceQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.parties.PartyInviteInfoWithDeeplinkTargetIdAndNonceQueryResponse
    @Nullable
    public PartyInviteInfoWithDeeplinkTargetIdAndNonceQueryResponse.Me getMe() {
        return (PartyInviteInfoWithDeeplinkTargetIdAndNonceQueryResponse.Me) getTree("me", Me.class);
    }

    @ThreadSafe
    @GeneratedGraphQL
    public static final class Me extends MinimalFragmentModel implements PartyInviteInfoWithDeeplinkTargetIdAndNonceQueryResponse.Me {
        @DoNotStrip
        public Me(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.parties.PartyInviteInfoWithDeeplinkTargetIdAndNonceQueryResponse.Me
        public PartyInviteMeInfo asPartyInviteMeInfo() {
            return new PartyInviteMeInfoImpl(this.mRawModel);
        }
    }

    @Override // com.oculus.graphql.oculus.parties.PartyInviteInfoWithDeeplinkTargetIdAndNonceQueryResponse
    @Nullable
    public PartyInviteInfoWithDeeplinkTargetIdAndNonceQueryResponse.DeeplinkTargetNode getDeeplinkTargetNode() {
        return (PartyInviteInfoWithDeeplinkTargetIdAndNonceQueryResponse.DeeplinkTargetNode) getTree("deeplink_target_node", DeeplinkTargetNode.class);
    }

    @ThreadSafe
    @GeneratedGraphQL
    public static final class DeeplinkTargetNode extends MinimalFragmentModel implements PartyInviteInfoWithDeeplinkTargetIdAndNonceQueryResponse.DeeplinkTargetNode {
        @DoNotStrip
        public DeeplinkTargetNode(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.parties.PartyInviteInfoWithDeeplinkTargetIdAndNonceQueryResponse.DeeplinkTargetNode
        @Nullable
        public PartyInviteInfo asPartyInviteInfo() {
            if (this.mRawModel.optString("__typename").hashCode() != 76884678) {
                return null;
            }
            return new PartyInviteInfoImpl(this.mRawModel);
        }
    }
}
