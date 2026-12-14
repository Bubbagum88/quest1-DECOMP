package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import java.util.List;

/* loaded from: classes2.dex */
public final class RainbowPageQuestions extends GraphQlCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "questions")
    public RainbowPageQuestions setQuestions(List<String> list) {
        put("questions", list);
        return this;
    }
}
