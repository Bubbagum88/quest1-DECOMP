package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;

/* loaded from: classes2.dex */
public final class SurveyContextData extends GraphQlCallInput {
    public SurveyContextData setContextKey(String str) {
        put("context_key", str);
        return this;
    }

    public SurveyContextData setContextValue(String str) {
        put("context_value", str);
        return this;
    }
}
