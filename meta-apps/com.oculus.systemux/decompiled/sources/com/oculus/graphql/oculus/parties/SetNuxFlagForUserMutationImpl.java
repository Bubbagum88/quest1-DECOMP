package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.common.quickpromotion.QuickPromotionGraphQL;
import com.oculus.graphql.oculus.calls.SetNuxFlagForUserData;
import com.oculus.graphql.oculus.parties.SetNuxFlagForUserMutation;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class SetNuxFlagForUserMutationImpl {
    public static final String QUERY_NAME = "SetNuxFlagForUser";

    public static SetNuxFlagForUserMutation.BuilderForInput create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements SetNuxFlagForUserMutation.Builder {
        private boolean isInputSet;
        private GraphQLQueryParams mParams;

        @Override // com.oculus.graphql.oculus.parties.SetNuxFlagForUserMutation.Builder, com.oculus.graphql.oculus.parties.SetNuxFlagForUserMutation.BuilderForInput
        public Builder setInput(SetNuxFlagForUserData setNuxFlagForUserData) {
            this.mParams.put(QuickPromotionGraphQL.ARGUMENT_MUTATION_INPUT, setNuxFlagForUserData);
            this.isInputSet = setNuxFlagForUserData != null;
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IMutationRequestBuilder
        public MinimalGraphQLRequest<SetNuxFlagForUserResponse> build() {
            Preconditions.checkArgument(this.isInputSet);
            return new MinimalGraphQLRequest<>(SetNuxFlagForUserMutationImpl.QUERY_NAME, this.mParams, SetNuxFlagForUserResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
            this.isInputSet = false;
        }
    }
}
