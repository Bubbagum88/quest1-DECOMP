package com.oculus.presence.systems.devicelifecycle;

import com.oculus.common.devicelifecycle.DeviceLifecycleObserver;

/* loaded from: classes2.dex */
public final class NativeDeviceLifecycleObserver implements DeviceLifecycleObserver {
    private native void onDeviceMountedStateChangeNative(boolean z);

    private native void onNetworkAvailabilityChangeNative(boolean z);

    private native void onNetworkBlockedStateChangeNative(boolean z);

    private native void onScreenStateChangeNative(boolean z);

    private native void onUserPresentNative();

    @Override // com.oculus.common.devicelifecycle.DeviceLifecycleObserver
    public void onDeviceMountedStateChange(boolean z) {
        onDeviceMountedStateChangeNative(z);
    }

    @Override // com.oculus.common.devicelifecycle.DeviceLifecycleObserver
    public void onNetworkAvailabilityChange(boolean z) {
        onNetworkAvailabilityChangeNative(z);
    }

    @Override // com.oculus.common.devicelifecycle.DeviceLifecycleObserver
    public void onNetworkBlockedStateChange(boolean z) {
        onNetworkBlockedStateChangeNative(z);
    }

    @Override // com.oculus.common.devicelifecycle.DeviceLifecycleObserver
    public void onScreenStateChange(boolean z) {
        onScreenStateChangeNative(z);
    }

    @Override // com.oculus.common.devicelifecycle.DeviceLifecycleObserver
    public void onUserPresent() {
        onUserPresentNative();
    }
}
