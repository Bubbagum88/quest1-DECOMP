package com.oculus.graphql.oculus.privacy;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.common.quickpromotion.QuickPromotionGraphQL;
import com.oculus.graphql.oculus.calls.UserUnblockData;
import com.oculus.graphql.oculus.privacy.PrivacySocialUnblockUserMutation;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class PrivacySocialUnblockUserMutationImpl {
    public static final String QUERY_NAME = "PrivacySocialUnblockUserMutation";

    public static PrivacySocialUnblockUserMutation.BuilderForInput create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements PrivacySocialUnblockUserMutation.Builder {
        private boolean isInputSet;
        private GraphQLQueryParams mParams;

        @Override // com.oculus.graphql.oculus.privacy.PrivacySocialUnblockUserMutation.Builder, com.oculus.graphql.oculus.privacy.PrivacySocialUnblockUserMutation.BuilderForInput
        public Builder setInput(UserUnblockData userUnblockData) {
            this.mParams.put(QuickPromotionGraphQL.ARGUMENT_MUTATION_INPUT, userUnblockData);
            this.isInputSet = userUnblockData != null;
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IMutationRequestBuilder
        public MinimalGraphQLRequest<PrivacySocialUnblockUserMutationResponse> build() {
            Preconditions.checkArgument(this.isInputSet);
            return new MinimalGraphQLRequest<>(PrivacySocialUnblockUserMutationImpl.QUERY_NAME, this.mParams, PrivacySocialUnblockUserMutationResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
            this.isInputSet = false;
        }
    }
}
