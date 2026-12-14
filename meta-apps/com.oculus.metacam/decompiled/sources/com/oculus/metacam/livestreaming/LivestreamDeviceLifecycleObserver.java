package com.oculus.metacam.livestreaming;

import androidx.annotation.MainThread;
import androidx.annotation.RequiresApi;
import com.oculus.metacam.common.devicelifecyclemanager.DeviceLifecycleObserver;
import com.oculus.metacam.common.logging.WithALog;
import com.oculus.metacam.livestreaming.LivestreamSessionAction;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@RequiresApi(29)
@Metadata
/* loaded from: classes.dex */
public final class LivestreamDeviceLifecycleObserver implements DeviceLifecycleObserver, WithALog {

    @NotNull
    public final LivestreamSessionManager livestreamSessionManager;

    public LivestreamDeviceLifecycleObserver(@NotNull LivestreamSessionManager livestreamSessionManager) {
        this.livestreamSessionManager = livestreamSessionManager;
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    @NotNull
    public Class<?> getLabel() {
        return getClass();
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    public void logV(@NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logV(this, str, objArr);
    }

    @Override // com.oculus.metacam.common.devicelifecyclemanager.DeviceLifecycleObserver
    @MainThread
    public void onDeviceMountedStateChange(boolean z) {
        LivestreamSessionManager livestreamSessionManager = this.livestreamSessionManager;
        if (!livestreamSessionManager.isLivestreaming()) {
            WithALog.DefaultImpls.logD(this, "onDeviceMountedStateChange while not livestreaming", new Object[0]);
        } else if (!z) {
            WithALog.DefaultImpls.logD(this, "Headset is not mounted. Pause livestream.", new Object[0]);
            livestreamSessionManager.livestreamStateMachineActionChannelManager.sendAction(new LivestreamSessionAction.HeadsetUnmounted());
        } else {
            WithALog.DefaultImpls.logD(this, "Headset is mounted. Resume livestream.", new Object[0]);
            livestreamSessionManager.livestreamStateMachineActionChannelManager.sendAction(new LivestreamSessionAction.HeadsetMounted());
        }
    }

    @Override // com.oculus.metacam.common.devicelifecyclemanager.DeviceLifecycleObserver
    @MainThread
    public void onNetworkAvailabilityChange(boolean z) {
        if (z) {
            WithALog.DefaultImpls.logD(this, "Network became available.", new Object[0]);
            this.livestreamSessionManager.sendNetworkBecomeAvailableAction();
        } else {
            WithALog.DefaultImpls.logD(this, "Network became unavailable.", new Object[0]);
            this.livestreamSessionManager.livestreamStateMachineActionChannelManager.sendAction(new LivestreamSessionAction.NetworkBecomeUnavailable());
        }
    }

    @Override // com.oculus.metacam.common.devicelifecyclemanager.DeviceLifecycleObserver
    @MainThread
    public void onNetworkBlockedStateChange(boolean z) {
    }

    @Override // com.oculus.metacam.common.devicelifecyclemanager.DeviceLifecycleObserver
    @MainThread
    public void onScreenStateChange(boolean z) {
    }
}
