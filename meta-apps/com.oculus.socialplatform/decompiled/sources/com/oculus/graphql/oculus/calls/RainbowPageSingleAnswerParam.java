package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import javax.annotation.Nullable;

/* loaded from: classes2.dex */
public final class RainbowPageSingleAnswerParam extends GraphQlCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "answer_string")
    public RainbowPageSingleAnswerParam setAnswerString(@Nullable String str) {
        put("answer_string", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "answer_value")
    public RainbowPageSingleAnswerParam setAnswerValue(Integer num) {
        put("answer_value", num);
        return this;
    }
}
