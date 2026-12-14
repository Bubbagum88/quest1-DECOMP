package com.oculus.metacam.virtualcamera;

import android.app.Service;
import android.content.Intent;
import android.os.IBinder;
import android.view.Surface;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.soloader.SoLoader;
import com.oculus.metacam.common.logging.WithALog;
import com.oculus.metacam.xrruntimebroadcaster.XrRuntimeCaptureBroadcaster;
import kotlin.Lazy;
import kotlin.LazyKt__LazyJVMKt;
import kotlin.Metadata;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@DoNotStrip
@Metadata
/* loaded from: classes.dex */
public final class VirtualCameraService extends Service implements WithALog, VirtualCameraIPCListener {

    @NotNull
    public static final Companion Companion = new Companion();

    @NotNull
    public final Lazy virtualCameraServiceManager$delegate = LazyKt__LazyJVMKt.lazy(new Function0<VirtualCameraServiceManager>() { // from class: com.oculus.metacam.virtualcamera.VirtualCameraService$virtualCameraServiceManager$2
        {
            super(0);
        }

        @Override // kotlin.jvm.functions.Function0
        public /* bridge */ /* synthetic */ VirtualCameraServiceManager invoke() {
            return new VirtualCameraServiceManager(VirtualCameraService.this);
        }
    });

    @Metadata
    public static final class Companion {
    }

    @DoNotStrip
    private final native void destroyNative();

    @DoNotStrip
    private final native void initializeNative(VirtualCameraIPCListener virtualCameraIPCListener);

    @DoNotStrip
    private final native void onFrameAvailableNative(byte[] bArr);

    @Override // android.app.Service
    @Nullable
    public IBinder onBind(@NotNull Intent intent) {
        return null;
    }

    @Override // android.app.Service
    public int onStartCommand(@Nullable Intent intent, int i, int i2) {
        return 2;
    }

    static {
        SoLoader.loadLibrary("virtualcameraservice");
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    @NotNull
    public Class<?> getLabel() {
        return getClass();
    }

    private final VirtualCameraServiceManager getVirtualCameraServiceManager() {
        return (VirtualCameraServiceManager) this.virtualCameraServiceManager$delegate.getValue();
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    public void logV(@NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logV(this, str, objArr);
    }

    @Override // android.app.Service
    public void onCreate() {
        super.onCreate();
        initializeNative(this);
    }

    @Override // android.app.Service
    public void onDestroy() {
        super.onDestroy();
        getVirtualCameraServiceManager().stopVirtualCamera();
        destroyNative();
    }

    @Override // com.oculus.metacam.virtualcamera.VirtualCameraIPCListener
    public void setStreamConfiguration(int i, int i2, int i3) {
        WithALog.DefaultImpls.logD(this, "setStreamConfiguration()", new Object[0]);
        getVirtualCameraServiceManager().setStreamConfiguration(i, i2, i3);
    }

    @Override // com.oculus.metacam.virtualcamera.VirtualCameraIPCListener
    public void startVirtualCamera(@NotNull Surface surface) {
        Intrinsics.$WrCheckParameter_V1_4(surface, 0);
        WithALog.DefaultImpls.logD(this, "startVirtualCamera()", new Object[0]);
        VirtualCameraServiceManager virtualCameraServiceManager = getVirtualCameraServiceManager();
        if (!virtualCameraServiceManager.isVirtualCameraStarted) {
            virtualCameraServiceManager.surface = surface;
            XrRuntimeCaptureBroadcaster xrRuntimeCaptureBroadcaster = virtualCameraServiceManager.xrRuntimeCaptureBroadcaster;
            xrRuntimeCaptureBroadcaster.setSurface(surface);
            xrRuntimeCaptureBroadcaster.sendVideoCaptureCommandAsync(XrRuntimeCaptureBroadcaster.VideoCaptureCommandType.START).join();
            virtualCameraServiceManager.isVirtualCameraStarted = true;
        }
    }

    @Override // com.oculus.metacam.virtualcamera.VirtualCameraIPCListener
    public void stopVirtualCamera() {
        WithALog.DefaultImpls.logD(this, "stopVirtualCamera()", new Object[0]);
        getVirtualCameraServiceManager().stopVirtualCamera();
        stopSelf();
    }
}
