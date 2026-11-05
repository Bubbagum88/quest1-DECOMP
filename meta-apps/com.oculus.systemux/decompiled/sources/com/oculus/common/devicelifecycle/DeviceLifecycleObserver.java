package com.oculus.common.devicelifecycle;

/* loaded from: classes2.dex */
public interface DeviceLifecycleObserver {
    void onDeviceMountedStateChange(boolean z);

    void onNetworkAvailabilityChange(boolean z);

    void onNetworkBlockedStateChange(boolean z);

    void onScreenStateChange(boolean z);

    void onUserPresent();
}
