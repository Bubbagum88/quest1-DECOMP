package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.oculus.appmanager.info.ApkUpdateInfoContract;

/* loaded from: classes2.dex */
public final class XRDiscoverableSharedSessionJoinMutationInput extends GraphQlCallInput {
    public XRDiscoverableSharedSessionJoinMutationInput setJoinerParticipantAppInfo(String str) {
        put("joiner_participant_app_info", str);
        return this;
    }

    public XRDiscoverableSharedSessionJoinMutationInput setUuid(String str) {
        put(ApkUpdateInfoContract.EXTRA_UUID, str);
        return this;
    }
}
