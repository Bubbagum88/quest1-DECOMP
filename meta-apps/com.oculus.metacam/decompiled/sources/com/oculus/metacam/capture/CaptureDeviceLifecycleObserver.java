package com.oculus.metacam.capture;

import androidx.annotation.MainThread;
import androidx.annotation.RequiresApi;
import com.oculus.metacam.common.devicelifecyclemanager.DeviceLifecycleObserver;
import com.oculus.metacam.common.logging.WithALog;
import java.lang.ref.WeakReference;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@RequiresApi(29)
@Metadata
/* loaded from: classes.dex */
public final class CaptureDeviceLifecycleObserver implements DeviceLifecycleObserver, WithALog {

    @NotNull
    public final WeakReference<FileCapture> fileCaptureWeak;

    public CaptureDeviceLifecycleObserver(@NotNull FileCapture fileCapture) {
        this.fileCaptureWeak = new WeakReference<>(fileCapture);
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
        if (!z) {
            FileCapture fileCapture = this.fileCaptureWeak.get();
            if (fileCapture != null) {
                fileCapture.stop();
            }
            WithALog.DefaultImpls.logD(this, "Headset is not mounted. Stop recording", new Object[0]);
        }
    }

    @Override // com.oculus.metacam.common.devicelifecyclemanager.DeviceLifecycleObserver
    @MainThread
    public void onNetworkAvailabilityChange(boolean z) {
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
