package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlMutationCallInput;
import com.facebook.redex.annotations.MethodMeta;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public final class XOCFitnessSharedDataDeleteData extends GraphQlMutationCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "client_mutation_id")
    public XOCFitnessSharedDataDeleteData setClientMutationId(@Nullable String str) {
        put("client_mutation_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "sender_device_uuid")
    public XOCFitnessSharedDataDeleteData setSenderDeviceUuid(@Nullable String str) {
        put("sender_device_uuid", str);
        return this;
    }
}
