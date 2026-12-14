package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import com.oculus.horizon.vr_lifecycle.query.GraphQLVRLifecycleParams;
import kotlin.C2VD;

/* loaded from: classes2.dex */
public final class XOCUpsertRlHealthOculusMoveE2EeUserConsentData extends C2VD {
    @MethodMeta(constantTypes = "S", constantValues = GraphQLVRLifecycleParams.ARGUMENT_DEVICE_ID)
    public XOCUpsertRlHealthOculusMoveE2EeUserConsentData setDeviceId(String str) {
        put(GraphQLVRLifecycleParams.ARGUMENT_DEVICE_ID, str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "client_mutation_id")
    public XOCUpsertRlHealthOculusMoveE2EeUserConsentData setClientMutationId(String str) {
        GraphQlCallInput.A01(str, this);
        return this;
    }
}
