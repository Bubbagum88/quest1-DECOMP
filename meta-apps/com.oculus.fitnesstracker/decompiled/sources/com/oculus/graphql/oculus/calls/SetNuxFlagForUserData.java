package com.oculus.graphql.oculus.calls;

import X.AbstractC03320Rl;
import X.C06910gm;

/* loaded from: classes2.dex */
public final class SetNuxFlagForUserData extends AbstractC03320Rl {
    public SetNuxFlagForUserData setNuxFlag(String str) {
        put("nux_flag", str);
        return this;
    }

    public SetNuxFlagForUserData setNuxValue(Boolean bool) {
        put("nux_value", bool);
        return this;
    }

    public SetNuxFlagForUserData setClientMutationId(String str) {
        C06910gm.A1J(str, this);
        return this;
    }
}
