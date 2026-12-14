package com.oculus.graphql.facebook.message;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.facebook.message.FBSendMessageMutation;
import kotlin.AnonymousClass001;
import kotlin.C2IN;
import kotlin.C2UV;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class FBSendMessageMutationImpl {
    public static final String QUERY_NAME = "FBSendMessageMutation";

    @GeneratedGraphQL
    public static final class Builder implements FBSendMessageMutation.Builder {
        public boolean isClientMutationIdSet;
        public boolean isRecipientIdSet;
        public boolean isTextSet;
        public C2UV mParams;

        @Override // kotlin.C4nr
        public InterfaceC02550aw<FBSendMessageMutationResponse> build() {
            Preconditions.checkArgument(this.isClientMutationIdSet);
            Preconditions.checkArgument(this.isRecipientIdSet);
            Preconditions.checkArgument(this.isTextSet);
            return C2IN.A00(this.mParams, FBSendMessageMutationResponseImpl.class, FBSendMessageMutationImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.facebook.message.FBSendMessageMutation.Builder, com.oculus.graphql.facebook.message.FBSendMessageMutation.BuilderForClientMutationId
        public Builder setClientMutationId(String str) {
            this.mParams.A04("client_mutation_id", str);
            this.isClientMutationIdSet = AnonymousClass001.A1W(str);
            return this;
        }

        @Override // com.oculus.graphql.facebook.message.FBSendMessageMutation.Builder, com.oculus.graphql.facebook.message.FBSendMessageMutation.BuilderForRecipientId
        public Builder setRecipientId(String str) {
            this.mParams.A04("recipient_id", str);
            this.isRecipientIdSet = AnonymousClass001.A1W(str);
            return this;
        }

        @Override // com.oculus.graphql.facebook.message.FBSendMessageMutation.Builder, com.oculus.graphql.facebook.message.FBSendMessageMutation.BuilderForText
        public Builder setText(String str) {
            this.mParams.A04("text", str);
            this.isTextSet = AnonymousClass001.A1W(str);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isClientMutationIdSet = false;
            this.isRecipientIdSet = false;
            this.isTextSet = false;
        }

        @Override // com.oculus.graphql.facebook.message.FBSendMessageMutation.Builder, com.oculus.graphql.facebook.message.FBSendMessageMutation.BuilderForClientMutationId
        public /* bridge */ /* synthetic */ FBSendMessageMutation.Builder setClientMutationId(String str) {
            setClientMutationId(str);
            return this;
        }

        @Override // com.oculus.graphql.facebook.message.FBSendMessageMutation.Builder, com.oculus.graphql.facebook.message.FBSendMessageMutation.BuilderForRecipientId
        public /* bridge */ /* synthetic */ FBSendMessageMutation.Builder setRecipientId(String str) {
            setRecipientId(str);
            return this;
        }

        @Override // com.oculus.graphql.facebook.message.FBSendMessageMutation.Builder, com.oculus.graphql.facebook.message.FBSendMessageMutation.BuilderForText
        public /* bridge */ /* synthetic */ FBSendMessageMutation.Builder setText(String str) {
            setText(str);
            return this;
        }

        @Override // com.oculus.graphql.facebook.message.FBSendMessageMutation.BuilderForClientMutationId
        public /* bridge */ /* synthetic */ FBSendMessageMutation.BuilderForRecipientId setClientMutationId(String str) {
            setClientMutationId(str);
            return this;
        }

        @Override // com.oculus.graphql.facebook.message.FBSendMessageMutation.BuilderForRecipientId
        public /* bridge */ /* synthetic */ FBSendMessageMutation.BuilderForText setRecipientId(String str) {
            setRecipientId(str);
            return this;
        }
    }

    public static FBSendMessageMutation.BuilderForClientMutationId create() {
        return new Builder();
    }
}
