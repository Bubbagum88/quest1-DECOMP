package com.oculus.graphql.facebook.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import com.oculus.identitymanagement.capabilities.database.CapabilityTag;

/* loaded from: classes.dex */
public final class TRedemptionMessageType extends GraphQlCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "data")
    public TRedemptionMessageType setData(String str) {
        put("data", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = CapabilityTag.COLUMN_TAG)
    public TRedemptionMessageType setTag(String str) {
        put(CapabilityTag.COLUMN_TAG, str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "aux")
    public TRedemptionMessageType setAux(String str) {
        put("aux", str);
        return this;
    }
}
