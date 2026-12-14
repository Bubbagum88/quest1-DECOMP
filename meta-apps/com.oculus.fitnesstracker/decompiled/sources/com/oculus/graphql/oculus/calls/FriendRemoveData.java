package com.oculus.graphql.oculus.calls;

import X.AbstractC03320Rl;
import X.C06910gm;

/* loaded from: classes2.dex */
public final class FriendRemoveData extends AbstractC03320Rl {
    public FriendRemoveData setFriend(String str) {
        put("friend", str);
        return this;
    }

    public FriendRemoveData setClientMutationId(String str) {
        C06910gm.A1J(str, this);
        return this;
    }
}
