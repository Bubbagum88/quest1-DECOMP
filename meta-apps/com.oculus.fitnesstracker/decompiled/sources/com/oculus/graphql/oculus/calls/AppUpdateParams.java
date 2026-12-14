package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;

/* loaded from: classes2.dex */
public final class AppUpdateParams extends GraphQlCallInput {
    public AppUpdateParams setAppId(String str) {
        put("app_id", str);
        return this;
    }

    public AppUpdateParams setHasSourceStamp(Boolean bool) {
        put("has_source_stamp", bool);
        return this;
    }

    public AppUpdateParams setInstalledVersionCode(String str) {
        put("installed_version_code", str);
        return this;
    }

    public AppUpdateParams setReleaseChannelName(String str) {
        put("release_channel_name", str);
        return this;
    }
}
