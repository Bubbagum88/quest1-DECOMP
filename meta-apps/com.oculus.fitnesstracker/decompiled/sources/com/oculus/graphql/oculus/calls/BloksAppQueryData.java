package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;

/* loaded from: classes2.dex */
public final class BloksAppQueryData extends GraphQlCallInput {
    public BloksAppQueryData setAppId(String str) {
        put("app_id", str);
        return this;
    }

    public BloksAppQueryData setBloksVersioningId(String str) {
        put("bloks_versioning_id", str);
        return this;
    }

    public BloksAppQueryData setDebugParams(BloksRootComponentQueryDebugParams bloksRootComponentQueryDebugParams) {
        put("debug_params", bloksRootComponentQueryDebugParams);
        return this;
    }

    public BloksAppQueryData setInfraParams(BloksInfraQueryParams bloksInfraQueryParams) {
        put("infra_params", bloksInfraQueryParams);
        return this;
    }

    public BloksAppQueryData setIsOnLoadActionsSupported(Boolean bool) {
        put("is_on_load_actions_supported", bool);
        return this;
    }

    public BloksAppQueryData setMinifyPayload(Boolean bool) {
        put("minify_payload", bool);
        return this;
    }

    public BloksAppQueryData setNestDataManifest(Boolean bool) {
        put("nest_data_manifest", bool);
        return this;
    }

    public BloksAppQueryData setParams(String str) {
        put("params", str);
        return this;
    }
}
