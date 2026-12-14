package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import com.oculus.messenger.service.MessengerService;
import javax.annotation.Nullable;

/* loaded from: classes2.dex */
public final class AppUpdateParams extends GraphQlCallInput {
    @MethodMeta(constantTypes = "S", constantValues = MessengerService.InitParamKeys.APP_ID)
    public AppUpdateParams setAppId(String str) {
        put(MessengerService.InitParamKeys.APP_ID, str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "has_source_stamp")
    public AppUpdateParams setHasSourceStamp(@Nullable Boolean bool) {
        put("has_source_stamp", bool);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "installed_version_code")
    public AppUpdateParams setInstalledVersionCode(@Nullable String str) {
        put("installed_version_code", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "release_channel_name")
    public AppUpdateParams setReleaseChannelName(@Nullable String str) {
        put("release_channel_name", str);
        return this;
    }
}
