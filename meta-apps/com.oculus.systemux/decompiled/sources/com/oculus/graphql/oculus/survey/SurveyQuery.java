package com.oculus.graphql.oculus.survey;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IGraphQLRequest;
import com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class SurveyQuery {

    @GeneratedGraphQL
    public interface Builder extends IGraphQLRequestBuilder<IGraphQLRequest<SurveyQueryResponse>, SurveyQueryResponse>, BuilderForIntegrationPointId {
        @Override // com.oculus.graphql.oculus.survey.SurveyQuery.BuilderForIntegrationPointId
        Builder setIntegrationPointId(String str);
    }

    @GeneratedGraphQL
    public interface BuilderForIntegrationPointId {
        Builder setIntegrationPointId(String str);
    }

    public static BuilderForIntegrationPointId create() {
        return SurveyQueryImpl.create();
    }
}
