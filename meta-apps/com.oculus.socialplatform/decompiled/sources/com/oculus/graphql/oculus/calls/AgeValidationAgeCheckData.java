package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import com.oculus.messenger.service.MessengerService;
import javax.annotation.Nullable;
import kotlin.C2VD;

/* loaded from: classes2.dex */
public final class AgeValidationAgeCheckData extends C2VD {
    @MethodMeta(constantTypes = "S", constantValues = MessengerService.InitParamKeys.APP_ID)
    public AgeValidationAgeCheckData setAppId(String str) {
        put(MessengerService.InitParamKeys.APP_ID, str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "birthdate")
    public AgeValidationAgeCheckData setBirthdate(OCAgeValidationBirthDate oCAgeValidationBirthDate) {
        put("birthdate", oCAgeValidationBirthDate);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "check")
    public AgeValidationAgeCheckData setCheck(@XOCOCAgeValidationAgeCheck String str) {
        put("check", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "client_mutation_id")
    public AgeValidationAgeCheckData setClientMutationId(@Nullable String str) {
        GraphQlCallInput.A01(str, this);
        return this;
    }
}
