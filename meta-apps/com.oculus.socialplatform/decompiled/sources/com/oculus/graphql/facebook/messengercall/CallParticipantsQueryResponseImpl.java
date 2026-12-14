package com.oculus.graphql.facebook.messengercall;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.facebook.messengercall.CallParticipantsQueryResponse;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class CallParticipantsQueryResponseImpl extends AbstractC02510am implements CallParticipantsQueryResponse {

    @ThreadSafe
    @GeneratedGraphQL
    public static final class MultifetchUser extends AbstractC02510am implements CallParticipantsQueryResponse.MultifetchUser {
        @Override // com.oculus.graphql.facebook.messengercall.CallParticipantsQueryResponse.MultifetchUser
        public CallParticipantsFragment asCallParticipantsFragment() {
            return new CallParticipantsFragmentImpl(this.mRawModel);
        }

        @DoNotStrip
        public MultifetchUser(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.facebook.messengercall.CallParticipantsQueryResponse
    public ImmutableList<? extends CallParticipantsQueryResponse.MultifetchUser> getMultifetchUser() {
        return getTreeList("multifetch__User", MultifetchUser.class);
    }

    @DoNotStrip
    public CallParticipantsQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
