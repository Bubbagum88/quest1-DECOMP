package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import java.util.List;

/* loaded from: classes2.dex */
public final class RainbowPageSingleQuestionAnswersParam extends GraphQlCallInput {
    public RainbowPageSingleQuestionAnswersParam setAnswers(List list) {
        put("answers", list);
        return this;
    }

    public RainbowPageSingleQuestionAnswersParam setQuestionId(String str) {
        put("question_id", str);
        return this;
    }
}
