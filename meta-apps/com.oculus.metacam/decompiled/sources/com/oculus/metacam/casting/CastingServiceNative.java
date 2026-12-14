package com.oculus.metacam.casting;

import android.content.Context;
import androidx.annotation.MainThread;
import androidx.annotation.RequiresApi;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.metacam.casting.CastingService;
import com.oculus.metacam.casting.interfaces.IDataChannelHandler;
import com.oculus.metacam.common.auth.SharedAuthenticationHelper;
import com.oculus.metacam.common.devicelifecyclemanager.DeviceLifecycleManager;
import com.oculus.metacam.common.http.SharedHttpHelper;
import com.oculus.metacam.common.logging.WithALog;
import com.oculus.metacam.notification.InHmdNotificationManager;
import com.oculus.metacam.vrcam.VrCamDataChannelRelay;
import com.oculus.metacam.xrruntimebroadcaster.XrRuntimeCaptureBroadcaster;
import java.util.concurrent.Executor;
import java.util.concurrent.ScheduledExecutorService;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@DoNotStrip
@RequiresApi(29)
@Metadata
/* loaded from: classes.dex */
public final class CastingServiceNative implements WithALog {
    @DoNotStrip
    @MainThread
    public final native void addCastStateChangeListenerNative(@NotNull CastStateChangeListener castStateChangeListener);

    @DoNotStrip
    @MainThread
    public final native void addDataChannelHandlerNative(@NotNull IDataChannelHandler iDataChannelHandler);

    @DoNotStrip
    @MainThread
    public final native void connectNative(@NotNull String str, @NotNull String str2, @NotNull String str3);

    @DoNotStrip
    @MainThread
    public final native void connectNativeAsync(@NotNull String str, @NotNull String str2, @NotNull String str3, @NotNull CastingService.OnSignalingTransportInitialized onSignalingTransportInitialized);

    @DoNotStrip
    @MainThread
    public final native boolean isCastingNative();

    @DoNotStrip
    @MainThread
    public final native void onServiceCreate(@NotNull Context context, @NotNull Executor executor, @NotNull DeviceLifecycleManager deviceLifecycleManager, @NotNull ScheduledExecutorService scheduledExecutorService, @NotNull SharedHttpHelper sharedHttpHelper, @NotNull SharedAuthenticationHelper sharedAuthenticationHelper, @NotNull String str, @NotNull VrCamDataChannelRelay vrCamDataChannelRelay, @NotNull XrRuntimeCaptureBroadcaster xrRuntimeCaptureBroadcaster, @NotNull InHmdNotificationManager inHmdNotificationManager);

    @DoNotStrip
    @MainThread
    public final native void onServiceDestroy();

    @DoNotStrip
    @MainThread
    public final native void removeCastStateChangeListenerNative(@NotNull CastStateChangeListener castStateChangeListener);

    @DoNotStrip
    @MainThread
    public final native void stopNative(boolean z, boolean z2, boolean z3);

    @Override // com.oculus.metacam.common.logging.WithALog
    @NotNull
    public Class<?> getLabel() {
        return getClass();
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    public void logV(@NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logV(this, str, objArr);
    }
}
