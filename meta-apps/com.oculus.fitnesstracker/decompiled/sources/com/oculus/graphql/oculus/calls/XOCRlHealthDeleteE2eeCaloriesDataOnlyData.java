package com.oculus.graphql.oculus.calls;

import X.AbstractC03320Rl;
import X.C06910gm;
import X.C06920gn;

/* loaded from: classes2.dex */
public final class XOCRlHealthDeleteE2eeCaloriesDataOnlyData extends AbstractC03320Rl {
    public XOCRlHealthDeleteE2eeCaloriesDataOnlyData setDeviceSerial(String str) {
        put("device_serial", str);
        return this;
    }

    @Override // X.AbstractC03320Rl
    @Deprecated
    public /* bridge */ /* synthetic */ AbstractC03320Rl setActorId(String str) {
        C06920gn.A0p(str, this);
        return this;
    }

    public XOCRlHealthDeleteE2eeCaloriesDataOnlyData setClientMutationId(String str) {
        C06910gm.A1J(str, this);
        return this;
    }

    @Override // X.AbstractC03320Rl
    @Deprecated
    public XOCRlHealthDeleteE2eeCaloriesDataOnlyData setActorId(String str) {
        C06920gn.A0p(str, this);
        return this;
    }
}
