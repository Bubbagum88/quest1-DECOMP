package com.oculus.graphql.oculus.survey;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.calls.RainbowEventData;
import com.oculus.graphql.oculus.survey.SubmitTessaEventMutation;
import com.oculus.ocms.library.provider.contract.OCMSLibraryContract;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class SubmitTessaEventMutationImpl {
    public static final String QUERY_NAME = "SubmitTessaEventMutation";

    public static SubmitTessaEventMutation.BuilderForEventData create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements SubmitTessaEventMutation.Builder {
        private boolean isEventDataSet;
        private GraphQLQueryParams mParams;

        @Override // com.oculus.graphql.oculus.survey.SubmitTessaEventMutation.Builder, com.oculus.graphql.oculus.survey.SubmitTessaEventMutation.BuilderForEventData
        public Builder setEventData(RainbowEventData rainbowEventData) {
            this.mParams.put(OCMSLibraryContract.EXTRA_EVENT_DATA, rainbowEventData);
            this.isEventDataSet = rainbowEventData != null;
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IMutationRequestBuilder
        public MinimalGraphQLRequest<SubmitTessaEventMutationResponse> build() {
            Preconditions.checkArgument(this.isEventDataSet);
            return new MinimalGraphQLRequest<>(SubmitTessaEventMutationImpl.QUERY_NAME, this.mParams, SubmitTessaEventMutationResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
            this.isEventDataSet = false;
        }
    }
}
