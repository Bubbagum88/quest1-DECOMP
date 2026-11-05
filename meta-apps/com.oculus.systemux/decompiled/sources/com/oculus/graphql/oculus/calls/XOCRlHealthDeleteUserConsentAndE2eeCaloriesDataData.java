package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlMutationCallInput;
import com.facebook.redex.annotations.MethodMeta;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public final class XOCRlHealthDeleteUserConsentAndE2eeCaloriesDataData extends GraphQlMutationCallInput {
    @Override // com.facebook.graphql.calls.GraphQlMutationCallInput
    @MethodMeta(constantTypes = "S", constantValues = "actor_id")
    @Deprecated
    public XOCRlHealthDeleteUserConsentAndE2eeCaloriesDataData setActorId(@Nullable String str) {
        put("actor_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "client_mutation_id")
    public XOCRlHealthDeleteUserConsentAndE2eeCaloriesDataData setClientMutationId(@Nullable String str) {
        put("client_mutation_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "device_serial")
    public XOCRlHealthDeleteUserConsentAndE2eeCaloriesDataData setDeviceSerial(String str) {
        put("device_serial", str);
        return this;
    }
}
