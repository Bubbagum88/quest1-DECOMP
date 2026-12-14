package com.oculus.metacam.casting;

import android.annotation.SuppressLint;
import android.app.Service;
import android.content.Context;
import android.content.Intent;
import android.os.Binder;
import android.os.Bundle;
import android.os.IBinder;
import android.os.RemoteCallbackList;
import android.os.RemoteException;
import android.provider.Settings;
import androidx.annotation.AnyThread;
import androidx.annotation.MainThread;
import androidx.annotation.RequiresApi;
import androidx.annotation.VisibleForTesting;
import com.facebook.common.identifiers.SafeUUIDGenerator;
import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.Mode;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.soloader.SoLoader;
import com.google.common.base.Preconditions;
import com.oculus.metacam.capture.FileCapture;
import com.oculus.metacam.casting.CastingService;
import com.oculus.metacam.common.auth.SharedAuthenticationHelper;
import com.oculus.metacam.common.devicelifecyclemanager.DeviceLifecycleManager;
import com.oculus.metacam.common.foregroundappchecker.ForegroundAppChecker;
import com.oculus.metacam.common.http.HttpClientProvider;
import com.oculus.metacam.common.http.SharedHttpHelper;
import com.oculus.metacam.common.logging.TelemetryLogger;
import com.oculus.metacam.common.logging.VrCastHeadsetGenericEvent;
import com.oculus.metacam.common.logging.WithALog;
import com.oculus.metacam.common.sharedparams.SharedParams;
import com.oculus.metacam.common.util.HorizonUtils;
import com.oculus.metacam.ipc.ICastStateListener;
import com.oculus.metacam.ipc.IMetaCamServiceBinder;
import com.oculus.metacam.notification.InHmdNotificationManager;
import com.oculus.metacam.vrcam.VrCamAppAllowlist;
import com.oculus.metacam.vrcam.VrCamAppMessageSending;
import com.oculus.metacam.vrcam.VrCamDataChannelRelay;
import com.oculus.metacam.xrruntimebroadcaster.XrRuntimeCaptureBroadcaster;
import com.oculus.perflogger.Qpl;
import java.util.concurrent.Executor;
import java.util.concurrent.Executors;
import java.util.concurrent.ScheduledExecutorService;
import kotlin.Deprecated;
import kotlin.Metadata;
import kotlin.ReplaceWith;
import kotlin.coroutines.ContinuationInterceptor;
import kotlin.coroutines.CoroutineContext;
import kotlin.coroutines.EmptyCoroutineContext;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlinx.coroutines.BlockingCoroutine;
import kotlinx.coroutines.BuildersKt__Builders_commonKt;
import kotlinx.coroutines.CoroutineContextKt;
import kotlinx.coroutines.CoroutineDispatcher;
import kotlinx.coroutines.CoroutineScope;
import kotlinx.coroutines.CoroutineScopeKt;
import kotlinx.coroutines.CoroutineStart;
import kotlinx.coroutines.Dispatchers;
import kotlinx.coroutines.EventLoop;
import kotlinx.coroutines.GlobalScope;
import kotlinx.coroutines.Job;
import kotlinx.coroutines.SupervisorJobImpl;
import kotlinx.coroutines.ThreadLocalEventLoop;
import kotlinx.coroutines.flow.MutableStateFlow;
import kotlinx.coroutines.flow.StateFlowImpl;
import kotlinx.coroutines.internal.MainDispatcherLoader;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@DoNotStrip
@Metadata
@RequiresApi(29)
/* loaded from: classes.dex */
public final class CastingService extends Service implements WithALog {

    @Nullable
    public static CastingService instance;

    @NotNull
    public final CastStateChangeListener castStateChangeListener;

    @NotNull
    public final CastingServiceNative castingServiceNative;

    @NotNull
    public final CoroutineDispatcher defaultDispatcher;

    @NotNull
    public final CoroutineScope defaultScope;
    public String deviceId;
    public FileCapture fileCapture;

    @NotNull
    public final MetaCamServiceBinder metaCamServiceBinder;

    @NotNull
    public final Qpl qpl;

    @NotNull
    public final CastingService$remoteCallbackList$1 remoteCallbackList;
    public SharedParams sharedParams;
    public VrCamDataChannelRelay vrCamDataChannelRelay;
    public XrRuntimeCaptureBroadcaster xrRuntimeCaptureBroadcaster;

    @NotNull
    public static final Companion Companion = new Companion();

    @NotNull
    public static MutableStateFlow<Boolean> isServiceStarted = new StateFlowImpl(false);

    @Metadata
    public enum Action {
        START_SERVICE_FROM_COMPANION_SERVICE_BROADCAST_RECEIVER,
        CONNECT_INTERNAL_TOOL,
        CONNECT_TWILIGHT_START_FROM_QUEST,
        CONNECT_TWILIGHT_START_FROM_TWILIGHT,
        STOP_CASTING,
        STOP_CASTING_FROM_TWILIGHT
    }

    @DoNotStrip
    @Metadata
    public interface OnSignalingTransportInitialized {
        @DoNotStrip
        void onInitialized();
    }

    @Metadata
    public /* synthetic */ class WhenMappings {
        public static final /* synthetic */ int[] $EnumSwitchMapping$0;

        static {
            int[] iArr = new int[Action.values().length];
            try {
                iArr[Action.START_SERVICE_FROM_COMPANION_SERVICE_BROADCAST_RECEIVER.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[Action.CONNECT_INTERNAL_TOOL.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[Action.CONNECT_TWILIGHT_START_FROM_QUEST.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[Action.CONNECT_TWILIGHT_START_FROM_TWILIGHT.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr[Action.STOP_CASTING.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                iArr[Action.STOP_CASTING_FROM_TWILIGHT.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
            $EnumSwitchMapping$0 = iArr;
        }
    }

    @Metadata
    @DataClassGenerate(equalsHashCode = Mode.KEEP, toString_uniqueJvmName = Mode.KEEP)
    public static final class CastStateListenerInfo {

        @Nullable
        public final String callerPackageName;

        public boolean equals(@Nullable Object obj) {
            if (this == obj) {
                return true;
            }
            return (obj instanceof CastStateListenerInfo) && Intrinsics.areEqual(this.callerPackageName, ((CastStateListenerInfo) obj).callerPackageName);
        }

        public int hashCode() {
            String str = this.callerPackageName;
            if (str == null) {
                return 0;
            }
            return str.hashCode();
        }

        @NotNull
        public String toString() {
            return "CastStateListenerInfo(callerPackageName=" + this.callerPackageName + ')';
        }

        public CastStateListenerInfo(@Nullable String str) {
            this.callerPackageName = str;
        }

        @Nullable
        public final String getCallerPackageName() {
            return this.callerPackageName;
        }
    }

    @Metadata
    public static final class Companion {
        @MainThread
        public final void connect(@NotNull Context context, @NotNull String str, boolean z) {
            String transportType;
            Intrinsics.$WrCheckParameter_V1_4(context, 0);
            Intrinsics.$WrCheckParameter_V1_4(str, 1);
            HorizonUtils horizonUtils = HorizonUtils.INSTANCE;
            Context applicationContext = context.getApplicationContext();
            Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(applicationContext);
            horizonUtils.stopAllCaptureServices(applicationContext);
            CastingService castingService = CastingService.instance;
            if (castingService != null) {
                CastingService.stopCapturing(castingService);
            }
            CastingService castingService2 = CastingService.instance;
            if (castingService2 != null) {
                CastingServiceNative castingServiceNative = castingService2.castingServiceNative;
                castingServiceNative.stopNative(true, true, false);
                if (z) {
                    transportType = TransportType.ClientSync.toString();
                } else {
                    transportType = TransportType.GraphQlPolling.toString();
                }
                castingServiceNative.connectNative(transportType, RemoteSurfaceType.Twilight.toString(), str);
                return;
            }
            throw new IllegalStateException("CastingService.instance should not be null".toString());
        }

        @MainThread
        public final void connectAsync(@NotNull Context context, @NotNull String str, boolean z, @NotNull OnSignalingTransportInitialized onSignalingTransportInitialized) {
            String transportType;
            Intrinsics.$WrCheckParameter_V1_4(context, 0);
            Intrinsics.$WrCheckParameter_V1_4(str, 1);
            HorizonUtils horizonUtils = HorizonUtils.INSTANCE;
            Context applicationContext = context.getApplicationContext();
            Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(applicationContext);
            horizonUtils.stopAllCaptureServices(applicationContext);
            CastingService castingService = CastingService.instance;
            if (castingService != null) {
                CastingService.stopCapturing(castingService);
            }
            CastingService castingService2 = CastingService.instance;
            if (castingService2 != null) {
                CastingServiceNative castingServiceNative = castingService2.castingServiceNative;
                castingServiceNative.stopNative(true, true, false);
                if (z) {
                    transportType = TransportType.ClientSync.toString();
                } else {
                    transportType = TransportType.GraphQlPolling.toString();
                }
                castingServiceNative.connectNativeAsync(transportType, RemoteSurfaceType.Twilight.toString(), str, onSignalingTransportInitialized);
                return;
            }
            throw new IllegalStateException("CastingService.instance should not be null".toString());
        }

        @Nullable
        public final CastingService getInstance$arvr_projects_metacam_java_com_oculus_metacam_casting_casting() {
            return CastingService.instance;
        }

        @NotNull
        public final Job waitUntilCreatedAsync() {
            return BuildersKt__Builders_commonKt.launch$default(GlobalScope.INSTANCE, null, null, new CastingService$Companion$waitUntilCreatedAsync$1(null), 3, null);
        }
    }

    @Metadata
    @VisibleForTesting
    public final class MetaCamServiceBinder extends IMetaCamServiceBinder.Stub {
        @Override // com.oculus.metacam.ipc.IMetaCamServiceBinder
        @Deprecated(message = "", replaceWith = @ReplaceWith(expression = "addCastStateListenerV2", imports = {}))
        @AnyThread
        @Nullable
        public String addCastStateListener(@NotNull ICastStateListener iCastStateListener) {
            return null;
        }

        @Override // com.oculus.metacam.ipc.IMetaCamServiceBinder
        @Deprecated(message = "", replaceWith = @ReplaceWith(expression = "removeCastStateListenerV2", imports = {}))
        @AnyThread
        public void removeCastStateListener(@NotNull String str) {
        }

        public MetaCamServiceBinder() {
        }

        @Override // com.oculus.metacam.ipc.IMetaCamServiceBinder
        @AnyThread
        public void addCastStateListenerV2(@NotNull ICastStateListener iCastStateListener) {
            Intrinsics.$WrCheckParameter_V1_4(iCastStateListener, 0);
            CastingService castingService = CastingService.this;
            castingService.logV("addCastStateListenerV2(listener = %s), callerPackageName = %s", iCastStateListener.asBinder(), getCallerPackageName(this));
            if (castingService.remoteCallbackList.register(iCastStateListener, new CastStateListenerInfo(getCallerPackageName(this)))) {
                castingService.logV("Register remote callback successful.", new Object[0]);
            } else {
                castingService.logE("Register remote callback failed.", new Object[0]);
            }
        }

        public static final String getCallerPackageName(MetaCamServiceBinder metaCamServiceBinder) {
            return CastingService.this.getPackageManager().getNameForUid(Binder.getCallingUid());
        }

        @Override // com.oculus.metacam.ipc.IMetaCamServiceBinder
        @AnyThread
        @SuppressLint({"UseOfRunBlocking"})
        public boolean isCasting() {
            return ((Boolean) runBlocking$default(null, new CastingService$MetaCamServiceBinder$isCasting$1(CastingService.this, this, null), 1, null)).booleanValue();
        }

        @Override // com.oculus.metacam.ipc.IMetaCamServiceBinder
        @AnyThread
        @SuppressLint({"UseOfRunBlocking"})
        public boolean isVrCameraModeAllowed() {
            return ((Boolean) runBlocking$default(null, new CastingService$MetaCamServiceBinder$isVrCameraModeAllowed$1(CastingService.this, null), 1, null)).booleanValue();
        }

        @Override // com.oculus.metacam.ipc.IMetaCamServiceBinder
        @AnyThread
        public void logOnStartCasting(@NotNull String str) {
            Intrinsics.$WrCheckParameter_V1_4(str, 0);
            CastingService.this.logV("logOnStartCasting(destination = %s) callerPackageName = %s", str, getCallerPackageName(this));
        }

        @Override // com.oculus.metacam.ipc.IMetaCamServiceBinder
        @AnyThread
        public void removeCastStateListenerV2(@NotNull ICastStateListener iCastStateListener) {
            Intrinsics.$WrCheckParameter_V1_4(iCastStateListener, 0);
            CastingService castingService = CastingService.this;
            castingService.logV("removeCastStateListenerV2(listener = %s), callerPackageName = %s", iCastStateListener.asBinder(), getCallerPackageName(this));
            if (castingService.remoteCallbackList.unregister(iCastStateListener)) {
                castingService.logV("Unregister remote callback successful.", new Object[0]);
            } else {
                castingService.logW("Unregister remote callback failed: Callback is not previously registered.", new Object[0]);
            }
        }

        public static /* synthetic */ Object runBlocking$default(CoroutineContext coroutineContext, Function2 function2, int i, Object obj) throws InterruptedException {
            EventLoop eventLoop;
            CoroutineContext newCoroutineContext;
            if ((i & 1) != 0) {
                coroutineContext = EmptyCoroutineContext.INSTANCE;
            }
            Thread currentThread = Thread.currentThread();
            ContinuationInterceptor continuationInterceptor = (ContinuationInterceptor) coroutineContext.get(ContinuationInterceptor.Key);
            if (continuationInterceptor == null) {
                eventLoop = ThreadLocalEventLoop.INSTANCE.getEventLoop$kotlinx_coroutines_core();
                newCoroutineContext = CoroutineContextKt.newCoroutineContext(GlobalScope.INSTANCE, coroutineContext.plus(eventLoop));
            } else {
                eventLoop = null;
                EventLoop eventLoop2 = continuationInterceptor instanceof EventLoop ? (EventLoop) continuationInterceptor : null;
                if (eventLoop2 != null && 0 != 0) {
                    eventLoop = eventLoop2;
                }
                if (eventLoop == null) {
                    eventLoop = ThreadLocalEventLoop.ref.get();
                }
                newCoroutineContext = CoroutineContextKt.newCoroutineContext(GlobalScope.INSTANCE, coroutineContext);
            }
            BlockingCoroutine blockingCoroutine = new BlockingCoroutine(newCoroutineContext, currentThread, eventLoop);
            blockingCoroutine.start(CoroutineStart.DEFAULT, blockingCoroutine, function2);
            return blockingCoroutine.joinBlocking();
        }

        @Override // com.oculus.metacam.ipc.IMetaCamServiceBinder
        @AnyThread
        @SuppressLint({"UseOfRunBlocking"})
        public void sendVrCameraCommand(@NotNull Bundle bundle) {
            Intrinsics.$WrCheckParameter_V1_4(bundle, 0);
            runBlocking$default(null, new CastingService$MetaCamServiceBinder$sendVrCameraCommand$1(bundle, CastingService.this, null), 1, null);
        }

        @Override // com.oculus.metacam.ipc.IMetaCamServiceBinder
        @AnyThread
        public void startCastingToInternalFbDebugger() {
            CastingService castingService = CastingService.this;
            castingService.logV("startCastingToInternalFbDebugger() callerPackageName = %s", getCallerPackageName(this));
            HorizonUtils horizonUtils = HorizonUtils.INSTANCE;
            Context applicationContext = castingService.getApplicationContext();
            Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(applicationContext);
            horizonUtils.stopAllCaptureServices(applicationContext);
            CastingService.stopCapturing(castingService);
            BuildersKt__Builders_commonKt.launch$default(castingService.defaultScope, MainDispatcherLoader.dispatcher, null, new CastingService$MetaCamServiceBinder$startCastingToInternalFbDebugger$1(castingService, null), 2, null);
        }

        @Override // com.oculus.metacam.ipc.IMetaCamServiceBinder
        @AnyThread
        public void startCastingToTwilight() {
            CastingService castingService = CastingService.this;
            castingService.logV("startCastingToTwilight() callerPackageName = %s", getCallerPackageName(this));
            HorizonUtils horizonUtils = HorizonUtils.INSTANCE;
            Context applicationContext = castingService.getApplicationContext();
            Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(applicationContext);
            horizonUtils.stopAllCaptureServices(applicationContext);
            CastingService.stopCapturing(castingService);
            BuildersKt__Builders_commonKt.launch$default(castingService.defaultScope, MainDispatcherLoader.dispatcher, null, new CastingService$MetaCamServiceBinder$startCastingToTwilight$1(castingService, null), 2, null);
        }

        @Override // com.oculus.metacam.ipc.IMetaCamServiceBinder
        @AnyThread
        public void stopCasting() {
            CastingService castingService = CastingService.this;
            castingService.logV("stopCasting() callerPackageName = %s", getCallerPackageName(this));
            BuildersKt__Builders_commonKt.launch$default(castingService.defaultScope, MainDispatcherLoader.dispatcher, null, new CastingService$MetaCamServiceBinder$stopCasting$1(castingService, null), 2, null);
        }
    }

    static {
        SoLoader.loadLibrary("webrtc");
        SoLoader.loadLibrary("castingservice");
    }

    public CastingService() {
        this((true && true) ? new CastingServiceNative() : null);
    }

    /* JADX WARN: Type inference failed for: r0v5, types: [com.oculus.metacam.casting.CastingService$remoteCallbackList$1] */
    public CastingService(@NotNull CastingServiceNative castingServiceNative) {
        Intrinsics.$WrCheckParameter_V1_4(castingServiceNative, 1);
        this.castingServiceNative = castingServiceNative;
        CoroutineDispatcher coroutineDispatcher = Dispatchers.Default;
        this.defaultDispatcher = coroutineDispatcher;
        this.defaultScope = CoroutineScopeKt.CoroutineScope(coroutineDispatcher.plus(new SupervisorJobImpl(null)));
        this.qpl = new Qpl();
        this.metaCamServiceBinder = new MetaCamServiceBinder();
        this.remoteCallbackList = new RemoteCallbackList<ICastStateListener>() { // from class: com.oculus.metacam.casting.CastingService$remoteCallbackList$1
            @Override // android.os.RemoteCallbackList
            public /* bridge */ /* synthetic */ void onCallbackDied(ICastStateListener iCastStateListener, Object obj) {
                if (obj instanceof CastingService.CastStateListenerInfo) {
                    CastingService.this.logE("onCallbackDied(): remote package name = %s", ((CastingService.CastStateListenerInfo) obj).getCallerPackageName());
                } else {
                    CastingService.this.logE("onCallbackDied(ICastStateListener)", new Object[0]);
                }
            }
        };
        this.castStateChangeListener = new CastStateChangeListener() { // from class: com.oculus.metacam.casting.CastingService$castStateChangeListener$1
            @Override // com.oculus.metacam.casting.CastStateChangeListener
            @MainThread
            public final void onChange(boolean z) {
                CastingService castingService = CastingService.this;
                CastingService$remoteCallbackList$1 castingService$remoteCallbackList$1 = castingService.remoteCallbackList;
                int beginBroadcast = castingService$remoteCallbackList$1.beginBroadcast();
                while (beginBroadcast > 0) {
                    beginBroadcast--;
                    try {
                        castingService$remoteCallbackList$1.getBroadcastItem(beginBroadcast).onChange(z);
                    } catch (RemoteException e) {
                        castingService.logE(e, "ICastStateListener.onChange() error", new Object[0]);
                    }
                }
                castingService$remoteCallbackList$1.finishBroadcast();
            }
        };
    }

    public /* synthetic */ CastingService(CastingServiceNative castingServiceNative, int i, DefaultConstructorMarker defaultConstructorMarker) {
        this((i & 1) != 0 ? new CastingServiceNative() : castingServiceNative);
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    @NotNull
    public Class<?> getLabel() {
        return getClass();
    }

    public void logE(@NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logE(this, str, objArr);
    }

    public void logE(@NotNull Throwable th, @NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logE(this, th, str, objArr);
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    public void logV(@NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logV(this, str, objArr);
    }

    public void logW(@NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logW(this, str, objArr);
    }

    @Override // android.app.Service
    @NotNull
    public IBinder onBind(@NotNull Intent intent) {
        Intrinsics.$WrCheckParameter_V1_4(intent, 0);
        WithALog.DefaultImpls.logD(this, "onBind(intent = %s), calling package name = %s", intent, getPackageManager().getNameForUid(Binder.getCallingUid()));
        TelemetryLogger.Companion companion = TelemetryLogger.Companion;
        Context applicationContext = getApplicationContext();
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(applicationContext);
        TelemetryLogger companion2 = companion.getInstance(applicationContext);
        String nameForUid = getPackageManager().getNameForUid(Binder.getCallingUid());
        companion2.log(new VrCastHeadsetGenericEvent("casting_service_bound", null, null, nameForUid != null ? new String[]{nameForUid} : null, null));
        return this.metaCamServiceBinder;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // android.app.Service
    public void onCreate() {
        logV("onCreate() this = %s", this);
        TelemetryLogger.Companion companion = TelemetryLogger.Companion;
        Context applicationContext = getApplicationContext();
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(applicationContext);
        CoroutineDispatcher coroutineDispatcher = null;
        companion.getInstance(applicationContext).log(new VrCastHeadsetGenericEvent("casting_service_create_started", null, null, null, null));
        String string = Settings.Secure.getString(getApplicationContext().getContentResolver(), "android_id");
        if (string == null) {
            string = "";
        }
        Preconditions.checkNotNull(string);
        int length = string.length();
        if (length < 16) {
            StringBuilder sb = new StringBuilder(16);
            while (length < 16) {
                sb.append('0');
                length++;
            }
            sb.append(string);
            string = sb.toString();
        }
        WithALog.DefaultImpls.logD(this, "Device ID = %s", string);
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(string);
        this.deviceId = string;
        Context applicationContext2 = getApplicationContext();
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(applicationContext2);
        this.sharedParams = new SharedParams(applicationContext2);
        ForegroundAppChecker.Companion companion2 = ForegroundAppChecker.Companion;
        Context applicationContext3 = getApplicationContext();
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(applicationContext3);
        companion2.init(applicationContext3);
        VrCamAppAllowlist.Companion.init();
        Context applicationContext4 = getApplicationContext();
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(applicationContext4);
        this.vrCamDataChannelRelay = new VrCamDataChannelRelay(new VrCamAppMessageSending(applicationContext4), coroutineDispatcher, 2, null == true ? 1 : 0);
        Context applicationContext5 = getApplicationContext();
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(applicationContext5);
        SharedAuthenticationHelper sharedAuthenticationHelper = new SharedAuthenticationHelper(applicationContext5);
        Context applicationContext6 = getApplicationContext();
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(applicationContext6);
        SharedParams sharedParams = this.sharedParams;
        if (sharedParams == null) {
            Intrinsics.throwUninitializedPropertyAccessException("sharedParams");
            throw new RuntimeException("Redex: Unreachable code after no-return invoke");
        }
        HttpClientProvider httpClientProvider = HttpClientProvider.INSTANCE;
        Context applicationContext7 = getApplicationContext();
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(applicationContext7);
        SharedHttpHelper sharedHttpHelper = new SharedHttpHelper(applicationContext6, sharedAuthenticationHelper, sharedParams, httpClientProvider.createOkHttpClient(applicationContext7, 10L), null, 16, null == true ? 1 : 0);
        Context applicationContext8 = getApplicationContext();
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(applicationContext8);
        this.xrRuntimeCaptureBroadcaster = new XrRuntimeCaptureBroadcaster(applicationContext8);
        CastingServiceNative castingServiceNative = this.castingServiceNative;
        Context applicationContext9 = getApplicationContext();
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(applicationContext9);
        Executor mainExecutor = getMainExecutor();
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(mainExecutor);
        DeviceLifecycleManager companion3 = DeviceLifecycleManager.Companion.getInstance();
        ScheduledExecutorService newSingleThreadScheduledExecutor = Executors.newSingleThreadScheduledExecutor();
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(newSingleThreadScheduledExecutor);
        String str = this.deviceId;
        if (str == null) {
            Intrinsics.throwUninitializedPropertyAccessException("deviceId");
            throw new RuntimeException("Redex: Unreachable code after no-return invoke");
        }
        VrCamDataChannelRelay vrCamDataChannelRelay = this.vrCamDataChannelRelay;
        if (vrCamDataChannelRelay == null) {
            Intrinsics.throwUninitializedPropertyAccessException("vrCamDataChannelRelay");
            throw new RuntimeException("Redex: Unreachable code after no-return invoke");
        }
        XrRuntimeCaptureBroadcaster xrRuntimeCaptureBroadcaster = this.xrRuntimeCaptureBroadcaster;
        if (xrRuntimeCaptureBroadcaster == null) {
            Intrinsics.throwUninitializedPropertyAccessException("xrRuntimeCaptureBroadcaster");
            throw new RuntimeException("Redex: Unreachable code after no-return invoke");
        }
        Context applicationContext10 = getApplicationContext();
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(applicationContext10);
        castingServiceNative.onServiceCreate(applicationContext9, mainExecutor, companion3, newSingleThreadScheduledExecutor, sharedHttpHelper, sharedAuthenticationHelper, str, vrCamDataChannelRelay, xrRuntimeCaptureBroadcaster, new InHmdNotificationManager(applicationContext10));
        castingServiceNative.addCastStateChangeListenerNative(this.castStateChangeListener);
        VrCamDataChannelRelay vrCamDataChannelRelay2 = this.vrCamDataChannelRelay;
        if (vrCamDataChannelRelay2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("vrCamDataChannelRelay");
            throw new RuntimeException("Redex: Unreachable code after no-return invoke");
        }
        castingServiceNative.addDataChannelHandlerNative(vrCamDataChannelRelay2);
        Context applicationContext11 = getApplicationContext();
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(applicationContext11);
        companion.getInstance(applicationContext11).log(new VrCastHeadsetGenericEvent("casting_service_created_finished", null, null, null, null));
        instance = this;
        isServiceStarted.setValue(true);
        FileCapture sharedInstance = FileCapture.getSharedInstance(getApplicationContext());
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(sharedInstance);
        this.fileCapture = sharedInstance;
    }

    @Override // android.app.Service
    @MainThread
    public void onDestroy() {
        logV("onDestroy() this = %s", this);
        isServiceStarted.setValue(false);
        instance = null;
        TelemetryLogger.Companion companion = TelemetryLogger.Companion;
        Context applicationContext = getApplicationContext();
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(applicationContext);
        companion.getInstance(applicationContext).log(new VrCastHeadsetGenericEvent("casting_service_destroy_started", null, null, null, null));
        CastingServiceNative castingServiceNative = this.castingServiceNative;
        castingServiceNative.stopNative(true, false, false);
        castingServiceNative.removeCastStateChangeListenerNative(this.castStateChangeListener);
        castingServiceNative.onServiceDestroy();
        CoroutineScopeKt.cancel(this.defaultScope, null);
        Context applicationContext2 = getApplicationContext();
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(applicationContext2);
        companion.getInstance(applicationContext2).log(new VrCastHeadsetGenericEvent("casting_service_destroy_finished", null, null, null, null));
    }

    @Override // android.app.Service
    @MainThread
    public int onStartCommand(@NotNull Intent intent, int i, int i2) {
        Action action;
        Intrinsics.$WrCheckParameter_V1_4(intent, 0);
        WithALog.DefaultImpls.logD(this, "onStartCommand(intent = %s)", intent);
        String action2 = intent.getAction();
        if (action2 != null && !action2.equals("android.intent.action.MAIN")) {
            try {
                action = Action.valueOf(action2);
            } catch (IllegalArgumentException unused) {
                action = null;
            }
            switch (action == null ? -1 : WhenMappings.$EnumSwitchMapping$0[action.ordinal()]) {
                case 1:
                    TelemetryLogger.Companion companion = TelemetryLogger.Companion;
                    Context applicationContext = getApplicationContext();
                    Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(applicationContext);
                    companion.getInstance(applicationContext).log(new VrCastHeadsetGenericEvent("start_command_from_companion_service_broadcast_receiver", null, null, new String[]{"casting_service"}, intent.getStringExtra("SESSION_ID")));
                    break;
                case 2:
                    WithALog.DefaultImpls.logD(this, "Start casting to internalfb.com/vr_casting_debugger", new Object[0]);
                    HorizonUtils horizonUtils = HorizonUtils.INSTANCE;
                    Context applicationContext2 = getApplicationContext();
                    Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(applicationContext2);
                    horizonUtils.stopAllCaptureServices(applicationContext2);
                    stopCapturing(this);
                    CastingServiceNative castingServiceNative = this.castingServiceNative;
                    String transportType = TransportType.InternalToolClientSync.toString();
                    String remoteSurfaceType = RemoteSurfaceType.InternalTool.toString();
                    String uuid = SafeUUIDGenerator.randomUUID().toString();
                    Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(uuid);
                    castingServiceNative.connectNative(transportType, remoteSurfaceType, uuid);
                    break;
                case 3:
                    WithALog.DefaultImpls.logD(this, "Start casting to Twilight (started from Quest)", new Object[0]);
                    HorizonUtils horizonUtils2 = HorizonUtils.INSTANCE;
                    Context applicationContext3 = getApplicationContext();
                    Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(applicationContext3);
                    horizonUtils2.stopAllCaptureServices(applicationContext3);
                    stopCapturing(this);
                    CastingServiceNative castingServiceNative2 = this.castingServiceNative;
                    String transportType2 = TransportType.LocalHttpServer.toString();
                    String remoteSurfaceType2 = RemoteSurfaceType.Twilight.toString();
                    String uuid2 = SafeUUIDGenerator.randomUUID().toString();
                    Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(uuid2);
                    castingServiceNative2.connectNative(transportType2, remoteSurfaceType2, uuid2);
                    break;
                case 4:
                    String stringExtra = intent.getStringExtra("SESSION_ID");
                    if (stringExtra == null) {
                        WithALog.DefaultImpls.logE(this, "Cannot start casting to Twilight (started from Twilight): missing session ID.", new Object[0]);
                        break;
                    } else {
                        WithALog.DefaultImpls.logD(this, "Start casting to Twilight (started from Twilight): session ID = %s", stringExtra);
                        HorizonUtils horizonUtils3 = HorizonUtils.INSTANCE;
                        Context applicationContext4 = getApplicationContext();
                        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(applicationContext4);
                        horizonUtils3.stopAllCaptureServices(applicationContext4);
                        stopCapturing(this);
                        this.castingServiceNative.connectNative(TransportType.GraphQlPolling.toString(), RemoteSurfaceType.Twilight.toString(), stringExtra);
                        break;
                    }
                case 5:
                    WithALog.DefaultImpls.logD(this, "Stop casting.", new Object[0]);
                    this.castingServiceNative.stopNative(true, false, true);
                    break;
                case 6:
                    WithALog.DefaultImpls.logD(this, "Stop casting from Twilight.", new Object[0]);
                    this.castingServiceNative.stopNative(true, true, false);
                    break;
                default:
                    WithALog.DefaultImpls.logW(this, "Invalid action: action = %s", intent.getAction());
                    break;
            }
            return 2;
        }
        return 2;
    }

    @AnyThread
    public static final void stopCapturing(CastingService castingService) {
        WithALog.DefaultImpls.logD(castingService, "stopCapturing() in casting", new Object[0]);
        FileCapture fileCapture = castingService.fileCapture;
        if (fileCapture == null) {
            Intrinsics.throwUninitializedPropertyAccessException("fileCapture");
            throw new RuntimeException("Redex: Unreachable code after no-return invoke");
        }
        fileCapture.stop();
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x002d  */
    /* JADX WARN: Removed duplicated region for block: B:15:0x0050  */
    /* JADX WARN: Removed duplicated region for block: B:23:0x0030  */
    /* JADX WARN: Removed duplicated region for block: B:8:0x001c  */
    @androidx.annotation.AnyThread
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Object turnOffVrCameraMode(com.oculus.metacam.casting.CastingService r6, kotlin.coroutines.Continuation r7) {
        /*
            boolean r0 = r7 instanceof com.oculus.metacam.casting.CastingService$turnOffVrCameraMode$1
            if (r0 == 0) goto L4a
            r5 = r7
            com.oculus.metacam.casting.CastingService$turnOffVrCameraMode$1 r5 = (com.oculus.metacam.casting.CastingService$turnOffVrCameraMode$1) r5
            int r2 = r5.label
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L4a
            int r2 = r2 - r1
            r5.label = r2
        L12:
            java.lang.Object r1 = r5.result
            kotlin.coroutines.intrinsics.CoroutineSingletons r4 = kotlin.coroutines.intrinsics.CoroutineSingletons.COROUTINE_SUSPENDED
            int r0 = r5.label
            r3 = 0
            r2 = 1
            if (r0 == 0) goto L30
            if (r0 != r2) goto L69
            java.lang.Object r6 = r5.L$0
            com.oculus.metacam.casting.CastingService r6 = (com.oculus.metacam.casting.CastingService) r6
            kotlin.ResultKt.throwOnFailure(r1)
        L25:
            java.lang.Boolean r1 = (java.lang.Boolean) r1
            boolean r0 = r1.booleanValue()
            if (r0 != 0) goto L50
            kotlin.Unit r0 = kotlin.Unit.INSTANCE
            return r0
        L30:
            kotlin.ResultKt.throwOnFailure(r1)
            kotlinx.coroutines.MainCoroutineDispatcher r1 = kotlinx.coroutines.internal.MainDispatcherLoader.dispatcher
            kotlin.coroutines.CoroutineContext r1 = (kotlin.coroutines.CoroutineContext) r1
            com.oculus.metacam.casting.CastingService$turnOffVrCameraMode$isCasting$1 r0 = new com.oculus.metacam.casting.CastingService$turnOffVrCameraMode$isCasting$1
            r0.<init>(r6, r3)
            kotlin.jvm.functions.Function2 r0 = (kotlin.jvm.functions.Function2) r0
            r5.L$0 = r6
            r5.label = r2
            java.lang.Object r1 = kotlinx.coroutines.BuildersKt__Builders_commonKt.withContext(r1, r0, r5)
            if (r1 != r4) goto L25
            return r4
        L4a:
            com.oculus.metacam.casting.CastingService$turnOffVrCameraMode$1 r5 = new com.oculus.metacam.casting.CastingService$turnOffVrCameraMode$1
            r5.<init>(r6, r7)
            goto L12
        L50:
            com.oculus.metacam.xrruntimebroadcaster.XrRuntimeCaptureBroadcaster r1 = r6.xrRuntimeCaptureBroadcaster
            if (r1 != 0) goto L61
            java.lang.String r0 = "xrRuntimeCaptureBroadcaster"
            kotlin.jvm.internal.Intrinsics.throwUninitializedPropertyAccessException(r0)
            java.lang.String r1 = "Redex: Unreachable code after no-return invoke"
            java.lang.RuntimeException r0 = new java.lang.RuntimeException
            r0.<init>(r1)
            throw r0
        L61:
            com.oculus.metacam.xrruntimebroadcaster.XrRuntimeCaptureBroadcaster$VideoCaptureCommandType r0 = com.oculus.metacam.xrruntimebroadcaster.XrRuntimeCaptureBroadcaster.VideoCaptureCommandType.RESUME
            r1.sendVideoCaptureCommandAsync(r0)
            kotlin.Unit r0 = kotlin.Unit.INSTANCE
            return r0
        L69:
            java.lang.String r1 = "call to 'resume' before 'invoke' with coroutine"
            java.lang.IllegalStateException r0 = new java.lang.IllegalStateException
            r0.<init>(r1)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.metacam.casting.CastingService.turnOffVrCameraMode(com.oculus.metacam.casting.CastingService, kotlin.coroutines.Continuation):java.lang.Object");
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x002d A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:14:0x004e  */
    /* JADX WARN: Removed duplicated region for block: B:26:0x002e  */
    /* JADX WARN: Removed duplicated region for block: B:8:0x001c  */
    @androidx.annotation.AnyThread
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Object turnOnVrCameraMode(com.oculus.metacam.casting.CastingService r6, kotlin.coroutines.Continuation r7) {
        /*
            boolean r0 = r7 instanceof com.oculus.metacam.casting.CastingService$turnOnVrCameraMode$1
            if (r0 == 0) goto L48
            r5 = r7
            com.oculus.metacam.casting.CastingService$turnOnVrCameraMode$1 r5 = (com.oculus.metacam.casting.CastingService$turnOnVrCameraMode$1) r5
            int r2 = r5.label
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L48
            int r2 = r2 - r1
            r5.label = r2
        L12:
            java.lang.Object r1 = r5.result
            kotlin.coroutines.intrinsics.CoroutineSingletons r4 = kotlin.coroutines.intrinsics.CoroutineSingletons.COROUTINE_SUSPENDED
            int r0 = r5.label
            r3 = 1
            r2 = 0
            if (r0 == 0) goto L2e
            if (r0 != r3) goto L7c
            java.lang.Object r6 = r5.L$0
            com.oculus.metacam.casting.CastingService r6 = (com.oculus.metacam.casting.CastingService) r6
            kotlin.ResultKt.throwOnFailure(r1)
        L25:
            java.lang.Boolean r1 = (java.lang.Boolean) r1
            boolean r0 = r1.booleanValue()
            if (r0 != 0) goto L4e
            return r2
        L2e:
            kotlin.ResultKt.throwOnFailure(r1)
            kotlinx.coroutines.MainCoroutineDispatcher r1 = kotlinx.coroutines.internal.MainDispatcherLoader.dispatcher
            kotlin.coroutines.CoroutineContext r1 = (kotlin.coroutines.CoroutineContext) r1
            com.oculus.metacam.casting.CastingService$turnOnVrCameraMode$isCasting$1 r0 = new com.oculus.metacam.casting.CastingService$turnOnVrCameraMode$isCasting$1
            r0.<init>(r6, r2)
            kotlin.jvm.functions.Function2 r0 = (kotlin.jvm.functions.Function2) r0
            r5.L$0 = r6
            r5.label = r3
            java.lang.Object r1 = kotlinx.coroutines.BuildersKt__Builders_commonKt.withContext(r1, r0, r5)
            if (r1 != r4) goto L25
            return r4
        L48:
            com.oculus.metacam.casting.CastingService$turnOnVrCameraMode$1 r5 = new com.oculus.metacam.casting.CastingService$turnOnVrCameraMode$1
            r5.<init>(r6, r7)
            goto L12
        L4e:
            com.oculus.metacam.xrruntimebroadcaster.XrRuntimeCaptureBroadcaster r2 = r6.xrRuntimeCaptureBroadcaster
            java.lang.String r1 = "xrRuntimeCaptureBroadcaster"
            if (r2 != 0) goto L5f
            kotlin.jvm.internal.Intrinsics.throwUninitializedPropertyAccessException(r1)
            java.lang.String r1 = "Redex: Unreachable code after no-return invoke"
            java.lang.RuntimeException r0 = new java.lang.RuntimeException
            r0.<init>(r1)
            throw r0
        L5f:
            com.oculus.metacam.xrruntimebroadcaster.XrRuntimeCaptureBroadcaster$VideoCaptureCommandType r0 = com.oculus.metacam.xrruntimebroadcaster.XrRuntimeCaptureBroadcaster.VideoCaptureCommandType.AUDIO_ONLY
            java.util.concurrent.CompletableFuture r0 = r2.sendVideoCaptureCommandAsync(r0)
            r0.join()
            com.oculus.metacam.xrruntimebroadcaster.XrRuntimeCaptureBroadcaster r0 = r6.xrRuntimeCaptureBroadcaster
            if (r0 != 0) goto L77
            kotlin.jvm.internal.Intrinsics.throwUninitializedPropertyAccessException(r1)
            java.lang.String r1 = "Redex: Unreachable code after no-return invoke"
            java.lang.RuntimeException r0 = new java.lang.RuntimeException
            r0.<init>(r1)
            throw r0
        L77:
            android.view.Surface r0 = r0.getSurface()
            return r0
        L7c:
            java.lang.String r1 = "call to 'resume' before 'invoke' with coroutine"
            java.lang.IllegalStateException r0 = new java.lang.IllegalStateException
            r0.<init>(r1)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.metacam.casting.CastingService.turnOnVrCameraMode(com.oculus.metacam.casting.CastingService, kotlin.coroutines.Continuation):java.lang.Object");
    }
}
