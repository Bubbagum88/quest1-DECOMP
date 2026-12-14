package com.oculus.graphql.facebook.calls;

import X.AbstractC03320Rl;
import X.C06910gm;
import X.C06920gn;

/* loaded from: classes2.dex */
public final class FriendRequestAcceptData extends AbstractC03320Rl {
    public FriendRequestAcceptData setAttributionIdV2(String str) {
        put("attribution_id_v2", str);
        return this;
    }

    public FriendRequestAcceptData setFriendRequesterId(String str) {
        put("friend_requester_id", str);
        return this;
    }

    public FriendRequestAcceptData setIdempotenceToken(String str) {
        put("idempotence_token", str);
        return this;
    }

    public FriendRequestAcceptData setNonce(SensitiveString sensitiveString) {
        put("nonce", sensitiveString);
        return this;
    }

    public FriendRequestAcceptData setOrigin(String str) {
        put("origin", str);
        return this;
    }

    public FriendRequestAcceptData setSource(String str) {
        put("source", str);
        return this;
    }

    public FriendRequestAcceptData setWarnAck(Boolean bool) {
        put("warn_ack", bool);
        return this;
    }

    @Override // X.AbstractC03320Rl
    @Deprecated
    public /* bridge */ /* synthetic */ AbstractC03320Rl setActorId(String str) {
        C06920gn.A0p(str, this);
        return this;
    }

    public FriendRequestAcceptData setClientMutationId(String str) {
        C06910gm.A1J(str, this);
        return this;
    }

    @Override // X.AbstractC03320Rl
    @Deprecated
    public FriendRequestAcceptData setActorId(String str) {
        C06920gn.A0p(str, this);
        return this;
    }
}
