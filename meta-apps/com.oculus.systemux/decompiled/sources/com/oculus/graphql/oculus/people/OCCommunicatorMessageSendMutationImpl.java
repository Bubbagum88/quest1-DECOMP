package com.oculus.graphql.oculus.people;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.calls.SensitiveString;
import com.oculus.graphql.oculus.people.OCCommunicatorMessageSendMutation;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCCommunicatorMessageSendMutationImpl {
    public static final String QUERY_NAME = "OCCommunicatorMessageSendMutation";

    public static OCCommunicatorMessageSendMutation.BuilderForOcThreadId create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements OCCommunicatorMessageSendMutation.Builder {
        private boolean isMessageSet;
        private boolean isOcThreadIdSet;
        private GraphQLQueryParams mParams;

        @Override // com.oculus.graphql.oculus.people.OCCommunicatorMessageSendMutation.BuilderForOcThreadId
        public Builder setOcThreadId(String str) {
            this.mParams.put("oc_thread_id", str);
            this.isOcThreadIdSet = str != null;
            return this;
        }

        @Override // com.oculus.graphql.oculus.people.OCCommunicatorMessageSendMutation.Builder, com.oculus.graphql.oculus.people.OCCommunicatorMessageSendMutation.BuilderForMessage
        public Builder setMessage(SensitiveString sensitiveString) {
            this.mParams.put("message", sensitiveString);
            this.isMessageSet = sensitiveString != null;
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IMutationRequestBuilder
        public MinimalGraphQLRequest<OCCommunicatorMessageSendMutationResponse> build() {
            Preconditions.checkArgument(this.isOcThreadIdSet);
            Preconditions.checkArgument(this.isMessageSet);
            return new MinimalGraphQLRequest<>(OCCommunicatorMessageSendMutationImpl.QUERY_NAME, this.mParams, OCCommunicatorMessageSendMutationResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
            this.isOcThreadIdSet = false;
            this.isMessageSet = false;
        }
    }
}
