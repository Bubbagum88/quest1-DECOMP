package com.oculus.graphql.oculus.sharing.mutation;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.common.quickpromotion.QuickPromotionGraphQL;
import com.oculus.graphql.oculus.calls.SetVrMediaAutoSyncStatusData;
import com.oculus.graphql.oculus.sharing.mutation.SetMediaAutoSyncStatusMutation;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class SetMediaAutoSyncStatusMutationImpl {
    public static final String QUERY_NAME = "SetMediaAutoSyncStatusMutation";

    public static SetMediaAutoSyncStatusMutation.BuilderForInput create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements SetMediaAutoSyncStatusMutation.Builder {
        private boolean isInputSet;
        private GraphQLQueryParams mParams;

        @Override // com.oculus.graphql.oculus.sharing.mutation.SetMediaAutoSyncStatusMutation.Builder, com.oculus.graphql.oculus.sharing.mutation.SetMediaAutoSyncStatusMutation.BuilderForInput
        public Builder setInput(SetVrMediaAutoSyncStatusData setVrMediaAutoSyncStatusData) {
            this.mParams.put(QuickPromotionGraphQL.ARGUMENT_MUTATION_INPUT, setVrMediaAutoSyncStatusData);
            this.isInputSet = setVrMediaAutoSyncStatusData != null;
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IMutationRequestBuilder
        public MinimalGraphQLRequest<SetMediaAutoSyncStatusMutationResponse> build() {
            Preconditions.checkArgument(this.isInputSet);
            return new MinimalGraphQLRequest<>(SetMediaAutoSyncStatusMutationImpl.QUERY_NAME, this.mParams, SetMediaAutoSyncStatusMutationResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
            this.isInputSet = false;
        }
    }
}
