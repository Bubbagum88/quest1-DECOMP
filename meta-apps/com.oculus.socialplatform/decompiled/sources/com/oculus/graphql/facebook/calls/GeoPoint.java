package com.oculus.graphql.facebook.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;

/* loaded from: classes2.dex */
public final class GeoPoint extends GraphQlCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "latitude")
    public GeoPoint setLatitude(Double d) {
        put("latitude", d);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "longitude")
    public GeoPoint setLongitude(Double d) {
        put("longitude", d);
        return this;
    }
}
