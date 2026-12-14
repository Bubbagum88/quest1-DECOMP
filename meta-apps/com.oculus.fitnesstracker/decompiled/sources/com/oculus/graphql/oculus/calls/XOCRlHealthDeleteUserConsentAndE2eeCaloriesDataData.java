package com.oculus.graphql.oculus.calls;

import X.AbstractC03320Rl;
import X.C06910gm;
import X.C06920gn;

/* loaded from: classes2.dex */
public final class XOCRlHealthDeleteUserConsentAndE2eeCaloriesDataData extends AbstractC03320Rl {
    public XOCRlHealthDeleteUserConsentAndE2eeCaloriesDataData setDeviceSerial(String str) {
        put("device_serial", str);
        return this;
    }

    @Override // X.AbstractC03320Rl
    @Deprecated
    public /* bridge */ /* synthetic */ AbstractC03320Rl setActorId(String str) {
        C06920gn.A0p(str, this);
        return this;
    }

    public XOCRlHealthDeleteUserConsentAndE2eeCaloriesDataData setClientMutationId(String str) {
        C06910gm.A1J(str, this);
        return this;
    }

    @Override // X.AbstractC03320Rl
    @Deprecated
    public XOCRlHealthDeleteUserConsentAndE2eeCaloriesDataData setActorId(String str) {
        C06920gn.A0p(str, this);
        return this;
    }
}
