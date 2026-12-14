package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;

/* loaded from: classes2.dex */
public final class AppInfoParams extends GraphQlCallInput {
    public AppInfoParams setAppId(String str) {
        put("app_id", str);
        return this;
    }

    public AppInfoParams setVersionCode(String str) {
        put("version_code", str);
        return this;
    }
}
