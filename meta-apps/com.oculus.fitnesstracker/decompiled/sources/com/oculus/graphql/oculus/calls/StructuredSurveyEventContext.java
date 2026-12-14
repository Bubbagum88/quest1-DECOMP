package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;

/* loaded from: classes2.dex */
public final class StructuredSurveyEventContext extends GraphQlCallInput {
    public StructuredSurveyEventContext setContextKey(String str) {
        put("context_key", str);
        return this;
    }

    public StructuredSurveyEventContext setContextValue(String str) {
        put("context_value", str);
        return this;
    }
}
