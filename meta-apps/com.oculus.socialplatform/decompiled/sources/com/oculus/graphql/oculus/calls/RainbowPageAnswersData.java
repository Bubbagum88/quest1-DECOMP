package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import java.util.List;
import javax.annotation.Nullable;
import kotlin.C2VD;

/* loaded from: classes2.dex */
public final class RainbowPageAnswersData extends C2VD {
    @MethodMeta(constantTypes = "S", constantValues = "context")
    public RainbowPageAnswersData setContext(List<SurveyContextData> list) {
        put("context", list);
        return this;
    }

    @Override // kotlin.C2VD
    @MethodMeta(constantTypes = "S", constantValues = "actor_id")
    @Deprecated
    public /* bridge */ /* synthetic */ C2VD setActorId(String str) {
        GraphQlCallInput.A00(str, this);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "client_mutation_id")
    public RainbowPageAnswersData setClientMutationId(String str) {
        GraphQlCallInput.A01(str, this);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "page")
    public RainbowPageAnswersData setPage(RainbowPageQuestions rainbowPageQuestions) {
        put("page", rainbowPageQuestions);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "question_answers")
    public RainbowPageAnswersData setQuestionAnswers(List<RainbowPageSingleQuestionAnswersParam> list) {
        put("question_answers", list);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "response_id")
    public RainbowPageAnswersData setResponseId(@Nullable String str) {
        put("response_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "survey_id")
    public RainbowPageAnswersData setSurveyId(String str) {
        put("survey_id", str);
        return this;
    }

    @Override // kotlin.C2VD
    @MethodMeta(constantTypes = "S", constantValues = "actor_id")
    @Deprecated
    public RainbowPageAnswersData setActorId(String str) {
        GraphQlCallInput.A00(str, this);
        return this;
    }
}
