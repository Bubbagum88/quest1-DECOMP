package com.oculus.graphql.facebook.calls;

import com.facebook.graphql.calls.GraphQlCallInput;

/* loaded from: classes2.dex */
public final class CellDataBounds extends GraphQlCallInput {
    public CellDataBounds setAllApTypes(Boolean bool) {
        put("all_ap_types", bool);
        return this;
    }

    public CellDataBounds setMaxResults(Integer num) {
        put("max_results", num);
        return this;
    }

    public CellDataBounds setRadius(Double d) {
        put("radius", d);
        return this;
    }
}
