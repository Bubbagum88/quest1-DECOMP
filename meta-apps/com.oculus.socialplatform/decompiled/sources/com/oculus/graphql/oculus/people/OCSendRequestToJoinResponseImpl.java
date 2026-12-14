package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.people.OCSendRequestToJoinResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCSendRequestToJoinResponseImpl extends AbstractC02510am implements OCSendRequestToJoinResponse {

    @ThreadSafe
    @GeneratedGraphQL
    public static final class SendRequestToJoin extends AbstractC02510am implements OCSendRequestToJoinResponse.SendRequestToJoin {
        @Override // com.oculus.graphql.oculus.people.OCSendRequestToJoinResponse.SendRequestToJoin
        @Nullable
        public String getClientMutationId() {
            return getNullableString("client_mutation_id");
        }

        @DoNotStrip
        public SendRequestToJoin(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.people.OCSendRequestToJoinResponse
    @Nullable
    public OCSendRequestToJoinResponse.SendRequestToJoin getSendRequestToJoin() {
        return (OCSendRequestToJoinResponse.SendRequestToJoin) getTree("send_request_to_join", SendRequestToJoin.class);
    }

    @DoNotStrip
    public OCSendRequestToJoinResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
