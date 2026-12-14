package com.oculus.metacam.virtualcamera;

import android.view.Surface;
import com.facebook.proguard.annotations.DoNotStrip;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@DoNotStrip
@Metadata
/* loaded from: classes.dex */
public interface VirtualCameraIPCListener {
    @DoNotStrip
    void setStreamConfiguration(int i, int i2, int i3);

    @DoNotStrip
    void startVirtualCamera(@NotNull Surface surface);

    @DoNotStrip
    void stopVirtualCamera();
}
