package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.parties.PartyInviteInfoWithPartyIdQueryResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class PartyInviteInfoWithPartyIdQueryResponseImpl extends MinimalFragmentModel implements PartyInviteInfoWithPartyIdQueryResponse {
    @DoNotStrip
    public PartyInviteInfoWithPartyIdQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.parties.PartyInviteInfoWithPartyIdQueryResponse
    @Nullable
    public PartyInviteInfoWithPartyIdQueryResponse.Me getMe() {
        return (PartyInviteInfoWithPartyIdQueryResponse.Me) getTree("me", Me.class);
    }

    @ThreadSafe
    @GeneratedGraphQL
    public static final class Me extends MinimalFragmentModel implements PartyInviteInfoWithPartyIdQueryResponse.Me {
        @DoNotStrip
        public Me(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.parties.PartyInviteInfoWithPartyIdQueryResponse.Me
        public PartyInviteMeInfo asPartyInviteMeInfo() {
            return new PartyInviteMeInfoImpl(this.mRawModel);
        }
    }

    @Override // com.oculus.graphql.oculus.parties.PartyInviteInfoWithPartyIdQueryResponse
    @Nullable
    public PartyInviteInfoWithPartyIdQueryResponse.Node getNode() {
        return (PartyInviteInfoWithPartyIdQueryResponse.Node) getTree("node", Node.class);
    }

    @ThreadSafe
    @GeneratedGraphQL
    public static final class Node extends MinimalFragmentModel implements PartyInviteInfoWithPartyIdQueryResponse.Node {
        @DoNotStrip
        public Node(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.parties.PartyInviteInfoWithPartyIdQueryResponse.Node
        @Nullable
        public PartyInviteInfo asPartyInviteInfo() {
            if (this.mRawModel.optString("__typename").hashCode() != 76884678) {
                return null;
            }
            return new PartyInviteInfoImpl(this.mRawModel);
        }
    }
}
