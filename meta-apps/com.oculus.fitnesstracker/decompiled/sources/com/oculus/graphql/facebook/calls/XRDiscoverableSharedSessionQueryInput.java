package com.oculus.graphql.facebook.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.oculus.appmanager.info.ApkUpdateInfoContract;

/* loaded from: classes2.dex */
public final class XRDiscoverableSharedSessionQueryInput extends GraphQlCallInput {
    public XRDiscoverableSharedSessionQueryInput setUuid(String str) {
        put(ApkUpdateInfoContract.EXTRA_UUID, str);
        return this;
    }
}
