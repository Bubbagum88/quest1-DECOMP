package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import java.util.List;

/* loaded from: classes2.dex */
public final class AppBinaryUpdatesArgs extends GraphQlCallInput {
    public AppBinaryUpdatesArgs setAppParams(List list) {
        put("app_params", list);
        return this;
    }
}
