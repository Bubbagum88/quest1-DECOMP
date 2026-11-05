package com.oculus.graphql.oculus.people;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.common.quickpromotion.QuickPromotionGraphQL;
import com.oculus.graphql.oculus.calls.FriendRequestAcceptData;
import com.oculus.graphql.oculus.people.OCFriendRequestAcceptMutation;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCFriendRequestAcceptMutationImpl {
    public static final String QUERY_NAME = "OCFriendRequestAcceptMutation";

    public static OCFriendRequestAcceptMutation.BuilderForInput create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements OCFriendRequestAcceptMutation.Builder {
        private boolean isInputSet;
        private GraphQLQueryParams mParams;

        @Override // com.oculus.graphql.oculus.people.OCFriendRequestAcceptMutation.Builder, com.oculus.graphql.oculus.people.OCFriendRequestAcceptMutation.BuilderForInput
        public Builder setInput(FriendRequestAcceptData friendRequestAcceptData) {
            this.mParams.put(QuickPromotionGraphQL.ARGUMENT_MUTATION_INPUT, friendRequestAcceptData);
            this.isInputSet = friendRequestAcceptData != null;
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IMutationRequestBuilder
        public MinimalGraphQLRequest<OCFriendRequestAcceptMutationResponse> build() {
            Preconditions.checkArgument(this.isInputSet);
            return new MinimalGraphQLRequest<>(OCFriendRequestAcceptMutationImpl.QUERY_NAME, this.mParams, OCFriendRequestAcceptMutationResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
            this.isInputSet = false;
        }
    }
}
