package com.oculus.legacygraphql.methods.api.request;

import com.google.common.collect.ImmutableMap;
import javax.annotation.concurrent.Immutable;
import kotlin.C1Ge;

@Immutable
/* loaded from: classes2.dex */
public class GetQueuedRemoteLaunchesParams {
    public final String mDeviceSerial;

    public String toString() {
        return C1Ge.A0j(ImmutableMap.A03("device_serial", this.mDeviceSerial));
    }

    public GetQueuedRemoteLaunchesParams(String str) {
        this.mDeviceSerial = str;
    }
}
