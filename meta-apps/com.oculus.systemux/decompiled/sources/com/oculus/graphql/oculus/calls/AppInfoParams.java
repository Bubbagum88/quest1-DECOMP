package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import com.oculus.cloudstoragehelper.CloudStorageHelper;

/* loaded from: classes.dex */
public final class AppInfoParams extends GraphQlCallInput {
    @MethodMeta(constantTypes = "S", constantValues = CloudStorageHelper.EXTRA_KEY_APP_ID)
    public AppInfoParams setAppId(String str) {
        put(CloudStorageHelper.EXTRA_KEY_APP_ID, str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "version_code")
    public AppInfoParams setVersionCode(String str) {
        put("version_code", str);
        return this;
    }
}
