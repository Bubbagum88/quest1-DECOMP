package com.oculus.graphql.oculus.calls;

import androidx.core.app.NotificationCompat$WearableExtender;
import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import java.util.List;
import javax.annotation.Nullable;
import kotlin.C2VD;

/* loaded from: classes2.dex */
public final class StructuredSurveySubmitResponsesData extends C2VD {
    @MethodMeta(constantTypes = "S", constantValues = "answers")
    public StructuredSurveySubmitResponsesData setAnswers(List<StructuredSurveyQuestions> list) {
        put("answers", list);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "context")
    public StructuredSurveySubmitResponsesData setContext(@Nullable List<StructuredSurveyEventContext> list) {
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
    public StructuredSurveySubmitResponsesData setClientMutationId(String str) {
        GraphQlCallInput.A01(str, this);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = NotificationCompat$WearableExtender.KEY_PAGES)
    public StructuredSurveySubmitResponsesData setPages(List<StructuredSurveyPages> list) {
        put(NotificationCompat$WearableExtender.KEY_PAGES, list);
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

    @MethodMeta(constantTypes = "S", constantValues = "survey_id")
    public StructuredSurveySubmitResponsesData setSurveyId(String str) {
        put("survey_id", str);
        return this;
    }

    @Override // kotlin.C2VD
    @MethodMeta(constantTypes = "S", constantValues = "actor_id")
    @Deprecated
    public StructuredSurveySubmitResponsesData setActorId(String str) {
        GraphQlCallInput.A00(str, this);
        return this;
    }
}
