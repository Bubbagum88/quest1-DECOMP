package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import com.oculus.messenger.service.MessengerService;

/* loaded from: classes2.dex */
public final class AppInfoParams extends GraphQlCallInput {
    @MethodMeta(constantTypes = "S", constantValues = MessengerService.InitParamKeys.APP_ID)
    public AppInfoParams setAppId(String str) {
        put(MessengerService.InitParamKeys.APP_ID, str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "version_code")
    public AppInfoParams setVersionCode(String str) {
        put("version_code", str);
        return this;
    }
}
