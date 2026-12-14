package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.oculus.appmanager.info.ApkUpdateInfoContract;

/* loaded from: classes2.dex */
public final class XRDiscoverableSharedSessionParticipantUpdateMutationInput extends GraphQlCallInput {
    public XRDiscoverableSharedSessionParticipantUpdateMutationInput setAppInfo(String str) {
        put("app_info", str);
        return this;
    }

    public XRDiscoverableSharedSessionParticipantUpdateMutationInput setUuid(String str) {
        put(ApkUpdateInfoContract.EXTRA_UUID, str);
        return this;
    }
}
