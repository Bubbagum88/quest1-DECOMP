package com.oculus.graphql.facebook.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.oculus.appmanager.info.ApkUpdateInfoContract;

/* loaded from: classes2.dex */
public final class XRDiscoverableSharedSessionUpdateMutationInput extends GraphQlCallInput {
    public XRDiscoverableSharedSessionUpdateMutationInput setAppInfo(String str) {
        put("app_info", str);
        return this;
    }

    public XRDiscoverableSharedSessionUpdateMutationInput setDiscoverabilityMode(String str) {
        put("discoverability_mode", str);
        return this;
    }

    public XRDiscoverableSharedSessionUpdateMutationInput setUuid(String str) {
        put(ApkUpdateInfoContract.EXTRA_UUID, str);
        return this;
    }
}
