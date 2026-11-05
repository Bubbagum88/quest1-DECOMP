package com.oculus.graphql.oculus.survey;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IMutationRequest;
import com.facebook.graphql.query.interfaces.IMutationRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.calls.RainbowPageAnswersData;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class SubmitSurveyMutation {

    @GeneratedGraphQL
    public interface Builder extends IMutationRequestBuilder<IMutationRequest<SubmitSurveyMutationResponse>, SubmitSurveyMutationResponse>, BuilderForAnswersData {
        @Override // com.oculus.graphql.oculus.survey.SubmitSurveyMutation.BuilderForAnswersData
        Builder setAnswersData(RainbowPageAnswersData rainbowPageAnswersData);
    }

    @GeneratedGraphQL
    public interface BuilderForAnswersData {
        Builder setAnswersData(RainbowPageAnswersData rainbowPageAnswersData);
    }

    public static BuilderForAnswersData create() {
        return SubmitSurveyMutationImpl.create();
    }
}
