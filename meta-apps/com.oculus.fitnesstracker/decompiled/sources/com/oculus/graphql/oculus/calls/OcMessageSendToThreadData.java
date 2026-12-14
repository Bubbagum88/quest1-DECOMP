package com.oculus.graphql.oculus.calls;

import X.AbstractC03320Rl;
import X.C06910gm;
import com.oculus.systemdialog.DialogDefinitionCustom;

/* loaded from: classes2.dex */
public final class OcMessageSendToThreadData extends AbstractC03320Rl {
    public OcMessageSendToThreadData setBody(SensitiveString sensitiveString) {
        put(DialogDefinitionCustom.DIALOG_BODY_KEY, sensitiveString);
        return this;
    }

    public OcMessageSendToThreadData setOfflineThreadingId(String str) {
        put("offline_threading_id", str);
        return this;
    }

    public OcMessageSendToThreadData setThreadId(String str) {
        put("thread_id", str);
        return this;
    }

    public OcMessageSendToThreadData setClientMutationId(String str) {
        C06910gm.A1J(str, this);
        return this;
    }
}
