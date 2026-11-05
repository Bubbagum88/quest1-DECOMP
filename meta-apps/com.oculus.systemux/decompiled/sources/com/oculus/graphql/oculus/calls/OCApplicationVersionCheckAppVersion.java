package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;

/* loaded from: classes.dex */
public final class OCApplicationVersionCheckAppVersion extends GraphQlCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "package_name")
    public OCApplicationVersionCheckAppVersion setPackageName(String str) {
        put("package_name", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "version_name")
    public OCApplicationVersionCheckAppVersion setVersionName(String str) {
        put("version_name", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "version_code")
    public OCApplicationVersionCheckAppVersion setVersionCode(Integer num) {
        put("version_code", num);
        return this;
    }
}
