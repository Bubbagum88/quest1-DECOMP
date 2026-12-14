package com.oculus.graphql.oculus.calls;

import X.AbstractC03320Rl;
import X.C06910gm;

/* loaded from: classes2.dex */
public final class AgeValidationAgeCheckData extends AbstractC03320Rl {
    public AgeValidationAgeCheckData setAppId(String str) {
        put("app_id", str);
        return this;
    }

    public AgeValidationAgeCheckData setBirthdate(OCAgeValidationBirthDate oCAgeValidationBirthDate) {
        put("birthdate", oCAgeValidationBirthDate);
        return this;
    }

    public AgeValidationAgeCheckData setCheck(String str) {
        put("check", str);
        return this;
    }

    public AgeValidationAgeCheckData setClientMutationId(String str) {
        C06910gm.A1J(str, this);
        return this;
    }
}
