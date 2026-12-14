package com.oculus.presence.sdk;

import com.oculus.presence.stable.IPresenceServiceApi;

/* loaded from: classes2.dex */
public interface IServiceApiListener {
    void onApiAvailable(IPresenceServiceApi iPresenceServiceApi);

    void onApiUnavailable();
}
