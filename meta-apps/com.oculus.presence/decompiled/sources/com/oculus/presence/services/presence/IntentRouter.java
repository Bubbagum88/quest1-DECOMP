package com.oculus.presence.services.presence;

import android.content.Intent;

/* loaded from: classes2.dex */
public class IntentRouter {
    private native void routeNative(Intent intent);

    public void route(Intent intent) {
        routeNative(intent);
    }
}
