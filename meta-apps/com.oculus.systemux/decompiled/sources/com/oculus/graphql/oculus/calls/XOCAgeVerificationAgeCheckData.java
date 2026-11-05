package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlMutationCallInput;
import com.facebook.redex.annotations.MethodMeta;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public final class XOCAgeVerificationAgeCheckData extends GraphQlMutationCallInput {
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
        put("client_mutation_id", str);
        return this;
    }
}
