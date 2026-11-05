package com.oculus.graphql.oculus.people;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.common.quickpromotion.QuickPromotionGraphQL;
import com.oculus.graphql.oculus.calls.FriendRequestCancelData;
import com.oculus.graphql.oculus.people.OCFriendRequestCancelMutation;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCFriendRequestCancelMutationImpl {
    public static final String QUERY_NAME = "OCFriendRequestCancel";

    public static OCFriendRequestCancelMutation.BuilderForInput create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements OCFriendRequestCancelMutation.Builder {
        private boolean isInputSet;
        private GraphQLQueryParams mParams;

        @Override // com.oculus.graphql.oculus.people.OCFriendRequestCancelMutation.Builder, com.oculus.graphql.oculus.people.OCFriendRequestCancelMutation.BuilderForInput
        public Builder setInput(FriendRequestCancelData friendRequestCancelData) {
            this.mParams.put(QuickPromotionGraphQL.ARGUMENT_MUTATION_INPUT, friendRequestCancelData);
            this.isInputSet = friendRequestCancelData != null;
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IMutationRequestBuilder
        public MinimalGraphQLRequest<OCFriendRequestCancelResponse> build() {
            Preconditions.checkArgument(this.isInputSet);
            return new MinimalGraphQLRequest<>(OCFriendRequestCancelMutationImpl.QUERY_NAME, this.mParams, OCFriendRequestCancelResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
            this.isInputSet = false;
        }
    }
}
