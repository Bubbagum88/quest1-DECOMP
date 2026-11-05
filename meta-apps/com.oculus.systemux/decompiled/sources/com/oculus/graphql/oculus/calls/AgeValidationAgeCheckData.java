package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlMutationCallInput;
import com.facebook.redex.annotations.MethodMeta;
import com.oculus.cloudstoragehelper.CloudStorageHelper;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public final class AgeValidationAgeCheckData extends GraphQlMutationCallInput {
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

    @MethodMeta(constantTypes = "S", constantValues = CloudStorageHelper.EXTRA_KEY_APP_ID)
    public AgeValidationAgeCheckData setAppId(String str) {
        put(CloudStorageHelper.EXTRA_KEY_APP_ID, str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "client_mutation_id")
    public AgeValidationAgeCheckData setClientMutationId(@Nullable String str) {
        put("client_mutation_id", str);
        return this;
    }
}
