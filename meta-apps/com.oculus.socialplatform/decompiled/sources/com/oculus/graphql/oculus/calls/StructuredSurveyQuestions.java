package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import java.util.List;
import javax.annotation.Nullable;

/* loaded from: classes2.dex */
public final class StructuredSurveyQuestions extends GraphQlCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "answers")
    public StructuredSurveyQuestions setAnswers(@Nullable List<String> list) {
        put("answers", list);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "question_id")
    public StructuredSurveyQuestions setQuestionId(String str) {
        put("question_id", str);
        return this;
    }
}
