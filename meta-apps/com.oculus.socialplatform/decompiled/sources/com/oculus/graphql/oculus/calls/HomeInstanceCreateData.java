package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import javax.annotation.Nullable;

/* loaded from: classes2.dex */
public final class HomeInstanceCreateData extends GraphQlCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "environment_app_id")
    public HomeInstanceCreateData setEnvironmentAppId(@Nullable String str) {
        put("environment_app_id", str);
        return this;
    }
}
