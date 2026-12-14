package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;

/* loaded from: classes2.dex */
public final class HomeInstanceCreateData extends GraphQlCallInput {
    public HomeInstanceCreateData setEnvironmentAppId(String str) {
        put("environment_app_id", str);
        return this;
    }
}
