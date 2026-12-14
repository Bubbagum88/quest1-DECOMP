package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import javax.annotation.Nullable;
import kotlin.C2VD;

/* loaded from: classes2.dex */
public final class XOCFitnessSharedDataDeleteData extends C2VD {
    @MethodMeta(constantTypes = "S", constantValues = "client_mutation_id")
    public XOCFitnessSharedDataDeleteData setClientMutationId(@Nullable String str) {
        GraphQlCallInput.A01(str, this);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "sender_device_uuid")
    public XOCFitnessSharedDataDeleteData setSenderDeviceUuid(@Nullable String str) {
        put("sender_device_uuid", str);
        return this;
    }
}
