package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;

/* loaded from: classes2.dex */
public final class BloksInfraQueryParams extends GraphQlCallInput {
    public BloksInfraQueryParams setDeviceId(String str) {
        put("device_id", str);
        return this;
    }
}
