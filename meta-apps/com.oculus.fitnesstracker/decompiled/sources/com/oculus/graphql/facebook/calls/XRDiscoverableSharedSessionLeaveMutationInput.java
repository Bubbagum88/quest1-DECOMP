package com.oculus.graphql.facebook.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.oculus.appmanager.info.ApkUpdateInfoContract;

/* loaded from: classes2.dex */
public final class XRDiscoverableSharedSessionLeaveMutationInput extends GraphQlCallInput {
    public XRDiscoverableSharedSessionLeaveMutationInput setUuid(String str) {
        put(ApkUpdateInfoContract.EXTRA_UUID, str);
        return this;
    }
}
