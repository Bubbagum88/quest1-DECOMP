package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;

/* loaded from: classes2.dex */
public final class OCAgeVerificationBirthDate extends GraphQlCallInput {
    public OCAgeVerificationBirthDate setDay(Integer num) {
        put("day", num);
        return this;
    }

    public OCAgeVerificationBirthDate setMonth(Integer num) {
        put("month", num);
        return this;
    }

    public OCAgeVerificationBirthDate setYear(Integer num) {
        put("year", num);
        return this;
    }
}
