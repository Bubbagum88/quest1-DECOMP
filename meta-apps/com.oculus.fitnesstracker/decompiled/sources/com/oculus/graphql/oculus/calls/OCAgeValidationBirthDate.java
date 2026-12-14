package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;

/* loaded from: classes2.dex */
public final class OCAgeValidationBirthDate extends GraphQlCallInput {
    public OCAgeValidationBirthDate setDay(Integer num) {
        put("day", num);
        return this;
    }

    public OCAgeValidationBirthDate setMonth(Integer num) {
        put("month", num);
        return this;
    }

    public OCAgeValidationBirthDate setYear(Integer num) {
        put("year", num);
        return this;
    }
}
