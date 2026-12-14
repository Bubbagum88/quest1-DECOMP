package com.oculus.graphql.facebook.calls;

import X.AbstractC03320Rl;
import X.C06910gm;
import X.C06920gn;
import java.util.List;

/* loaded from: classes2.dex */
public final class XFBHealthtechUserData extends AbstractC03320Rl {
    public XFBHealthtechUserData setDeviceId(String str) {
        put("device_id", str);
        return this;
    }

    public XFBHealthtechUserData setHealthData(List list) {
        put("health_data", list);
        return this;
    }

    @Override // X.AbstractC03320Rl
    @Deprecated
    public /* bridge */ /* synthetic */ AbstractC03320Rl setActorId(String str) {
        C06920gn.A0p(str, this);
        return this;
    }

    public XFBHealthtechUserData setClientMutationId(String str) {
        C06910gm.A1J(str, this);
        return this;
    }

    @Override // X.AbstractC03320Rl
    @Deprecated
    public XFBHealthtechUserData setActorId(String str) {
        C06920gn.A0p(str, this);
        return this;
    }
}
