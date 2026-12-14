package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import javax.annotation.Nullable;
import kotlin.C2VD;

/* loaded from: classes2.dex */
public final class XOCRlHealthDeleteUserConsentAndE2eeCaloriesDataData extends C2VD {
    @MethodMeta(constantTypes = "S", constantValues = "device_serial")
    public XOCRlHealthDeleteUserConsentAndE2eeCaloriesDataData setDeviceSerial(String str) {
        put("device_serial", str);
        return this;
    }

    @Override // kotlin.C2VD
    @MethodMeta(constantTypes = "S", constantValues = "actor_id")
    @Deprecated
    public /* bridge */ /* synthetic */ C2VD setActorId(@Nullable String str) {
        GraphQlCallInput.A00(str, this);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "client_mutation_id")
    public XOCRlHealthDeleteUserConsentAndE2eeCaloriesDataData setClientMutationId(@Nullable String str) {
        GraphQlCallInput.A01(str, this);
        return this;
    }

    @Override // kotlin.C2VD
    @MethodMeta(constantTypes = "S", constantValues = "actor_id")
    @Deprecated
    public XOCRlHealthDeleteUserConsentAndE2eeCaloriesDataData setActorId(@Nullable String str) {
        GraphQlCallInput.A00(str, this);
        return this;
    }
}
