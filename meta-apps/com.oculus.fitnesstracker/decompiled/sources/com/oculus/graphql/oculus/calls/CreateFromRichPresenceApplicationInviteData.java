package com.oculus.graphql.oculus.calls;

import X.AbstractC03320Rl;
import X.C06910gm;

/* loaded from: classes2.dex */
public final class CreateFromRichPresenceApplicationInviteData extends AbstractC03320Rl {
    public CreateFromRichPresenceApplicationInviteData setRecipient(String str) {
        put("recipient", str);
        return this;
    }

    public CreateFromRichPresenceApplicationInviteData setSource(String str) {
        put("source", str);
        return this;
    }

    public CreateFromRichPresenceApplicationInviteData setClientMutationId(String str) {
        C06910gm.A1J(str, this);
        return this;
    }
}
