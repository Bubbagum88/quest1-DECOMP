package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import java.util.List;

/* loaded from: classes2.dex */
public final class AppBinaryInfoArgs extends GraphQlCallInput {
    public AppBinaryInfoArgs setAppParams(List list) {
        put("app_params", list);
        return this;
    }
}
