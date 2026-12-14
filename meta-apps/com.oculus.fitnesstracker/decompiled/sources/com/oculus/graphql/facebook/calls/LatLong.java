package com.oculus.graphql.facebook.calls;

import com.facebook.graphql.calls.GraphQlCallInput;

/* loaded from: classes2.dex */
public final class LatLong extends GraphQlCallInput {
    public LatLong setLatitude(Double d) {
        put("latitude", d);
        return this;
    }

    public LatLong setLongitude(Double d) {
        put("longitude", d);
        return this;
    }
}
