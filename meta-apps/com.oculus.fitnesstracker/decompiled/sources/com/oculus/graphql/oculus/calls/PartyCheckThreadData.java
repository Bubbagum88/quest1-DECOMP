package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;

/* loaded from: classes2.dex */
public final class PartyCheckThreadData extends GraphQlCallInput {
    public PartyCheckThreadData setThreadId(String str) {
        put("thread_id", str);
        return this;
    }
}
