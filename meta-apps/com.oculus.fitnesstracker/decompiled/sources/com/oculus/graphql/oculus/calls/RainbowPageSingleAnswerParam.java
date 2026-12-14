package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;

/* loaded from: classes2.dex */
public final class RainbowPageSingleAnswerParam extends GraphQlCallInput {
    public RainbowPageSingleAnswerParam setAnswerString(String str) {
        put("answer_string", str);
        return this;
    }

    public RainbowPageSingleAnswerParam setAnswerValue(Integer num) {
        put("answer_value", num);
        return this;
    }
}
