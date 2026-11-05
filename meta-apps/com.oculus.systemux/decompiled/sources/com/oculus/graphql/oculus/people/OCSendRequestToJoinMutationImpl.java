package com.oculus.graphql.oculus.people;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.common.quickpromotion.QuickPromotionGraphQL;
import com.oculus.graphql.oculus.calls.RequestToJoinParams;
import com.oculus.graphql.oculus.people.OCSendRequestToJoinMutation;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCSendRequestToJoinMutationImpl {
    public static final String QUERY_NAME = "OCSendRequestToJoin";

    public static OCSendRequestToJoinMutation.BuilderForInput create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements OCSendRequestToJoinMutation.Builder {
        private boolean isInputSet;
        private GraphQLQueryParams mParams;

        @Override // com.oculus.graphql.oculus.people.OCSendRequestToJoinMutation.Builder, com.oculus.graphql.oculus.people.OCSendRequestToJoinMutation.BuilderForInput
        public Builder setInput(RequestToJoinParams requestToJoinParams) {
            this.mParams.put(QuickPromotionGraphQL.ARGUMENT_MUTATION_INPUT, requestToJoinParams);
            this.isInputSet = requestToJoinParams != null;
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IMutationRequestBuilder
        public MinimalGraphQLRequest<OCSendRequestToJoinResponse> build() {
            Preconditions.checkArgument(this.isInputSet);
            return new MinimalGraphQLRequest<>(OCSendRequestToJoinMutationImpl.QUERY_NAME, this.mParams, OCSendRequestToJoinResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
            this.isInputSet = false;
        }
    }
}
