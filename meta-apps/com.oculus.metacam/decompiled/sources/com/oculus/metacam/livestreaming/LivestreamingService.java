package com.oculus.metacam.livestreaming;

import android.app.Service;
import android.content.Context;
import android.content.Intent;
import android.os.Binder;
import android.os.IBinder;
import androidx.annotation.AnyThread;
import androidx.annotation.MainThread;
import androidx.annotation.RequiresApi;
import com.facebook.video.common.livestreaming.mediastreaming.EncoderSurfaceVideoInput;
import com.oculus.metacam.common.devicelifecyclemanager.DeviceLifecycleManager;
import com.oculus.metacam.common.logging.VrHeadsetLivestreamGenericEvent;
import com.oculus.metacam.common.logging.WithALog;
import com.oculus.metacam.ipc.ILivestreamStateListener;
import com.oculus.metacam.ipc.ILivestreamingServiceBinder;
import com.oculus.metacam.livestreaming.LivestreamSessionAction;
import com.oculus.metacam.livestreaming.LivestreamSessionManager;
import com.oculus.metacam.livestreaming.LivestreamTelemetry;
import java.util.concurrent.CancellationException;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import kotlinx.coroutines.CoroutineScopeKt;
import kotlinx.coroutines.channels.ReceiveChannel;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@RequiresApi(29)
@Metadata
/* loaded from: classes.dex */
public final class LivestreamingService extends Service implements WithALog {
    public LivestreamSessionManager livestreamSessionManager;
    public LivestreamTelemetry livestreamTelemetry;

    @NotNull
    public final LivestreamingServiceBinder livestreamingServiceBinder = new LivestreamingServiceBinder();

    @Metadata
    public final class LivestreamingServiceBinder extends ILivestreamingServiceBinder.Stub {
        public LivestreamingServiceBinder() {
        }

        @Override // com.oculus.metacam.ipc.ILivestreamingServiceBinder
        @AnyThread
        public void addLivestreamStateListener(@Nullable ILivestreamStateListener iLivestreamStateListener) {
            LivestreamingService livestreamingService = LivestreamingService.this;
            livestreamingService.logD("addLivestreamStateListener() callerPackageName = %s", getCallerPackageName());
            if (iLivestreamStateListener == null) {
                livestreamingService.logW("addLivestreamStateListener() callerPackageName = %s received null listener", getCallerPackageName());
                return;
            }
            LivestreamSessionManager livestreamSessionManager = livestreamingService.livestreamSessionManager;
            if (livestreamSessionManager == null) {
                Intrinsics.throwUninitializedPropertyAccessException("livestreamSessionManager");
                throw new RuntimeException("Redex: Unreachable code after no-return invoke");
            }
            String callerPackageName = getCallerPackageName();
            livestreamSessionManager.logV("addLivestreamStateListener(listener = %s), callerPackageName = %s", iLivestreamStateListener.asBinder(), callerPackageName);
            if (livestreamSessionManager.remoteCallbackList.register(iLivestreamStateListener, new LivestreamSessionManager.LivestreamStateListenerInfo(callerPackageName))) {
                livestreamSessionManager.logV("Register remote callback successful.", new Object[0]);
            } else {
                WithALog.DefaultImpls.logE(livestreamSessionManager, "Register remote callback failed.", new Object[0]);
            }
        }

        private final String getCallerPackageName() {
            return LivestreamingService.this.getPackageManager().getNameForUid(Binder.getCallingUid());
        }

        @Override // com.oculus.metacam.ipc.ILivestreamingServiceBinder
        @AnyThread
        public boolean isLivestreaming() {
            LivestreamingService livestreamingService = LivestreamingService.this;
            livestreamingService.logD("isLivestreaming(), callerPackageName = %s", getCallerPackageName());
            LivestreamSessionManager livestreamSessionManager = livestreamingService.livestreamSessionManager;
            if (livestreamSessionManager != null) {
                return livestreamSessionManager.isLivestreaming();
            }
            Intrinsics.throwUninitializedPropertyAccessException("livestreamSessionManager");
            throw new RuntimeException("Redex: Unreachable code after no-return invoke");
        }

        @Override // com.oculus.metacam.ipc.ILivestreamingServiceBinder
        @AnyThread
        public void removeLivestreamStateListener(@Nullable ILivestreamStateListener iLivestreamStateListener) {
            LivestreamingService livestreamingService = LivestreamingService.this;
            livestreamingService.logD("removeLivestreamStateListener() callerPackageName = %s", getCallerPackageName());
            if (iLivestreamStateListener == null) {
                livestreamingService.logW("removeLivestreamStateListener() callerPackageName = %s received null listener", getCallerPackageName());
                return;
            }
            LivestreamSessionManager livestreamSessionManager = livestreamingService.livestreamSessionManager;
            if (livestreamSessionManager == null) {
                Intrinsics.throwUninitializedPropertyAccessException("livestreamSessionManager");
                throw new RuntimeException("Redex: Unreachable code after no-return invoke");
            }
            livestreamSessionManager.logV("removeLivestreamStateListenerV2(listener = %s), callerPackageName = %s", iLivestreamStateListener.asBinder(), getCallerPackageName());
            if (livestreamSessionManager.remoteCallbackList.unregister(iLivestreamStateListener)) {
                livestreamSessionManager.logV("Unregister remote callback successful.", new Object[0]);
            } else {
                WithALog.DefaultImpls.logW(livestreamSessionManager, "Unregister remote callback failed: Callback is not previously registered.", new Object[0]);
            }
        }

        @Override // com.oculus.metacam.ipc.ILivestreamingServiceBinder
        @AnyThread
        public void startLivestreamToFacebook() {
            LivestreamingService livestreamingService = LivestreamingService.this;
            livestreamingService.logD("startLivestreamToFacebook() callerPackageName = %s", getCallerPackageName());
            LivestreamSessionManager livestreamSessionManager = livestreamingService.livestreamSessionManager;
            if (livestreamSessionManager == null) {
                Intrinsics.throwUninitializedPropertyAccessException("livestreamSessionManager");
                throw new RuntimeException("Redex: Unreachable code after no-return invoke");
            }
            livestreamSessionManager.livestreamStateMachineActionChannelManager.sendAction(new LivestreamSessionAction.UserClickedStart());
        }

        @Override // com.oculus.metacam.ipc.ILivestreamingServiceBinder
        @AnyThread
        public void stopLivestreamToFacebook() {
            LivestreamingService livestreamingService = LivestreamingService.this;
            livestreamingService.logD("stopLivestreamToFacebook() callerPackageName = %s", getCallerPackageName());
            LivestreamSessionManager livestreamSessionManager = livestreamingService.livestreamSessionManager;
            if (livestreamSessionManager == null) {
                Intrinsics.throwUninitializedPropertyAccessException("livestreamSessionManager");
                throw new RuntimeException("Redex: Unreachable code after no-return invoke");
            }
            livestreamSessionManager.livestreamStateMachineActionChannelManager.sendAction(new LivestreamSessionAction.StopStreaming());
        }
    }

    public static /* synthetic */ void cancel$default(ReceiveChannel receiveChannel, CancellationException cancellationException, int i, Object obj) {
        if (obj != null) {
            throw new UnsupportedOperationException("Super calls with default arguments not supported in this target, function: cancel");
        }
        if ((i & 1) != 0) {
            cancellationException = null;
        }
        receiveChannel.cancel(cancellationException);
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    @NotNull
    public Class<?> getLabel() {
        return getClass();
    }

    public void logD(@NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logD(this, str, objArr);
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    public void logV(@NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logV(this, str, objArr);
    }

    public void logW(@NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logW(this, str, objArr);
    }

    @Override // android.app.Service
    @MainThread
    @NotNull
    public IBinder onBind(@NotNull Intent intent) {
        Intrinsics.$WrCheckParameter_V1_4(intent, 0);
        WithALog.DefaultImpls.logD(this, "onBind(intent = %s)", intent);
        return this.livestreamingServiceBinder;
    }

    @Override // android.app.Service
    @MainThread
    public void onCreate() {
        WithALog.DefaultImpls.logD(this, "onCreate() this = %s", this);
        Context applicationContext = getApplicationContext();
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(applicationContext);
        this.livestreamSessionManager = new LivestreamSessionManager(applicationContext, null, null, null, null, null, 62, null);
        LivestreamTelemetry livestreamTelemetry = new LivestreamTelemetry();
        this.livestreamTelemetry = livestreamTelemetry;
        if (livestreamTelemetry == null) {
            Intrinsics.throwUninitializedPropertyAccessException("livestreamTelemetry");
            throw new RuntimeException("Redex: Unreachable code after no-return invoke");
        }
        livestreamTelemetry.logger.log(new VrHeadsetLivestreamGenericEvent(LivestreamTelemetry.LivestreamSubEventType.SERVICE_CREATE.toString(), null, null, null, null, null, null, 126, null));
    }

    @Override // android.app.Service
    @MainThread
    public void onDestroy() {
        WithALog.DefaultImpls.logD(this, "onDestroy() this = %s", this);
        LivestreamSessionManager livestreamSessionManager = this.livestreamSessionManager;
        if (livestreamSessionManager == null) {
            Intrinsics.throwUninitializedPropertyAccessException("livestreamSessionManager");
            throw new RuntimeException("Redex: Unreachable code after no-return invoke");
        }
        livestreamSessionManager.logV("destroy()", new Object[0]);
        EncoderSurfaceVideoInput encoderSurfaceVideoInput = livestreamSessionManager.videoInput;
        encoderSurfaceVideoInput.stopRenderingToOutput();
        encoderSurfaceVideoInput.dummySurfaceBlitter.getInputSurface().release();
        encoderSurfaceVideoInput.dummyInputSurface.release();
        DeviceLifecycleManager.Companion.getInstance().unregisterDeviceLifecycleObserver(livestreamSessionManager.livestreamDeviceLifecycleObserver);
        LivestreamStateMachineActionChannelManager livestreamStateMachineActionChannelManager = livestreamSessionManager.livestreamStateMachineActionChannelManager;
        CoroutineScopeKt.cancel(livestreamStateMachineActionChannelManager.defaultScope, null);
        cancel$default(livestreamStateMachineActionChannelManager.channel, null, 1, null);
        CoroutineScopeKt.cancel(livestreamSessionManager.defaultScope, null);
        LivestreamTelemetry livestreamTelemetry = this.livestreamTelemetry;
        if (livestreamTelemetry == null) {
            Intrinsics.throwUninitializedPropertyAccessException("livestreamTelemetry");
            throw new RuntimeException("Redex: Unreachable code after no-return invoke");
        }
        livestreamTelemetry.logger.log(new VrHeadsetLivestreamGenericEvent(LivestreamTelemetry.LivestreamSubEventType.SERVICE_DESTROY.toString(), null, null, null, null, null, null, 126, null));
    }

    @Override // android.app.Service
    @MainThread
    public int onStartCommand(@NotNull Intent intent, int i, int i2) {
        WithALog.DefaultImpls.logD(this, "onStartCommand() this = %s", this);
        LivestreamTelemetry livestreamTelemetry = this.livestreamTelemetry;
        if (livestreamTelemetry == null) {
            Intrinsics.throwUninitializedPropertyAccessException("livestreamTelemetry");
            throw new RuntimeException("Redex: Unreachable code after no-return invoke");
        }
        livestreamTelemetry.logger.log(new VrHeadsetLivestreamGenericEvent(LivestreamTelemetry.LivestreamSubEventType.SERVICE_START.toString(), null, null, null, null, null, null, 126, null));
        return 1;
    }
}
