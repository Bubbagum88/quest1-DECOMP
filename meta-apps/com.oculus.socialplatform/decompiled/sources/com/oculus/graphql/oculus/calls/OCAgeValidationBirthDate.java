package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;

/* loaded from: classes2.dex */
public final class OCAgeValidationBirthDate extends GraphQlCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "day")
    public OCAgeValidationBirthDate setDay(Integer num) {
        put("day", num);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "month")
    public OCAgeValidationBirthDate setMonth(Integer num) {
        put("month", num);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "year")
    public OCAgeValidationBirthDate setYear(Integer num) {
        put("year", num);
        return this;
    }
}
