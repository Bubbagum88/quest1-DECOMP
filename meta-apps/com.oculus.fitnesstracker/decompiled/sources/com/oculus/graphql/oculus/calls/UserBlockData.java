package com.oculus.graphql.oculus.calls;

import X.AbstractC03320Rl;
import X.C06910gm;
import com.oculus.userserver.api.user.OculusUserBundler;

/* loaded from: classes2.dex */
public final class UserBlockData extends AbstractC03320Rl {
    public UserBlockData setUserId(String str) {
        put(OculusUserBundler.KEY_USER_ID, str);
        return this;
    }

    public UserBlockData setClientMutationId(String str) {
        C06910gm.A1J(str, this);
        return this;
    }
}
