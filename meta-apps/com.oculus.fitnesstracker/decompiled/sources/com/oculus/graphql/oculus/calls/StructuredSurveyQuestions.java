package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import java.util.List;

/* loaded from: classes2.dex */
public final class StructuredSurveyQuestions extends GraphQlCallInput {
    public StructuredSurveyQuestions setAnswers(List list) {
        put("answers", list);
        return this;
    }

    public StructuredSurveyQuestions setQuestionId(String str) {
        put("question_id", str);
        return this;
    }
}
