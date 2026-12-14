package com.oculus.graphql.oculus.communicator;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.communicator.OCCommunicatorAcceptThreadMutationResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCCommunicatorAcceptThreadMutationResponseImpl extends AbstractC02510am implements OCCommunicatorAcceptThreadMutationResponse {

    @ThreadSafe
    @GeneratedGraphQL
    public static final class AcceptRequestThread extends AbstractC02510am implements OCCommunicatorAcceptThreadMutationResponse.AcceptRequestThread {
        @Override // com.oculus.graphql.oculus.communicator.OCCommunicatorAcceptThreadMutationResponse.AcceptRequestThread
        public boolean getSuccess() {
            return this.mRawModel.optBoolean("success");
        }

        @DoNotStrip
        public AcceptRequestThread(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.communicator.OCCommunicatorAcceptThreadMutationResponse.AcceptRequestThread
        public boolean hasSuccess() {
            return hasFieldValue("success");
        }
    }

    @Override // com.oculus.graphql.oculus.communicator.OCCommunicatorAcceptThreadMutationResponse
    @Nullable
    public OCCommunicatorAcceptThreadMutationResponse.AcceptRequestThread getAcceptRequestThread() {
        return (OCCommunicatorAcceptThreadMutationResponse.AcceptRequestThread) getTree("accept_request_thread", AcceptRequestThread.class);
    }

    @DoNotStrip
    public OCCommunicatorAcceptThreadMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
