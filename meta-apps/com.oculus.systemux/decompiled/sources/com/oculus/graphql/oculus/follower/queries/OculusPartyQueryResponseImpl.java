package com.oculus.graphql.oculus.follower.queries;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.follower.fragments.OculusParty;
import com.oculus.graphql.oculus.follower.fragments.OculusPartyImpl;
import com.oculus.graphql.oculus.follower.queries.OculusPartyQueryResponse;
import com.oculus.provider.OculusContent;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OculusPartyQueryResponseImpl extends MinimalFragmentModel implements OculusPartyQueryResponse {
    @DoNotStrip
    public OculusPartyQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.follower.queries.OculusPartyQueryResponse
    @Nullable
    public OculusPartyQueryResponse.Node getNode() {
        return (OculusPartyQueryResponse.Node) getTree("node", Node.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Node extends MinimalFragmentModel implements OculusPartyQueryResponse.Node {
        @DoNotStrip
        public Node(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.follower.queries.OculusPartyQueryResponse.Node
        @Nullable
        public OculusPartyQueryResponse.Node.InlineUser asInlineUser() {
            if (this.mRawModel.optString("__typename").hashCode() != 2645995) {
                return null;
            }
            return new InlineUser(this.mRawModel);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class InlineUser extends MinimalFragmentModel implements OculusPartyQueryResponse.Node.InlineUser {
            @DoNotStrip
            public InlineUser(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.follower.queries.OculusPartyQueryResponse.Node.InlineUser
            @Nullable
            public OculusPartyQueryResponse.Node.InlineUser.CurrentParty getCurrentParty() {
                return (OculusPartyQueryResponse.Node.InlineUser.CurrentParty) getTree(OculusContent.FriendList.CURRENT_PARTY_COLUMN, CurrentParty.class);
            }

            @ThreadSafe
            @GeneratedGraphQL
            public static final class CurrentParty extends MinimalFragmentModel implements OculusPartyQueryResponse.Node.InlineUser.CurrentParty {
                @DoNotStrip
                public CurrentParty(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.follower.queries.OculusPartyQueryResponse.Node.InlineUser.CurrentParty
                public OculusParty asOculusParty() {
                    return new OculusPartyImpl(this.mRawModel);
                }
            }
        }
    }
}
