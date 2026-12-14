package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import com.oculus.messenger.service.MessengerService;
import javax.annotation.Nullable;

/* loaded from: classes2.dex */
public final class BloksAppQueryData extends GraphQlCallInput {
    @MethodMeta(constantTypes = "S", constantValues = MessengerService.InitParamKeys.APP_ID)
    public BloksAppQueryData setAppId(String str) {
        put(MessengerService.InitParamKeys.APP_ID, str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "bloks_versioning_id")
    public BloksAppQueryData setBloksVersioningId(String str) {
        put("bloks_versioning_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "debug_params")
    public BloksAppQueryData setDebugParams(@Nullable BloksRootComponentQueryDebugParams bloksRootComponentQueryDebugParams) {
        put("debug_params", bloksRootComponentQueryDebugParams);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "infra_params")
    public BloksAppQueryData setInfraParams(@Nullable BloksInfraQueryParams bloksInfraQueryParams) {
        put("infra_params", bloksInfraQueryParams);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "is_on_load_actions_supported")
    public BloksAppQueryData setIsOnLoadActionsSupported(@Nullable Boolean bool) {
        put("is_on_load_actions_supported", bool);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "minify_payload")
    public BloksAppQueryData setMinifyPayload(@Nullable Boolean bool) {
        put("minify_payload", bool);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "nest_data_manifest")
    public BloksAppQueryData setNestDataManifest(@Nullable Boolean bool) {
        put("nest_data_manifest", bool);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "params")
    public BloksAppQueryData setParams(@Nullable String str) {
        put("params", str);
        return this;
    }
}
