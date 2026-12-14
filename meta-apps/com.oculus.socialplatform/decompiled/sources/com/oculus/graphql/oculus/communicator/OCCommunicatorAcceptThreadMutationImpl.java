package com.oculus.graphql.oculus.communicator;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.communicator.OCCommunicatorAcceptThreadMutation;
import kotlin.AnonymousClass001;
import kotlin.C2IN;
import kotlin.C2UV;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCCommunicatorAcceptThreadMutationImpl {
    public static final String QUERY_NAME = "OCCommunicatorAcceptThreadMutation";

    @GeneratedGraphQL
    public static final class Builder implements OCCommunicatorAcceptThreadMutation.Builder {
        public boolean isRequestThreadIdSet;
        public C2UV mParams;

        @Override // kotlin.C4nr
        public InterfaceC02550aw<OCCommunicatorAcceptThreadMutationResponse> build() {
            Preconditions.checkArgument(this.isRequestThreadIdSet);
            return C2IN.A00(this.mParams, OCCommunicatorAcceptThreadMutationResponseImpl.class, OCCommunicatorAcceptThreadMutationImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.communicator.OCCommunicatorAcceptThreadMutation.Builder, com.oculus.graphql.oculus.communicator.OCCommunicatorAcceptThreadMutation.BuilderForRequestThreadId
        public Builder setRequestThreadId(String str) {
            this.mParams.A04("request_thread_id", str);
            this.isRequestThreadIdSet = AnonymousClass001.A1W(str);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isRequestThreadIdSet = false;
        }

        @Override // com.oculus.graphql.oculus.communicator.OCCommunicatorAcceptThreadMutation.Builder, com.oculus.graphql.oculus.communicator.OCCommunicatorAcceptThreadMutation.BuilderForRequestThreadId
        public /* bridge */ /* synthetic */ OCCommunicatorAcceptThreadMutation.Builder setRequestThreadId(String str) {
            setRequestThreadId(str);
            return this;
        }
    }

    public static OCCommunicatorAcceptThreadMutation.BuilderForRequestThreadId create() {
        return new Builder();
    }
}
