package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlMutationCallInput;
import com.facebook.redex.annotations.MethodMeta;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public final class XOCRlHealthDeleteE2eeCaloriesDataOnlyData extends GraphQlMutationCallInput {
    @Override // com.facebook.graphql.calls.GraphQlMutationCallInput
    @MethodMeta(constantTypes = "S", constantValues = "actor_id")
    @Deprecated
    public XOCRlHealthDeleteE2eeCaloriesDataOnlyData setActorId(@Nullable String str) {
        put("actor_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "client_mutation_id")
    public XOCRlHealthDeleteE2eeCaloriesDataOnlyData setClientMutationId(@Nullable String str) {
        put("client_mutation_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "device_serial")
    public XOCRlHealthDeleteE2eeCaloriesDataOnlyData setDeviceSerial(String str) {
        put("device_serial", str);
        return this;
    }
}
