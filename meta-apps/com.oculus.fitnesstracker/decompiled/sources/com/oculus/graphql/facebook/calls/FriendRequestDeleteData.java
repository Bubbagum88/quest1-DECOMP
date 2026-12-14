package com.oculus.graphql.facebook.calls;

import X.AbstractC03320Rl;
import X.C06910gm;
import X.C06920gn;

/* loaded from: classes2.dex */
public final class FriendRequestDeleteData extends AbstractC03320Rl {
    public FriendRequestDeleteData setAttributionIdV2(String str) {
        put("attribution_id_v2", str);
        return this;
    }

    public FriendRequestDeleteData setFriendRequesterId(String str) {
        put("friend_requester_id", str);
        return this;
    }

    public FriendRequestDeleteData setIdempotenceToken(String str) {
        put("idempotence_token", str);
        return this;
    }

    public FriendRequestDeleteData setSource(String str) {
        put("source", str);
        return this;
    }

    @Override // X.AbstractC03320Rl
    @Deprecated
    public /* bridge */ /* synthetic */ AbstractC03320Rl setActorId(String str) {
        C06920gn.A0p(str, this);
        return this;
    }

    public FriendRequestDeleteData setClientMutationId(String str) {
        C06910gm.A1J(str, this);
        return this;
    }

    @Override // X.AbstractC03320Rl
    @Deprecated
    public FriendRequestDeleteData setActorId(String str) {
        C06920gn.A0p(str, this);
        return this;
    }
}
