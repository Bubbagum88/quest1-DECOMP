package com.oculus.graphql.oculus.privacy;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.common.quickpromotion.QuickPromotionGraphQL;
import com.oculus.graphql.oculus.calls.PrivacyConceptSetPrivacyData;
import com.oculus.graphql.oculus.privacy.PrivateProfileMutation;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class PrivateProfileMutationImpl {
    public static final String QUERY_NAME = "PrivateProfileMutation";

    public static PrivateProfileMutation.BuilderForInput create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements PrivateProfileMutation.Builder {
        private boolean isInputSet;
        private GraphQLQueryParams mParams;

        @Override // com.oculus.graphql.oculus.privacy.PrivateProfileMutation.Builder, com.oculus.graphql.oculus.privacy.PrivateProfileMutation.BuilderForInput
        public Builder setInput(PrivacyConceptSetPrivacyData privacyConceptSetPrivacyData) {
            this.mParams.put(QuickPromotionGraphQL.ARGUMENT_MUTATION_INPUT, privacyConceptSetPrivacyData);
            this.isInputSet = privacyConceptSetPrivacyData != null;
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IMutationRequestBuilder
        public MinimalGraphQLRequest<PrivateProfileMutationResponse> build() {
            Preconditions.checkArgument(this.isInputSet);
            return new MinimalGraphQLRequest<>(PrivateProfileMutationImpl.QUERY_NAME, this.mParams, PrivateProfileMutationResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
            this.isInputSet = false;
        }
    }
}
