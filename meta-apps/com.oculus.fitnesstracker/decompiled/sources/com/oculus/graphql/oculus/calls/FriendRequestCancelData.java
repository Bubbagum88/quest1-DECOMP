package com.oculus.graphql.oculus.calls;

import X.AbstractC03320Rl;
import X.C06910gm;

/* loaded from: classes2.dex */
public final class FriendRequestCancelData extends AbstractC03320Rl {
    public FriendRequestCancelData setFriendRequestee(String str) {
        put("friend_requestee", str);
        return this;
    }

    public FriendRequestCancelData setSource(String str) {
        put("source", str);
        return this;
    }

    public FriendRequestCancelData setClientMutationId(String str) {
        C06910gm.A1J(str, this);
        return this;
    }
}
