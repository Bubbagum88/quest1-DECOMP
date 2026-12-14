package com.oculus.metacam.virtualcamera;

import android.annotation.SuppressLint;
import android.content.Context;
import android.view.Surface;
import com.oculus.metacam.common.logging.WithALog;
import com.oculus.metacam.xrruntimebroadcaster.XrRuntimeCaptureBroadcaster;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
@SuppressLint({"NewApi"})
/* loaded from: classes.dex */
public final class VirtualCameraServiceManager implements WithALog {
    public boolean isVirtualCameraStarted;

    @Nullable
    public Surface surface;

    @NotNull
    public XrRuntimeCaptureBroadcaster xrRuntimeCaptureBroadcaster;

    public VirtualCameraServiceManager(@NotNull Context context) {
        Intrinsics.$WrCheckParameter_V1_4(context, 1);
        this.xrRuntimeCaptureBroadcaster = new XrRuntimeCaptureBroadcaster(context);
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

    public final void setStreamConfiguration(int i, int i2, int i3) {
        WithALog.DefaultImpls.logD(this, "setStreamConfiguration(width=" + i + ", height=" + i2 + ", format=" + i3, new Object[0]);
        if (i <= 0) {
            throw new IllegalStateException(("Invalid width : " + i + ". Width should be greater than 0").toString());
        }
        if (i2 <= 0) {
            throw new IllegalStateException(("Invalid height : " + i2 + ". Height should be greater than 0").toString());
        }
        if (i3 == 17 || i3 == 42) {
            return;
        }
        throw new IllegalStateException((i3 + " is not supported by Virtual camera. Use either NV21 or FLEX_RGBA_8888 format").toString());
    }

    public final void stopVirtualCamera() {
        this.xrRuntimeCaptureBroadcaster.sendVideoCaptureCommandAsync(XrRuntimeCaptureBroadcaster.VideoCaptureCommandType.STOP).join();
        Surface surface = this.surface;
        if (surface != null) {
            surface.release();
        }
        this.surface = null;
        this.isVirtualCameraStarted = false;
    }
}
