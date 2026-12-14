package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import javax.annotation.Nullable;
import kotlin.C2VD;

/* loaded from: classes2.dex */
public final class XOCAgeVerificationAgeCheckData extends C2VD {
    @MethodMeta(constantTypes = "S", constantValues = "birthdate")
    public XOCAgeVerificationAgeCheckData setBirthdate(OCAgeVerificationBirthDate oCAgeVerificationBirthDate) {
        put("birthdate", oCAgeVerificationBirthDate);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "check")
    public XOCAgeVerificationAgeCheckData setCheck(@XOCOCAgeVerificationAgeCheck String str) {
        put("check", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "client_mutation_id")
    public XOCAgeVerificationAgeCheckData setClientMutationId(@Nullable String str) {
        GraphQlCallInput.A01(str, this);
        return this;
    }
}
