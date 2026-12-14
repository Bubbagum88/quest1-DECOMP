package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import kotlin.C2VD;

/* loaded from: classes2.dex */
public final class SetNuxFlagForUserData extends C2VD {
    @MethodMeta(constantTypes = "S", constantValues = "client_mutation_id")
    public SetNuxFlagForUserData setClientMutationId(String str) {
        GraphQlCallInput.A01(str, this);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "nux_flag")
    public SetNuxFlagForUserData setNuxFlag(@OCSetNuxFlagForUser String str) {
        put("nux_flag", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "nux_value")
    public SetNuxFlagForUserData setNuxValue(Boolean bool) {
        put("nux_value", bool);
        return this;
    }
}
