package com.oculus.http.core.endpoint;

import com.facebook.debug.log.BLog;
import javax.annotation.Nullable;
import retrofit.Endpoint;

/* loaded from: classes.dex */
public class DynamicHeadsetEndpoint implements Endpoint {
    private static final String TAG = "DynamicHeadsetEndpoint";

    @Nullable
    private String url;

    public void setUrl(@Nullable String str) {
        this.url = str;
    }

    @Override // retrofit.Endpoint
    @Nullable
    public String getUrl() {
        return this.url;
    }

    public boolean isHeadsetEndpointChanged() {
        String str;
        String headsetEndpoint = EndpointModule.getHeadsetEndpoint();
        if (headsetEndpoint == null && this.url == null) {
            return false;
        }
        if (headsetEndpoint != null && (str = this.url) != null && str.equals(headsetEndpoint)) {
            return false;
        }
        BLog.w(TAG, "Headset endpoint changed from %s to %s", this.url, headsetEndpoint);
        setUrl(headsetEndpoint);
        return true;
    }
}
