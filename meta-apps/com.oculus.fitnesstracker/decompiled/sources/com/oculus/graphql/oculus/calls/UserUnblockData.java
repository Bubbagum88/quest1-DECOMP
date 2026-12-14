package com.oculus.graphql.oculus.calls;

import X.AbstractC03320Rl;
import X.C06910gm;

/* loaded from: classes2.dex */
public final class UserUnblockData extends AbstractC03320Rl {
    public UserUnblockData setBlockedUserId(String str) {
        put("blocked_user_id", str);
        return this;
    }

    public UserUnblockData setClientMutationId(String str) {
        C06910gm.A1J(str, this);
        return this;
    }
}
