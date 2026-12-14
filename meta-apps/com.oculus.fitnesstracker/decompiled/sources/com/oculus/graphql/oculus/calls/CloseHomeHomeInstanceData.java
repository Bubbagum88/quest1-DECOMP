package com.oculus.graphql.oculus.calls;

import X.AbstractC03320Rl;
import X.C06910gm;

/* loaded from: classes2.dex */
public final class CloseHomeHomeInstanceData extends AbstractC03320Rl {
    public CloseHomeHomeInstanceData setHomeInstanceId(String str) {
        put("home_instance_id", str);
        return this;
    }

    public CloseHomeHomeInstanceData setClientMutationId(String str) {
        C06910gm.A1J(str, this);
        return this;
    }
}
