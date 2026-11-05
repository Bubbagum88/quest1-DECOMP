package com.oculus.graphql.oculus.privacy;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.common.quickpromotion.QuickPromotionGraphQL;
import com.oculus.graphql.oculus.calls.UnhideAppGroupingData;
import com.oculus.graphql.oculus.privacy.UnhideAppGroupingMutation;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class UnhideAppGroupingMutationImpl {
    public static final String QUERY_NAME = "UnhideAppGrouping";

    public static UnhideAppGroupingMutation.BuilderForInput create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements UnhideAppGroupingMutation.Builder {
        private boolean isInputSet;
        private GraphQLQueryParams mParams;

        @Override // com.oculus.graphql.oculus.privacy.UnhideAppGroupingMutation.Builder, com.oculus.graphql.oculus.privacy.UnhideAppGroupingMutation.BuilderForInput
        public Builder setInput(UnhideAppGroupingData unhideAppGroupingData) {
            this.mParams.put(QuickPromotionGraphQL.ARGUMENT_MUTATION_INPUT, unhideAppGroupingData);
            this.isInputSet = unhideAppGroupingData != null;
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IMutationRequestBuilder
        public MinimalGraphQLRequest<UnhideAppGroupingResponse> build() {
            Preconditions.checkArgument(this.isInputSet);
            return new MinimalGraphQLRequest<>(UnhideAppGroupingMutationImpl.QUERY_NAME, this.mParams, UnhideAppGroupingResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
            this.isInputSet = false;
        }
    }
}
