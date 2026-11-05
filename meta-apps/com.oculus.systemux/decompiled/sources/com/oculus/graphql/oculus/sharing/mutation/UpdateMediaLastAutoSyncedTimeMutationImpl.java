package com.oculus.graphql.oculus.sharing.mutation;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.common.quickpromotion.QuickPromotionGraphQL;
import com.oculus.graphql.oculus.calls.UpdateVrMediaLastAutoSyncedTimeData;
import com.oculus.graphql.oculus.sharing.mutation.UpdateMediaLastAutoSyncedTimeMutation;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class UpdateMediaLastAutoSyncedTimeMutationImpl {
    public static final String QUERY_NAME = "UpdateMediaLastAutoSyncedTimeMutation";

    public static UpdateMediaLastAutoSyncedTimeMutation.BuilderForInput create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements UpdateMediaLastAutoSyncedTimeMutation.Builder {
        private boolean isInputSet;
        private GraphQLQueryParams mParams;

        @Override // com.oculus.graphql.oculus.sharing.mutation.UpdateMediaLastAutoSyncedTimeMutation.Builder, com.oculus.graphql.oculus.sharing.mutation.UpdateMediaLastAutoSyncedTimeMutation.BuilderForInput
        public Builder setInput(UpdateVrMediaLastAutoSyncedTimeData updateVrMediaLastAutoSyncedTimeData) {
            this.mParams.put(QuickPromotionGraphQL.ARGUMENT_MUTATION_INPUT, updateVrMediaLastAutoSyncedTimeData);
            this.isInputSet = updateVrMediaLastAutoSyncedTimeData != null;
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IMutationRequestBuilder
        public MinimalGraphQLRequest<UpdateMediaLastAutoSyncedTimeMutationResponse> build() {
            Preconditions.checkArgument(this.isInputSet);
            return new MinimalGraphQLRequest<>(UpdateMediaLastAutoSyncedTimeMutationImpl.QUERY_NAME, this.mParams, UpdateMediaLastAutoSyncedTimeMutationResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
            this.isInputSet = false;
        }
    }
}
