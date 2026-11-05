package com.oculus.legacygraphql.methods.api.request;

import com.google.common.collect.ImmutableMap;
import com.oculus.horizon.api.graphql.GraphQLParamsHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes2.dex */
public class GetQueuedRemoteLaunchesParams {
    public final String mDeviceSerial;

    public final String toString() {
        return GraphQLParamsHelper.GSON_CONVERTER.A08(ImmutableMap.A01("device_serial", this.mDeviceSerial));
    }

    public GetQueuedRemoteLaunchesParams(String str) {
        this.mDeviceSerial = str;
    }
}
