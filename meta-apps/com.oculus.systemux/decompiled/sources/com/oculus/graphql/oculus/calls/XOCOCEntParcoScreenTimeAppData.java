package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import java.util.List;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public final class XOCOCEntParcoScreenTimeAppData extends GraphQlCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "package_name")
    public XOCOCEntParcoScreenTimeAppData setPackageName(String str) {
        put("package_name", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "application_id")
    public XOCOCEntParcoScreenTimeAppData setApplicationId(@Nullable String str) {
        put("application_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "time_intervals")
    public XOCOCEntParcoScreenTimeAppData setTimeIntervals(List<XOCOCEntParcoScreenTimeInterval> list) {
        put("time_intervals", list);
        return this;
    }
}
