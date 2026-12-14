package com.oculus.graphql.facebook.calls;

import com.facebook.graphql.calls.GraphQlCallInput;

/* loaded from: classes2.dex */
public final class WifiDataBounds extends GraphQlCallInput {
    public WifiDataBounds setMaxResults(Integer num) {
        put("max_results", num);
        return this;
    }

    public WifiDataBounds setRadius(Double d) {
        put("radius", d);
        return this;
    }
}
