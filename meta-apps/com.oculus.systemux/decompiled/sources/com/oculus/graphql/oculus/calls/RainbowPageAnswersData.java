package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlMutationCallInput;
import com.facebook.redex.annotations.MethodMeta;
import java.util.List;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public final class RainbowPageAnswersData extends GraphQlMutationCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "client_mutation_id")
    public RainbowPageAnswersData setClientMutationId(String str) {
        put("client_mutation_id", str);
        return this;
    }

    @Override // com.facebook.graphql.calls.GraphQlMutationCallInput
    @MethodMeta(constantTypes = "S", constantValues = "actor_id")
    @Deprecated
    public RainbowPageAnswersData setActorId(String str) {
        put("actor_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "survey_id")
    public RainbowPageAnswersData setSurveyId(String str) {
        put("survey_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "question_answers")
    public RainbowPageAnswersData setQuestionAnswers(List<RainbowPageSingleQuestionAnswersParam> list) {
        put("question_answers", list);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "page")
    public RainbowPageAnswersData setPage(RainbowPageQuestions rainbowPageQuestions) {
        put("page", rainbowPageQuestions);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "context")
    public RainbowPageAnswersData setContext(List<SurveyContextData> list) {
        put("context", list);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "response_id")
    public RainbowPageAnswersData setResponseId(@Nullable String str) {
        put("response_id", str);
        return this;
    }
}
