package com.oculus.graphql.oculus.people;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.calls.SensitiveString;
import com.oculus.graphql.oculus.people.OCChatsOldSendMessageMutation;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCChatsOldSendMessageMutationImpl {
    public static final String QUERY_NAME = "OCChatsOldSendMessageMutation";

    public static OCChatsOldSendMessageMutation.BuilderForClientMutationId create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements OCChatsOldSendMessageMutation.Builder {
        private boolean isClientMutationIdSet;
        private boolean isMessageSet;
        private boolean isThreadIdSet;
        private GraphQLQueryParams mParams;

        @Override // com.oculus.graphql.oculus.people.OCChatsOldSendMessageMutation.BuilderForClientMutationId
        public Builder setClientMutationId(String str) {
            this.mParams.put("client_mutation_id", str);
            this.isClientMutationIdSet = str != null;
            return this;
        }

        @Override // com.oculus.graphql.oculus.people.OCChatsOldSendMessageMutation.BuilderForThreadId
        public Builder setThreadId(String str) {
            this.mParams.put("thread_id", str);
            this.isThreadIdSet = str != null;
            return this;
        }

        @Override // com.oculus.graphql.oculus.people.OCChatsOldSendMessageMutation.Builder, com.oculus.graphql.oculus.people.OCChatsOldSendMessageMutation.BuilderForMessage
        public Builder setMessage(SensitiveString sensitiveString) {
            this.mParams.put("message", sensitiveString);
            this.isMessageSet = sensitiveString != null;
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IMutationRequestBuilder
        public MinimalGraphQLRequest<OCChatsOldSendMessageMutationResponse> build() {
            Preconditions.checkArgument(this.isClientMutationIdSet);
            Preconditions.checkArgument(this.isThreadIdSet);
            Preconditions.checkArgument(this.isMessageSet);
            return new MinimalGraphQLRequest<>(OCChatsOldSendMessageMutationImpl.QUERY_NAME, this.mParams, OCChatsOldSendMessageMutationResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
            this.isClientMutationIdSet = false;
            this.isThreadIdSet = false;
            this.isMessageSet = false;
        }
    }
}
