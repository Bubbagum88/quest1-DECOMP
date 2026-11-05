package com.oculus.graphql.oculus.people;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.common.quickpromotion.QuickPromotionGraphQL;
import com.oculus.graphql.oculus.calls.FriendRequestRejectData;
import com.oculus.graphql.oculus.people.OCFriendRequestRejectMutation;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCFriendRequestRejectMutationImpl {
    public static final String QUERY_NAME = "OCFriendRequestRejectMutation";

    public static OCFriendRequestRejectMutation.BuilderForInput create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements OCFriendRequestRejectMutation.Builder {
        private boolean isInputSet;
        private GraphQLQueryParams mParams;

        @Override // com.oculus.graphql.oculus.people.OCFriendRequestRejectMutation.Builder, com.oculus.graphql.oculus.people.OCFriendRequestRejectMutation.BuilderForInput
        public Builder setInput(FriendRequestRejectData friendRequestRejectData) {
            this.mParams.put(QuickPromotionGraphQL.ARGUMENT_MUTATION_INPUT, friendRequestRejectData);
            this.isInputSet = friendRequestRejectData != null;
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IMutationRequestBuilder
        public MinimalGraphQLRequest<OCFriendRequestRejectMutationResponse> build() {
            Preconditions.checkArgument(this.isInputSet);
            return new MinimalGraphQLRequest<>(OCFriendRequestRejectMutationImpl.QUERY_NAME, this.mParams, OCFriendRequestRejectMutationResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
            this.isInputSet = false;
        }
    }
}
