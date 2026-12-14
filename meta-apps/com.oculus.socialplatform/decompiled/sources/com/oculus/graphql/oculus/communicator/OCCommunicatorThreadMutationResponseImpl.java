package com.oculus.graphql.oculus.communicator;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.communicator.OCCommunicatorThreadMutationResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCCommunicatorThreadMutationResponseImpl extends AbstractC02510am implements OCCommunicatorThreadMutationResponse {

    @ThreadSafe
    @GeneratedGraphQL
    public static final class CommunicatorMutateThread extends AbstractC02510am implements OCCommunicatorThreadMutationResponse.CommunicatorMutateThread {
        @Override // com.oculus.graphql.oculus.communicator.OCCommunicatorThreadMutationResponse.CommunicatorMutateThread
        @Nullable
        public String getMigratedThreadId() {
            return getNullableString("migrated_thread_id");
        }

        @DoNotStrip
        public CommunicatorMutateThread(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.communicator.OCCommunicatorThreadMutationResponse
    @Nullable
    public OCCommunicatorThreadMutationResponse.CommunicatorMutateThread getCommunicatorMutateThread() {
        return (OCCommunicatorThreadMutationResponse.CommunicatorMutateThread) getTree("communicator_mutate_thread", CommunicatorMutateThread.class);
    }

    @DoNotStrip
    public OCCommunicatorThreadMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
