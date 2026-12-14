package com.oculus.graphql.oculus.calls;

import X.AbstractC03320Rl;
import X.C06910gm;

/* loaded from: classes2.dex */
public final class XOCFitnessSharedDataDeleteData extends AbstractC03320Rl {
    public XOCFitnessSharedDataDeleteData setSenderDeviceUuid(String str) {
        put("sender_device_uuid", str);
        return this;
    }

    public XOCFitnessSharedDataDeleteData setClientMutationId(String str) {
        C06910gm.A1J(str, this);
        return this;
    }
}
