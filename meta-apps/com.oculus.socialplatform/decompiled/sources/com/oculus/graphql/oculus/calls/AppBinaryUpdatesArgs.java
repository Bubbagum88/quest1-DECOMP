package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import java.util.List;

/* loaded from: classes2.dex */
public final class AppBinaryUpdatesArgs extends GraphQlCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "app_params")
    public AppBinaryUpdatesArgs setAppParams(List<AppUpdateParams> list) {
        put("app_params", list);
        return this;
    }
}
