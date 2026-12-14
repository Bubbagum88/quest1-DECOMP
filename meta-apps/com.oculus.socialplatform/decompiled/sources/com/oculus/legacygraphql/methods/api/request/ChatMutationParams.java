package com.oculus.legacygraphql.methods.api.request;

import com.google.common.collect.ImmutableMap;
import javax.annotation.concurrent.Immutable;
import kotlin.C1Gc;
import kotlin.C1Gd;

@Immutable
/* loaded from: classes2.dex */
public class ChatMutationParams {
    public static final String PARAM_BODY = "body";
    public static final String PARAM_THREAD_ID = "thread_id";
    public final String body;
    public final String threadId;

    public ChatMutationParams(String str, String str2) {
        this.threadId = str;
        this.body = str2;
    }

    public String toString() {
        ImmutableMap.Builder A0O = C1Gd.A0O();
        A0O.put("thread_id", this.threadId);
        return C1Gc.A0u(A0O, "body", this.body);
    }
}
