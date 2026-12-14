package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import java.util.List;

/* loaded from: classes2.dex */
public final class RainbowPageQuestions extends GraphQlCallInput {
    public RainbowPageQuestions setQuestions(List list) {
        put("questions", list);
        return this;
    }
}
