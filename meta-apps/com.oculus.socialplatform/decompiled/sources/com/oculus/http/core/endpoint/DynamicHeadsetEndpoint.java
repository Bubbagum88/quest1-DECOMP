package com.oculus.http.core.endpoint;

import javax.annotation.Nullable;
import kotlin.C0P1;
import retrofit.Endpoint;

/* loaded from: classes2.dex */
public class DynamicHeadsetEndpoint implements Endpoint {
    public static final String TAG = "DynamicHeadsetEndpoint";

    @Nullable
    public String url;

    @Override // retrofit.Endpoint
    public String getName() {
        return TAG;
    }

    @Override // retrofit.Endpoint
    @Nullable
    public String getUrl() {
        return this.url;
    }

    public void setUrl(@Nullable String str) {
        this.url = str;
    }

    public boolean isHeadsetEndpointChanged() {
        String headsetEndpoint = EndpointModule.getHeadsetEndpoint();
        String str = this.url;
        if (headsetEndpoint != null ? !(str == null || !str.equals(headsetEndpoint)) : str == null) {
            return false;
        }
        C0P1.A0B(TAG, "Headset endpoint changed from %s to %s", str, headsetEndpoint);
        this.url = headsetEndpoint;
        return true;
    }
}
