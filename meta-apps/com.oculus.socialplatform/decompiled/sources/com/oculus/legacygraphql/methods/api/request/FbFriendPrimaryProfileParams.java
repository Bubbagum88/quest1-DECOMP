package com.oculus.legacygraphql.methods.api.request;

import javax.annotation.concurrent.Immutable;
import kotlin.C1Gd;
import kotlin.C1Ge;

@Immutable
/* loaded from: classes2.dex */
public class FbFriendPrimaryProfileParams {
    public String mFriendId;

    public FbFriendPrimaryProfileParams(String str) {
        this.mFriendId = str;
    }

    public String toString() {
        return C1Ge.A0j(C1Gd.A0P(C1Gd.A0O(), "friend_id", this.mFriendId));
    }
}
