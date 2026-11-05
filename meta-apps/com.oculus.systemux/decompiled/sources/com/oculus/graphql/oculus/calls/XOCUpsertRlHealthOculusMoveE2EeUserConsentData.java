package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlMutationCallInput;
import com.facebook.redex.annotations.MethodMeta;

/* loaded from: classes.dex */
public final class XOCUpsertRlHealthOculusMoveE2EeUserConsentData extends GraphQlMutationCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "client_mutation_id")
    public XOCUpsertRlHealthOculusMoveE2EeUserConsentData setClientMutationId(String str) {
        put("client_mutation_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "device_id")
    public XOCUpsertRlHealthOculusMoveE2EeUserConsentData setDeviceId(String str) {
        put("device_id", str);
        return this;
    }
}
