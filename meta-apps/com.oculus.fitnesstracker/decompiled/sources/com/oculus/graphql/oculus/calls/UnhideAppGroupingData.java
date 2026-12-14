package com.oculus.graphql.oculus.calls;

import X.AbstractC03320Rl;
import X.C06910gm;
import X.C06920gn;

/* loaded from: classes2.dex */
public final class UnhideAppGroupingData extends AbstractC03320Rl {
    public UnhideAppGroupingData setAppGroupingRestrictorId(String str) {
        put("app_grouping_restrictor_id", str);
        return this;
    }

    public UnhideAppGroupingData setApplicationGrouping(String str) {
        put("application_grouping", str);
        return this;
    }

    @Override // X.AbstractC03320Rl
    @Deprecated
    public /* bridge */ /* synthetic */ AbstractC03320Rl setActorId(String str) {
        C06920gn.A0p(str, this);
        return this;
    }

    public UnhideAppGroupingData setClientMutationId(String str) {
        C06910gm.A1J(str, this);
        return this;
    }

    @Override // X.AbstractC03320Rl
    @Deprecated
    public UnhideAppGroupingData setActorId(String str) {
        C06920gn.A0p(str, this);
        return this;
    }
}
