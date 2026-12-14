package com.oculus.legacygraphql.methods.model;

import com.oculus.horizon.api.common.user.FriendRequestUser;

/* loaded from: classes2.dex */
public class FriendRequest {
    public final String source;
    public final FriendRequestUser user;

    public boolean equals(Object obj) {
        return (obj instanceof FriendRequest) && ((FriendRequest) obj).user.equals(this.user);
    }

    public int hashCode() {
        return this.user.hashCode();
    }

    public FriendRequest(FriendRequestUser friendRequestUser, String str) {
        this.user = friendRequestUser;
        this.source = str;
    }
}
