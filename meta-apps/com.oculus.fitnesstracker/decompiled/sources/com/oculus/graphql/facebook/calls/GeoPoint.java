package com.oculus.graphql.facebook.calls;

import com.facebook.graphql.calls.GraphQlCallInput;

/* loaded from: classes2.dex */
public final class GeoPoint extends GraphQlCallInput {
    public GeoPoint setLatitude(Double d) {
        put("latitude", d);
        return this;
    }

    public GeoPoint setLongitude(Double d) {
        put("longitude", d);
        return this;
    }
}
