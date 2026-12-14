package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;

/* loaded from: classes2.dex */
public final class PartyCheckThreadData extends GraphQlCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "thread_id")
    public PartyCheckThreadData setThreadId(String str) {
        put("thread_id", str);
        return this;
    }
}
