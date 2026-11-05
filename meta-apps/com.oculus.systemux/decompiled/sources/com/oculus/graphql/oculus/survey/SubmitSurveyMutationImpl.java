package com.oculus.graphql.oculus.survey;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.calls.RainbowPageAnswersData;
import com.oculus.graphql.oculus.survey.SubmitSurveyMutation;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class SubmitSurveyMutationImpl {
    public static final String QUERY_NAME = "SubmitSurveyMutation";

    public static SubmitSurveyMutation.BuilderForAnswersData create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements SubmitSurveyMutation.Builder {
        private boolean isAnswersDataSet;
        private GraphQLQueryParams mParams;

        @Override // com.oculus.graphql.oculus.survey.SubmitSurveyMutation.Builder, com.oculus.graphql.oculus.survey.SubmitSurveyMutation.BuilderForAnswersData
        public Builder setAnswersData(RainbowPageAnswersData rainbowPageAnswersData) {
            this.mParams.put("answers_data", rainbowPageAnswersData);
            this.isAnswersDataSet = rainbowPageAnswersData != null;
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IMutationRequestBuilder
        public MinimalGraphQLRequest<SubmitSurveyMutationResponse> build() {
            Preconditions.checkArgument(this.isAnswersDataSet);
            return new MinimalGraphQLRequest<>(SubmitSurveyMutationImpl.QUERY_NAME, this.mParams, SubmitSurveyMutationResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
            this.isAnswersDataSet = false;
        }
    }
}
