package com.oculus.headlesshorizon.deviceauth;

import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.auth.device.DeviceAuthTokenRefreshAction;
import kotlin.AnonymousClass086;

@Dependencies({})
/* loaded from: classes2.dex */
public class DeviceAuthTokenRefreshBroadcastReceiver extends AnonymousClass086 {
    public static final String ACTION_NEW_TOKEN_AVAILABLE = "com.oculus.deviceauthservice.NEW_TOKEN_AVAILABLE";

    @Inject
    public DeviceAuthTokenRefreshBroadcastReceiver() {
        super(new DeviceAuthTokenRefreshAction(), "com.oculus.deviceauthservice.NEW_TOKEN_AVAILABLE");
    }
}
