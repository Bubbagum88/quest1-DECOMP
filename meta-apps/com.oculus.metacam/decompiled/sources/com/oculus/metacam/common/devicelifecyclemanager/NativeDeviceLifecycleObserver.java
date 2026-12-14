package com.oculus.metacam.common.devicelifecyclemanager;

import com.facebook.jni.HybridData;
import com.facebook.proguard.annotations.DoNotStrip;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

@DoNotStrip
@Metadata
/* loaded from: classes.dex */
public final class NativeDeviceLifecycleObserver implements DeviceLifecycleObserver {

    @DoNotStrip
    @NotNull
    public final HybridData mHybridData;

    @Override // com.oculus.metacam.common.devicelifecyclemanager.DeviceLifecycleObserver
    @DoNotStrip
    public native void onDeviceMountedStateChange(boolean z);

    @Override // com.oculus.metacam.common.devicelifecyclemanager.DeviceLifecycleObserver
    @DoNotStrip
    public native void onNetworkAvailabilityChange(boolean z);

    @Override // com.oculus.metacam.common.devicelifecyclemanager.DeviceLifecycleObserver
    @DoNotStrip
    public native void onNetworkBlockedStateChange(boolean z);

    @Override // com.oculus.metacam.common.devicelifecyclemanager.DeviceLifecycleObserver
    @DoNotStrip
    public native void onScreenStateChange(boolean z);

    public NativeDeviceLifecycleObserver(@NotNull HybridData hybridData) {
        Intrinsics.$WrCheckParameter_V1_4(hybridData, 1);
        this.mHybridData = hybridData;
    }
}
