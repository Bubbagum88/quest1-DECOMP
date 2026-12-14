package com.oculus.graphql.oculus.calls;

import X.AbstractC03320Rl;
import X.C06910gm;
import X.C06920gn;

/* loaded from: classes2.dex */
public final class RequestToJoinParams extends AbstractC03320Rl {
    public RequestToJoinParams setRecipientId(String str) {
        put("recipient_id", str);
        return this;
    }

    public RequestToJoinParams setRequesterId(String str) {
        put("requester_id", str);
        return this;
    }

    @Override // X.AbstractC03320Rl
    @Deprecated
    public /* bridge */ /* synthetic */ AbstractC03320Rl setActorId(String str) {
        C06920gn.A0p(str, this);
        return this;
    }

    public RequestToJoinParams setClientMutationId(String str) {
        C06910gm.A1J(str, this);
        return this;
    }

    @Override // X.AbstractC03320Rl
    @Deprecated
    public RequestToJoinParams setActorId(String str) {
        C06920gn.A0p(str, this);
        return this;
    }
}
