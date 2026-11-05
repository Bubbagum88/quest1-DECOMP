package com.oculus.graphql.oculus.people;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.common.quickpromotion.QuickPromotionGraphQL;
import com.oculus.graphql.oculus.calls.FriendRemoveData;
import com.oculus.graphql.oculus.people.OCUnFriendMutation;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCUnFriendMutationImpl {
    public static final String QUERY_NAME = "OCUnFriendMutation";

    public static OCUnFriendMutation.BuilderForInput create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements OCUnFriendMutation.Builder {
        private boolean isInputSet;
        private GraphQLQueryParams mParams;

        @Override // com.oculus.graphql.oculus.people.OCUnFriendMutation.Builder, com.oculus.graphql.oculus.people.OCUnFriendMutation.BuilderForInput
        public Builder setInput(FriendRemoveData friendRemoveData) {
            this.mParams.put(QuickPromotionGraphQL.ARGUMENT_MUTATION_INPUT, friendRemoveData);
            this.isInputSet = friendRemoveData != null;
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IMutationRequestBuilder
        public MinimalGraphQLRequest<OCUnFriendMutationResponse> build() {
            Preconditions.checkArgument(this.isInputSet);
            return new MinimalGraphQLRequest<>(OCUnFriendMutationImpl.QUERY_NAME, this.mParams, OCUnFriendMutationResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
            this.isInputSet = false;
        }
    }
}
