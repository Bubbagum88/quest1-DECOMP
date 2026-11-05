package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import com.oculus.cloudstoragehelper.CloudStorageHelper;
import com.oculus.updater.core.constants.OSUpdaterConstants;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public final class AppUpdateParams extends GraphQlCallInput {
    @MethodMeta(constantTypes = "S", constantValues = CloudStorageHelper.EXTRA_KEY_APP_ID)
    public AppUpdateParams setAppId(String str) {
        put(CloudStorageHelper.EXTRA_KEY_APP_ID, str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "installed_version_code")
    public AppUpdateParams setInstalledVersionCode(@Nullable String str) {
        put("installed_version_code", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = OSUpdaterConstants.CHANNEL_NAME)
    public AppUpdateParams setReleaseChannelName(@Nullable String str) {
        put(OSUpdaterConstants.CHANNEL_NAME, str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "has_source_stamp")
    public AppUpdateParams setHasSourceStamp(@Nullable Boolean bool) {
        put("has_source_stamp", bool);
        return this;
    }
}
