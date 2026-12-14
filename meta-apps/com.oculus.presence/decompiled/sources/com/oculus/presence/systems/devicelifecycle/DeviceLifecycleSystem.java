package com.oculus.presence.systems.devicelifecycle;

import android.content.Context;
import com.oculus.common.devicelifecycle.DeviceLifecycleManager;

/* loaded from: classes2.dex */
public final class DeviceLifecycleSystem {
    public DeviceLifecycleManager mDeviceLifecycleManager;
    public final NativeDeviceLifecycleObserver mDeviceLifecycleObserver;

    public DeviceLifecycleSystem(Context context) {
        DeviceLifecycleManager deviceLifecycleManager = new DeviceLifecycleManager(context);
        this.mDeviceLifecycleManager = deviceLifecycleManager;
        NativeDeviceLifecycleObserver nativeDeviceLifecycleObserver = new NativeDeviceLifecycleObserver();
        this.mDeviceLifecycleObserver = nativeDeviceLifecycleObserver;
        deviceLifecycleManager.A01(nativeDeviceLifecycleObserver);
    }
}
