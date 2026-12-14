package com.oculus.graphql.oculus.calls;

import X.AbstractC03320Rl;
import X.C06910gm;

/* loaded from: classes2.dex */
public final class XOCAgeVerificationAgeCheckData extends AbstractC03320Rl {
    public XOCAgeVerificationAgeCheckData setBirthdate(OCAgeVerificationBirthDate oCAgeVerificationBirthDate) {
        put("birthdate", oCAgeVerificationBirthDate);
        return this;
    }

    public XOCAgeVerificationAgeCheckData setCheck(String str) {
        put("check", str);
        return this;
    }

    public XOCAgeVerificationAgeCheckData setClientMutationId(String str) {
        C06910gm.A1J(str, this);
        return this;
    }
}
