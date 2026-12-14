package com.oculus.graphql.oculus.calls;

import X.AbstractC03320Rl;
import X.C06910gm;
import X.C06920gn;

/* loaded from: classes2.dex */
public final class SetMessengerCallGroupLaunchData extends AbstractC03320Rl {
    public SetMessengerCallGroupLaunchData setDeeplinkTargetId(String str) {
        put("deeplink_target_id", str);
        return this;
    }

    public SetMessengerCallGroupLaunchData setServerInfoData(String str) {
        put("server_info_data", str);
        return this;
    }

    @Override // X.AbstractC03320Rl
    @Deprecated
    public /* bridge */ /* synthetic */ AbstractC03320Rl setActorId(String str) {
        C06920gn.A0p(str, this);
        return this;
    }

    public SetMessengerCallGroupLaunchData setClientMutationId(String str) {
        C06910gm.A1J(str, this);
        return this;
    }

    @Override // X.AbstractC03320Rl
    @Deprecated
    public SetMessengerCallGroupLaunchData setActorId(String str) {
        C06920gn.A0p(str, this);
        return this;
    }
}
