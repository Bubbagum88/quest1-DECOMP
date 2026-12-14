package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import java.util.List;

/* loaded from: classes2.dex */
public final class RainbowPageSingleQuestionAnswersParam extends GraphQlCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "answers")
    public RainbowPageSingleQuestionAnswersParam setAnswers(List<RainbowPageSingleAnswerParam> list) {
        put("answers", list);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "question_id")
    public RainbowPageSingleQuestionAnswersParam setQuestionId(String str) {
        put("question_id", str);
        return this;
    }
}
