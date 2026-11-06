package com.oculus.auth.device;

import android.content.Context;

/* loaded from: classes.dex */
public interface DeviceAuthTokenSubscriber {
    void onTokenRefresh(Context context, String str);
}
