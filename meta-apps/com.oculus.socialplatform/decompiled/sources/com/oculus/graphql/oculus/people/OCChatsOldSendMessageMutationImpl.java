package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.calls.SensitiveString;
import com.oculus.graphql.oculus.people.OCChatsOldSendMessageMutation;
import kotlin.AnonymousClass001;
import kotlin.C2IN;
import kotlin.C2UV;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCChatsOldSendMessageMutationImpl {
    public static final String QUERY_NAME = "OCChatsOldSendMessageMutation";

    @GeneratedGraphQL
    public static final class Builder implements OCChatsOldSendMessageMutation.Builder {
        public boolean isClientMutationIdSet;
        public boolean isMessageSet;
        public boolean isThreadIdSet;
        public C2UV mParams;

        @Override // kotlin.C4nr
        public InterfaceC02550aw<OCChatsOldSendMessageMutationResponse> build() {
            Preconditions.checkArgument(this.isClientMutationIdSet);
            Preconditions.checkArgument(this.isThreadIdSet);
            Preconditions.checkArgument(this.isMessageSet);
            return C2IN.A00(this.mParams, OCChatsOldSendMessageMutationResponseImpl.class, OCChatsOldSendMessageMutationImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.people.OCChatsOldSendMessageMutation.Builder, com.oculus.graphql.oculus.people.OCChatsOldSendMessageMutation.BuilderForClientMutationId
        public Builder setClientMutationId(String str) {
            this.mParams.A04("client_mutation_id", str);
            this.isClientMutationIdSet = AnonymousClass001.A1W(str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.people.OCChatsOldSendMessageMutation.Builder, com.oculus.graphql.oculus.people.OCChatsOldSendMessageMutation.BuilderForMessage
        public Builder setMessage(SensitiveString sensitiveString) {
            this.mParams.A01("message", sensitiveString);
            this.isMessageSet = AnonymousClass001.A1W(sensitiveString);
            return this;
        }

        @Override // com.oculus.graphql.oculus.people.OCChatsOldSendMessageMutation.Builder, com.oculus.graphql.oculus.people.OCChatsOldSendMessageMutation.BuilderForThreadId
        public Builder setThreadId(String str) {
            this.mParams.A04("thread_id", str);
            this.isThreadIdSet = AnonymousClass001.A1W(str);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isClientMutationIdSet = false;
            this.isThreadIdSet = false;
            this.isMessageSet = false;
        }

        @Override // com.oculus.graphql.oculus.people.OCChatsOldSendMessageMutation.Builder, com.oculus.graphql.oculus.people.OCChatsOldSendMessageMutation.BuilderForClientMutationId
        public /* bridge */ /* synthetic */ OCChatsOldSendMessageMutation.Builder setClientMutationId(String str) {
            setClientMutationId(str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.people.OCChatsOldSendMessageMutation.Builder, com.oculus.graphql.oculus.people.OCChatsOldSendMessageMutation.BuilderForMessage
        public /* bridge */ /* synthetic */ OCChatsOldSendMessageMutation.Builder setMessage(SensitiveString sensitiveString) {
            setMessage(sensitiveString);
            return this;
        }

        @Override // com.oculus.graphql.oculus.people.OCChatsOldSendMessageMutation.Builder, com.oculus.graphql.oculus.people.OCChatsOldSendMessageMutation.BuilderForThreadId
        public /* bridge */ /* synthetic */ OCChatsOldSendMessageMutation.Builder setThreadId(String str) {
            setThreadId(str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.people.OCChatsOldSendMessageMutation.BuilderForClientMutationId
        public /* bridge */ /* synthetic */ OCChatsOldSendMessageMutation.BuilderForThreadId setClientMutationId(String str) {
            setClientMutationId(str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.people.OCChatsOldSendMessageMutation.BuilderForThreadId
        public /* bridge */ /* synthetic */ OCChatsOldSendMessageMutation.BuilderForMessage setThreadId(String str) {
            setThreadId(str);
            return this;
        }
    }

    public static OCChatsOldSendMessageMutation.BuilderForClientMutationId create() {
        return new Builder();
    }
}
