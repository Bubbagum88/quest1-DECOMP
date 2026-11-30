package com.oculus.presence.sdk;

import com.oculus.presence.stable.IPresenceServiceApi;

/* loaded from: classes.dex */
public interface IServiceApiListener {
    void onApiAvailable(IPresenceServiceApi iPresenceServiceApi);

    void onApiUnavailable();
}
