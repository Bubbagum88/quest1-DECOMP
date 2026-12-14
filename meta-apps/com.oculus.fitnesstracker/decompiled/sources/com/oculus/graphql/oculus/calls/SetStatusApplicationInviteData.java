package com.oculus.graphql.oculus.calls;

import X.AbstractC03320Rl;
import X.C06910gm;

/* loaded from: classes2.dex */
public final class SetStatusApplicationInviteData extends AbstractC03320Rl {
    public SetStatusApplicationInviteData setApplicationInviteId(String str) {
        put("application_invite_id", str);
        return this;
    }

    public SetStatusApplicationInviteData setStatus(String str) {
        put("status", str);
        return this;
    }

    public SetStatusApplicationInviteData setClientMutationId(String str) {
        C06910gm.A1J(str, this);
        return this;
    }
}
