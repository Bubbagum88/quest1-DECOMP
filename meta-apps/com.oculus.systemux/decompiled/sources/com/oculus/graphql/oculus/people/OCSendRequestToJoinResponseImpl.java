package com.oculus.graphql.oculus.people;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.people.OCSendRequestToJoinResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCSendRequestToJoinResponseImpl extends MinimalFragmentModel implements OCSendRequestToJoinResponse {
    @DoNotStrip
    public OCSendRequestToJoinResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.people.OCSendRequestToJoinResponse
    @Nullable
    public OCSendRequestToJoinResponse.SendRequestToJoin getSendRequestToJoin() {
        return (OCSendRequestToJoinResponse.SendRequestToJoin) getTree("send_request_to_join", SendRequestToJoin.class);
    }

    @ThreadSafe
    @GeneratedGraphQL
    public static final class SendRequestToJoin extends MinimalFragmentModel implements OCSendRequestToJoinResponse.SendRequestToJoin {
        @DoNotStrip
        public SendRequestToJoin(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.people.OCSendRequestToJoinResponse.SendRequestToJoin
        @Nullable
        public String getClientMutationId() {
            return getNullableString("client_mutation_id");
        }
    }
}
