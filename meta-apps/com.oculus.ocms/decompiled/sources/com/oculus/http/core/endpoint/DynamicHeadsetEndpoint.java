package com.oculus.http.core.endpoint;

import javax.annotation.Nullable;
import retrofit.Endpoint;

/* loaded from: classes2.dex */
public class DynamicHeadsetEndpoint implements Endpoint {
    public static final String TAG = "DynamicHeadsetEndpoint";

    @Nullable
    public String url;

    @Override // retrofit.Endpoint
    public final String getName() {
        return TAG;
    }

    @Override // retrofit.Endpoint
    @Nullable
    public final String getUrl() {
        return this.url;
    }
}
