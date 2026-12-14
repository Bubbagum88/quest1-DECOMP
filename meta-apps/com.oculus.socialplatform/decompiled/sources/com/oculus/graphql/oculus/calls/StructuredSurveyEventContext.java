package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;

/* loaded from: classes3.dex */
public final class StructuredSurveyEventContext extends GraphQlCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "context_key")
    public StructuredSurveyEventContext setContextKey(String str) {
        put("context_key", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "context_value")
    public StructuredSurveyEventContext setContextValue(String str) {
        put("context_value", str);
        return this;
    }
}
