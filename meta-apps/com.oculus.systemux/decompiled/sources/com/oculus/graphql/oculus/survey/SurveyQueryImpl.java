package com.oculus.graphql.oculus.survey;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.survey.SurveyQuery;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class SurveyQueryImpl {
    public static final String QUERY_NAME = "SurveyQuery";

    public static SurveyQuery.BuilderForIntegrationPointId create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements SurveyQuery.Builder {
        private boolean isIntegrationPointIdSet;
        private GraphQLQueryParams mParams;

        @Override // com.oculus.graphql.oculus.survey.SurveyQuery.Builder, com.oculus.graphql.oculus.survey.SurveyQuery.BuilderForIntegrationPointId
        public Builder setIntegrationPointId(String str) {
            this.mParams.put("integration_point_id", str);
            this.isIntegrationPointIdSet = str != null;
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder
        public MinimalGraphQLRequest<SurveyQueryResponse> build() {
            Preconditions.checkArgument(this.isIntegrationPointIdSet);
            return new MinimalGraphQLRequest<>(SurveyQueryImpl.QUERY_NAME, this.mParams, SurveyQueryResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
            this.isIntegrationPointIdSet = false;
        }
    }
}
