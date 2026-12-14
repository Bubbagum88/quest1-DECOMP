package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import java.util.List;

/* loaded from: classes2.dex */
public final class StructuredSurveyPages extends GraphQlCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "question_ids")
    public StructuredSurveyPages setQuestionIds(List<String> list) {
        put("question_ids", list);
        return this;
    }
}
