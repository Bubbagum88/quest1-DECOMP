package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import javax.annotation.Nullable;

/* loaded from: classes2.dex */
public final class XRDiscoverableSharedSessionCreateMutationInput extends GraphQlCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "app_info")
    public XRDiscoverableSharedSessionCreateMutationInput setAppInfo(@Nullable String str) {
        put("app_info", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "client_app")
    public XRDiscoverableSharedSessionCreateMutationInput setClientApp(String str) {
        put("client_app", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "discoverability_mode")
    public XRDiscoverableSharedSessionCreateMutationInput setDiscoverabilityMode(@XFBXRSharedSessionDiscoverabilityMode @Nullable String str) {
        put("discoverability_mode", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "display_name")
    public XRDiscoverableSharedSessionCreateMutationInput setDisplayName(String str) {
        put("display_name", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "host_participant_app_info")
    public XRDiscoverableSharedSessionCreateMutationInput setHostParticipantAppInfo(@Nullable String str) {
        put("host_participant_app_info", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "join_policy")
    public XRDiscoverableSharedSessionCreateMutationInput setJoinPolicy(@XFBXRSharedSessionJoinPolicy @Nullable String str) {
        put("join_policy", str);
        return this;
    }
}
