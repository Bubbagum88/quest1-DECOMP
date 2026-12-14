package com.oculus.graphql.facebook.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;

/* loaded from: classes2.dex */
public final class TRedemptionMessageType extends GraphQlCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "aux")
    public TRedemptionMessageType setAux(String str) {
        put("aux", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "data")
    public TRedemptionMessageType setData(String str) {
        put("data", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "tag")
    public TRedemptionMessageType setTag(String str) {
        put("tag", str);
        return this;
    }
}
