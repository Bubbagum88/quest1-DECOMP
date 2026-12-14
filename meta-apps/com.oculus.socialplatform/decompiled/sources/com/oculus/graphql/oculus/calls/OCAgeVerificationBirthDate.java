package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;

/* loaded from: classes2.dex */
public final class OCAgeVerificationBirthDate extends GraphQlCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "day")
    public OCAgeVerificationBirthDate setDay(Integer num) {
        put("day", num);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "month")
    public OCAgeVerificationBirthDate setMonth(Integer num) {
        put("month", num);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "year")
    public OCAgeVerificationBirthDate setYear(Integer num) {
        put("year", num);
        return this;
    }
}
