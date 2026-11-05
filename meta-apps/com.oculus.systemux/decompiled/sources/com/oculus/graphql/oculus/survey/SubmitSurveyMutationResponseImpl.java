package com.oculus.graphql.oculus.survey;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.survey.SubmitSurveyMutationResponse;
import com.oculus.socialplatform.provider.contract.SocialPlatformContent;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class SubmitSurveyMutationResponseImpl extends MinimalFragmentModel implements SubmitSurveyMutationResponse {
    @DoNotStrip
    public SubmitSurveyMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.survey.SubmitSurveyMutationResponse
    @Nullable
    public SubmitSurveyMutationResponse.RainbowRegisterAnswers getRainbowRegisterAnswers() {
        return (SubmitSurveyMutationResponse.RainbowRegisterAnswers) getTree("rainbow_register_answers", RainbowRegisterAnswers.class);
    }

    @ThreadSafe
    @GeneratedGraphQL
    public static final class RainbowRegisterAnswers extends MinimalFragmentModel implements SubmitSurveyMutationResponse.RainbowRegisterAnswers {
        @DoNotStrip
        public RainbowRegisterAnswers(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.survey.SubmitSurveyMutationResponse.RainbowRegisterAnswers
        public boolean hasStatus() {
            return hasFieldValue(SocialPlatformContent.Parties3pApi.Out.STATUS);
        }

        @Override // com.oculus.graphql.oculus.survey.SubmitSurveyMutationResponse.RainbowRegisterAnswers
        public boolean getStatus() {
            return this.mRawModel.optBoolean(SocialPlatformContent.Parties3pApi.Out.STATUS);
        }
    }
}
