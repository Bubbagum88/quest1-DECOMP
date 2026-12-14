package com.oculus.graphql.facebook.calls;

import X.AbstractC03320Rl;
import X.C06910gm;
import X.C06920gn;

/* loaded from: classes2.dex */
public final class FriendRequestCancelData extends AbstractC03320Rl {
    public FriendRequestCancelData setAttributionIdV2(String str) {
        put("attribution_id_v2", str);
        return this;
    }

    public FriendRequestCancelData setCancelledFriendRequesteeId(String str) {
        put("cancelled_friend_requestee_id", str);
        return this;
    }

    public FriendRequestCancelData setSource(String str) {
        put("source", str);
        return this;
    }

    @Override // X.AbstractC03320Rl
    @Deprecated
    public /* bridge */ /* synthetic */ AbstractC03320Rl setActorId(String str) {
        C06920gn.A0p(str, this);
        return this;
    }

    public FriendRequestCancelData setClientMutationId(String str) {
        C06910gm.A1J(str, this);
        return this;
    }

    @Override // X.AbstractC03320Rl
    @Deprecated
    public FriendRequestCancelData setActorId(String str) {
        C06920gn.A0p(str, this);
        return this;
    }
}
