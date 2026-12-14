package com.oculus.metacam.common.devicelifecyclemanager;

import androidx.annotation.MainThread;
import kotlin.Metadata;

@Metadata
/* loaded from: classes.dex */
public interface DeviceLifecycleObserver {

    @Metadata
    public static final class DefaultImpls {
    }

    @MainThread
    void onDeviceMountedStateChange(boolean z);

    @MainThread
    void onNetworkAvailabilityChange(boolean z);

    @MainThread
    void onNetworkBlockedStateChange(boolean z);

    @MainThread
    void onScreenStateChange(boolean z);
}
