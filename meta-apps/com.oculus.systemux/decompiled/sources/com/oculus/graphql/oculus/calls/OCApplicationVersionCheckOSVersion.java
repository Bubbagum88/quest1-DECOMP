package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;

/* loaded from: classes.dex */
public final class OCApplicationVersionCheckOSVersion extends GraphQlCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "branch")
    public OCApplicationVersionCheckOSVersion setBranch(String str) {
        put("branch", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "build_version")
    public OCApplicationVersionCheckOSVersion setBuildVersion(String str) {
        put("build_version", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "build_fingerprint")
    public OCApplicationVersionCheckOSVersion setBuildFingerprint(String str) {
        put("build_fingerprint", str);
        return this;
    }
}
