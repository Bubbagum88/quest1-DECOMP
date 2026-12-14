package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;

/* loaded from: classes2.dex */
public final class XRDiscoverableSharedSessionCreateMutationInput extends GraphQlCallInput {
    public XRDiscoverableSharedSessionCreateMutationInput setAppInfo(String str) {
        put("app_info", str);
        return this;
    }

    public XRDiscoverableSharedSessionCreateMutationInput setClientApp(String str) {
        put("client_app", str);
        return this;
    }

    public XRDiscoverableSharedSessionCreateMutationInput setDiscoverabilityMode(String str) {
        put("discoverability_mode", str);
        return this;
    }

    public XRDiscoverableSharedSessionCreateMutationInput setDisplayName(String str) {
        put("display_name", str);
        return this;
    }

    public XRDiscoverableSharedSessionCreateMutationInput setHostParticipantAppInfo(String str) {
        put("host_participant_app_info", str);
        return this;
    }

    public XRDiscoverableSharedSessionCreateMutationInput setJoinPolicy(String str) {
        put("join_policy", str);
        return this;
    }
}
