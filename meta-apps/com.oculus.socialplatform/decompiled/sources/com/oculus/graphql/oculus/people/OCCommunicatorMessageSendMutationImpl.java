package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.calls.SensitiveString;
import com.oculus.graphql.oculus.people.OCCommunicatorMessageSendMutation;
import kotlin.AnonymousClass001;
import kotlin.C2IN;
import kotlin.C2UV;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCCommunicatorMessageSendMutationImpl {
    public static final String QUERY_NAME = "OCCommunicatorMessageSendMutation";

    @GeneratedGraphQL
    public static final class Builder implements OCCommunicatorMessageSendMutation.Builder {
        public boolean isMessageSet;
        public boolean isOcThreadIdSet;
        public C2UV mParams;

        @Override // kotlin.C4nr
        public InterfaceC02550aw<OCCommunicatorMessageSendMutationResponse> build() {
            Preconditions.checkArgument(this.isOcThreadIdSet);
            Preconditions.checkArgument(this.isMessageSet);
            return C2IN.A00(this.mParams, OCCommunicatorMessageSendMutationResponseImpl.class, OCCommunicatorMessageSendMutationImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.people.OCCommunicatorMessageSendMutation.Builder, com.oculus.graphql.oculus.people.OCCommunicatorMessageSendMutation.BuilderForMessage
        public Builder setMessage(SensitiveString sensitiveString) {
            this.mParams.A01("message", sensitiveString);
            this.isMessageSet = AnonymousClass001.A1W(sensitiveString);
            return this;
        }

        @Override // com.oculus.graphql.oculus.people.OCCommunicatorMessageSendMutation.Builder, com.oculus.graphql.oculus.people.OCCommunicatorMessageSendMutation.BuilderForOcThreadId
        public Builder setOcThreadId(String str) {
            this.mParams.A04("oc_thread_id", str);
            this.isOcThreadIdSet = AnonymousClass001.A1W(str);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isOcThreadIdSet = false;
            this.isMessageSet = false;
        }

        @Override // com.oculus.graphql.oculus.people.OCCommunicatorMessageSendMutation.Builder, com.oculus.graphql.oculus.people.OCCommunicatorMessageSendMutation.BuilderForMessage
        public /* bridge */ /* synthetic */ OCCommunicatorMessageSendMutation.Builder setMessage(SensitiveString sensitiveString) {
            setMessage(sensitiveString);
            return this;
        }

        @Override // com.oculus.graphql.oculus.people.OCCommunicatorMessageSendMutation.Builder, com.oculus.graphql.oculus.people.OCCommunicatorMessageSendMutation.BuilderForOcThreadId
        public /* bridge */ /* synthetic */ OCCommunicatorMessageSendMutation.Builder setOcThreadId(String str) {
            setOcThreadId(str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.people.OCCommunicatorMessageSendMutation.BuilderForOcThreadId
        public /* bridge */ /* synthetic */ OCCommunicatorMessageSendMutation.BuilderForMessage setOcThreadId(String str) {
            setOcThreadId(str);
            return this;
        }
    }

    public static OCCommunicatorMessageSendMutation.BuilderForOcThreadId create() {
        return new Builder();
    }
}
