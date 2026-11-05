package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.parties.SendFriendRequestMutation;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class SendFriendRequestMutationImpl {
    public static final String QUERY_NAME = "SendFriendRequestMutation";

    public static SendFriendRequestMutation.BuilderForFriendRequestee create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements SendFriendRequestMutation.Builder {
        private boolean isFriendRequesteeSet;
        private GraphQLQueryParams mParams;

        @Override // com.oculus.graphql.oculus.parties.SendFriendRequestMutation.Builder, com.oculus.graphql.oculus.parties.SendFriendRequestMutation.BuilderForFriendRequestee
        public Builder setFriendRequestee(String str) {
            this.mParams.put("friend_requestee", str);
            this.isFriendRequesteeSet = str != null;
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IMutationRequestBuilder
        public MinimalGraphQLRequest<SendFriendRequestMutationResponse> build() {
            Preconditions.checkArgument(this.isFriendRequesteeSet);
            return new MinimalGraphQLRequest<>(SendFriendRequestMutationImpl.QUERY_NAME, this.mParams, SendFriendRequestMutationResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
            this.isFriendRequesteeSet = false;
        }
    }
}
