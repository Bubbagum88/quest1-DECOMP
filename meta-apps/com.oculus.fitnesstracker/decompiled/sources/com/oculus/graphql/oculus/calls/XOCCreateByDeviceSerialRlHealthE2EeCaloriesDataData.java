package com.oculus.graphql.oculus.calls;

import X.AbstractC03320Rl;
import X.C06910gm;

/* loaded from: classes2.dex */
public final class XOCCreateByDeviceSerialRlHealthE2EeCaloriesDataData extends AbstractC03320Rl {
    public XOCCreateByDeviceSerialRlHealthE2EeCaloriesDataData setCiphertext(String str) {
        put("ciphertext", str);
        return this;
    }

    public XOCCreateByDeviceSerialRlHealthE2EeCaloriesDataData setClientTime(Integer num) {
        put("client_time", num);
        return this;
    }

    public XOCCreateByDeviceSerialRlHealthE2EeCaloriesDataData setDeviceSerial(String str) {
        put("device_serial", str);
        return this;
    }

    public XOCCreateByDeviceSerialRlHealthE2EeCaloriesDataData setClientMutationId(String str) {
        C06910gm.A1J(str, this);
        return this;
    }
}
