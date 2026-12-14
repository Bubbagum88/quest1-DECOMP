package com.oculus.graphql.facebook.calls;

import com.facebook.graphql.calls.GraphQlCallInput;

/* loaded from: classes2.dex */
public final class BleDataBounds extends GraphQlCallInput {
    public BleDataBounds setMaxResults(Integer num) {
        put("max_results", num);
        return this;
    }

    public BleDataBounds setRadius(Double d) {
        put("radius", d);
        return this;
    }
}
