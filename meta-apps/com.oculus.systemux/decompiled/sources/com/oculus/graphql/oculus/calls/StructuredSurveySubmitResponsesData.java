package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlMutationCallInput;
import com.facebook.redex.annotations.MethodMeta;
import java.util.List;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public final class StructuredSurveySubmitResponsesData extends GraphQlMutationCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "client_mutation_id")
    public StructuredSurveySubmitResponsesData setClientMutationId(String str) {
        put("client_mutation_id", str);
        return this;
    }

    @Override // com.facebook.graphql.calls.GraphQlMutationCallInput
    @MethodMeta(constantTypes = "S", constantValues = "actor_id")
    @Deprecated
    public StructuredSurveySubmitResponsesData setActorId(String str) {
        put("actor_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "survey_id")
    public StructuredSurveySubmitResponsesData setSurveyId(String str) {
        put("survey_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "answers")
    public StructuredSurveySubmitResponsesData setAnswers(List<StructuredSurveyQuestions> list) {
        put("answers", list);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "pages")
    public StructuredSurveySubmitResponsesData setPages(List<StructuredSurveyPages> list) {
        put("pages", list);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "session_blob")
    public StructuredSurveySubmitResponsesData setSessionBlob(@Nullable String str) {
        put("session_blob", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "session_id")
    public StructuredSurveySubmitResponsesData setSessionId(@Nullable String str) {
        put("session_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "context")
    public StructuredSurveySubmitResponsesData setContext(@Nullable List<StructuredSurveyEventContext> list) {
        put("context", list);
        return this;
    }
}
