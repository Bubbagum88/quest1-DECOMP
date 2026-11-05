package com.oculus.graphql.oculus.privacy;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.common.quickpromotion.QuickPromotionGraphQL;
import com.oculus.graphql.oculus.calls.OCPrivacyConcept;
import com.oculus.graphql.oculus.calls.PrivacyConceptSetPrivacyData;
import com.oculus.graphql.oculus.privacy.PrivacyConceptMutation;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class PrivacyConceptMutationImpl {
    public static final String QUERY_NAME = "PrivacyConceptMutation";

    public static PrivacyConceptMutation.BuilderForInput create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements PrivacyConceptMutation.Builder {
        private boolean isConceptSet;
        private boolean isInputSet;
        private GraphQLQueryParams mParams;

        @Override // com.oculus.graphql.oculus.privacy.PrivacyConceptMutation.BuilderForInput
        public Builder setInput(PrivacyConceptSetPrivacyData privacyConceptSetPrivacyData) {
            this.mParams.put(QuickPromotionGraphQL.ARGUMENT_MUTATION_INPUT, privacyConceptSetPrivacyData);
            this.isInputSet = privacyConceptSetPrivacyData != null;
            return this;
        }

        @Override // com.oculus.graphql.oculus.privacy.PrivacyConceptMutation.Builder, com.oculus.graphql.oculus.privacy.PrivacyConceptMutation.BuilderForConcept
        public Builder setConcept(@OCPrivacyConcept String str) {
            this.mParams.put("concept", str);
            this.isConceptSet = str != null;
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IMutationRequestBuilder
        public MinimalGraphQLRequest<PrivacyConceptMutationResponse> build() {
            Preconditions.checkArgument(this.isInputSet);
            Preconditions.checkArgument(this.isConceptSet);
            return new MinimalGraphQLRequest<>(PrivacyConceptMutationImpl.QUERY_NAME, this.mParams, PrivacyConceptMutationResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
            this.isInputSet = false;
            this.isConceptSet = false;
        }
    }
}
