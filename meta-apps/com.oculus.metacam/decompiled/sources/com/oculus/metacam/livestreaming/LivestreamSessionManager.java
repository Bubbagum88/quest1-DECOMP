package com.oculus.metacam.livestreaming;

import android.content.Context;
import android.content.Intent;
import android.os.Handler;
import android.os.Looper;
import android.os.RemoteCallbackList;
import android.os.RemoteException;
import androidx.annotation.MainThread;
import androidx.annotation.RequiresApi;
import com.facebook.common.identifiers.SafeUUIDGenerator;
import com.facebook.common.time.AwakeTimeSinceBootClock;
import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.Mode;
import com.facebook.mediastreaming.client.livestreaming.LiveStreamingClient;
import com.facebook.mediastreaming.client.livestreaming.LiveStreamingClientBuilder;
import com.facebook.mediastreaming.client.livestreaming.config.LiveStreamingConfig;
import com.facebook.mediastreaming.client.livestreaming.livetrace.LiveTraceServiceProviderHolder;
import com.facebook.mediastreaming.client.livestreaming.tslog.LiveStreamingTsLogServiceProviderHolder;
import com.facebook.mediastreaming.opt.audiomultitrack.AudioMultiTrackSupport;
import com.facebook.mediastreaming.opt.sessionlog.SessionLogger;
import com.facebook.mediastreaming.opt.source.audio.AndroidAudioRecorder;
import com.facebook.mediastreaming.opt.source.video.FixedFramerateSchedulerFactory;
import com.facebook.mediastreaming.opt.xanalytics.XAnalyticsEventLogWriterProviderHolder;
import com.facebook.video.common.livestreaming.mediastreaming.EncoderSurfaceVideoInput;
import com.facebook.xanalytics.XAnalyticsAdapterHolder;
import com.facebook.xanalytics.XAnalyticsHolder;
import com.fasterxml.jackson.databind.ObjectMapper;
import com.oculus.metacam.common.auth.SharedAuthenticationHelper;
import com.oculus.metacam.common.devicelifecyclemanager.DeviceLifecycleManager;
import com.oculus.metacam.common.http.HttpClientProvider;
import com.oculus.metacam.common.http.SharedHttpHelper;
import com.oculus.metacam.common.logging.ALog;
import com.oculus.metacam.common.logging.VrHeadsetLivestreamGenericEvent;
import com.oculus.metacam.common.logging.WithALog;
import com.oculus.metacam.common.sharedparams.SharedParams;
import com.oculus.metacam.ipc.ILivestreamStateListener;
import com.oculus.metacam.livestreaming.LivestreamSessionAction;
import com.oculus.metacam.livestreaming.LivestreamSessionManager;
import com.oculus.metacam.livestreaming.LivestreamTelemetry;
import com.oculus.metacam.xrruntimebroadcaster.XrRuntimeCaptureBroadcaster;
import kotlin.Metadata;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.CoroutineSingletons;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.MutablePropertyReference1Impl;
import kotlin.properties.ObservableProperty;
import kotlin.reflect.KProperty;
import kotlinx.coroutines.BuildersKt__Builders_commonKt;
import kotlinx.coroutines.CoroutineDispatcher;
import kotlinx.coroutines.CoroutineExceptionHandler;
import kotlinx.coroutines.CoroutineScope;
import kotlinx.coroutines.CoroutineScopeKt;
import kotlinx.coroutines.Dispatchers;
import kotlinx.coroutines.SupervisorJobImpl;
import okhttp3.OkHttpClient;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@RequiresApi(29)
@Metadata
/* loaded from: classes.dex */
public final class LivestreamSessionManager implements WithALog {
    public static final /* synthetic */ KProperty<Object>[] $$delegatedProperties = {new MutablePropertyReference1Impl(LivestreamSessionManager.class, "isLivestreaming", "isLivestreaming()Z", 0), new MutablePropertyReference1Impl(LivestreamSessionManager.class, "isLivestreamConnecting", "isLivestreamConnecting()Z", 0), new MutablePropertyReference1Impl(LivestreamSessionManager.class, "sessionId", "getSessionId()Ljava/lang/String;", 0)};

    @NotNull
    public static final Companion Companion = new Companion();

    @Nullable
    public String broadcastId;

    @NotNull
    public final VRVideoBroadcastStreamingConfigBuilderCreatorFactory configBuilderCreatorFactory;

    @NotNull
    public final Context context;

    @NotNull
    public final CoroutineScope defaultScope;

    @NotNull
    public final VRLivestreamGameAudioInput gameAudioInput;

    @NotNull
    public final ObservableProperty isLivestreamConnecting$delegate;

    @NotNull
    public final ObservableProperty isLivestreaming$delegate;

    @Nullable
    public LiveStreamingClient liveStreamingSDKClient;

    @NotNull
    public final LivestreamDeviceLifecycleObserver livestreamDeviceLifecycleObserver;

    @NotNull
    public final LivestreamSessionStateMachine livestreamSessionStateMachine;

    @NotNull
    public final LivestreamStateMachineActionChannelManager livestreamStateMachineActionChannelManager;

    @NotNull
    public final LivestreamTelemetry livestreamTelemetry;

    @NotNull
    public final Handler metacamMainThreadHandler;

    @NotNull
    public final AndroidAudioRecorder micAudioInput;

    @NotNull
    public final ObjectMapper objectMapper;

    @NotNull
    public final LivestreamSessionManager$remoteCallbackList$1 remoteCallbackList;

    @NotNull
    public final ObservableProperty sessionId$delegate;

    @NotNull
    public final SharedAuthenticationHelper sharedAuthenticationHelper;

    @NotNull
    public final SharedHttpHelper sharedHttpHelper;

    @NotNull
    public final OkHttpClient sharedOkHttpClient;

    @NotNull
    public final SharedParams sharedParams;

    @Nullable
    public String videoId;

    @NotNull
    public final EncoderSurfaceVideoInput videoInput;

    @NotNull
    public final XAnalyticsHolder xAnalyticsHolder;

    @NotNull
    public final XrRuntimeCaptureBroadcaster xrRuntimeCaptureBroadcaster;

    @Metadata
    public static final class Companion {
    }

    @Metadata
    public enum LivestreamSessionManagerCommandType {
        PAUSE,
        STOP
    }

    @Metadata
    @DebugMetadata(c = "com.oculus.metacam.livestreaming.LivestreamSessionManager$1", f = "LivestreamSessionManager.kt", l = {84}, m = "invokeSuspend")
    /* renamed from: com.oculus.metacam.livestreaming.LivestreamSessionManager$1, reason: invalid class name */
    public static final class AnonymousClass1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
        public int label;

        public AnonymousClass1(Continuation<? super AnonymousClass1> continuation) {
            super(2, continuation);
        }

        @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
        @NotNull
        public final Continuation<Unit> create(@Nullable Object obj, @NotNull Continuation<?> continuation) {
            return LivestreamSessionManager.this.new AnonymousClass1(continuation);
        }

        @Override // kotlin.jvm.functions.Function2
        public /* bridge */ /* synthetic */ Object invoke(CoroutineScope coroutineScope, Continuation<? super Unit> continuation) {
            return ((AnonymousClass1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
        }

        @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
        @Nullable
        public final Object invokeSuspend(@NotNull Object obj) {
            CoroutineSingletons coroutineSingletons = CoroutineSingletons.COROUTINE_SUSPENDED;
            int i = this.label;
            if (i == 0) {
                ResultKt.throwOnFailure(obj);
                this.label = 1;
                if (LivestreamSessionManager.this.sharedHttpHelper.getGraphQLQueryExecutorForOculusAsync().await(this) == coroutineSingletons) {
                    return coroutineSingletons;
                }
            } else {
                if (i != 1) {
                    throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
                }
                ResultKt.throwOnFailure(obj);
            }
            return Unit.INSTANCE;
        }
    }

    @Metadata
    @DataClassGenerate(equalsHashCode = Mode.KEEP, toString_uniqueJvmName = Mode.KEEP)
    public static final class LivestreamStateListenerInfo {

        @Nullable
        public final String callerPackageName;

        public boolean equals(@Nullable Object obj) {
            if (this == obj) {
                return true;
            }
            return (obj instanceof LivestreamStateListenerInfo) && Intrinsics.areEqual(this.callerPackageName, ((LivestreamStateListenerInfo) obj).callerPackageName);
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
            return "LivestreamStateListenerInfo(callerPackageName=" + this.callerPackageName + ')';
        }

        public LivestreamStateListenerInfo(@Nullable String str) {
            this.callerPackageName = str;
        }

        @Nullable
        public final String getCallerPackageName() {
            return this.callerPackageName;
        }
    }

    /* JADX WARN: Type inference failed for: r0v14, types: [com.oculus.metacam.livestreaming.LivestreamSessionManager$remoteCallbackList$1] */
    public LivestreamSessionManager(@NotNull Context context, @NotNull SharedParams sharedParams, @NotNull OkHttpClient okHttpClient, @NotNull SharedAuthenticationHelper sharedAuthenticationHelper, @NotNull SharedHttpHelper sharedHttpHelper, @NotNull CoroutineDispatcher coroutineDispatcher) {
        Intrinsics.$WrCheckParameter_V1_4(okHttpClient, 3);
        Intrinsics.$WrCheckParameter_V1_4(coroutineDispatcher, 6);
        this.context = context;
        this.sharedParams = sharedParams;
        this.sharedOkHttpClient = okHttpClient;
        this.sharedAuthenticationHelper = sharedAuthenticationHelper;
        this.sharedHttpHelper = sharedHttpHelper;
        this.xAnalyticsHolder = new XAnalyticsAdapterHolder(new XAnalyticsTelemetryAdapter(context, ALog.INSTANCE));
        final Object obj = null;
        CoroutineScope CoroutineScope = CoroutineScopeKt.CoroutineScope(coroutineDispatcher.plus(new SupervisorJobImpl(null)).plus(new LivestreamSessionManager$special$$inlined$CoroutineExceptionHandler$1(CoroutineExceptionHandler.Key, this)));
        this.defaultScope = CoroutineScope;
        BuildersKt__Builders_commonKt.launch$default(CoroutineScope, null, null, new AnonymousClass1(null), 3, null);
        this.configBuilderCreatorFactory = new VRVideoBroadcastStreamingConfigBuilderCreatorFactory(null);
        this.metacamMainThreadHandler = new Handler(Looper.getMainLooper());
        this.objectMapper = new ObjectMapper();
        this.videoInput = new EncoderSurfaceVideoInput(new FixedFramerateSchedulerFactory());
        this.gameAudioInput = new VRLivestreamGameAudioInput();
        AwakeTimeSinceBootClock awakeTimeSinceBootClock = AwakeTimeSinceBootClock.INSTANCE;
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(awakeTimeSinceBootClock);
        this.micAudioInput = new AndroidAudioRecorder(awakeTimeSinceBootClock, 2, -16, false, 48000, 1, null, false);
        this.remoteCallbackList = new RemoteCallbackList<ILivestreamStateListener>() { // from class: com.oculus.metacam.livestreaming.LivestreamSessionManager$remoteCallbackList$1
            @Override // android.os.RemoteCallbackList
            public /* bridge */ /* synthetic */ void onCallbackDied(ILivestreamStateListener iLivestreamStateListener, Object obj2) {
                if (obj2 instanceof LivestreamSessionManager.LivestreamStateListenerInfo) {
                    LivestreamSessionManager.this.logE("onCallbackDied(): remote package name = %s", ((LivestreamSessionManager.LivestreamStateListenerInfo) obj2).getCallerPackageName());
                } else {
                    LivestreamSessionManager.this.logE("onCallbackDied(ILivestreamStateListener)", new Object[0]);
                }
            }
        };
        LivestreamSessionStateMachine livestreamSessionStateMachine = new LivestreamSessionStateMachine(this);
        this.livestreamSessionStateMachine = livestreamSessionStateMachine;
        this.livestreamStateMachineActionChannelManager = new LivestreamStateMachineActionChannelManager(livestreamSessionStateMachine);
        this.livestreamDeviceLifecycleObserver = new LivestreamDeviceLifecycleObserver(this);
        this.livestreamTelemetry = new LivestreamTelemetry();
        this.xrRuntimeCaptureBroadcaster = new XrRuntimeCaptureBroadcaster(this.context);
        final boolean z = false;
        this.isLivestreaming$delegate = new ObservableProperty<Boolean>(z) { // from class: com.oculus.metacam.livestreaming.LivestreamSessionManager$special$$inlined$observable$1
            @Override // kotlin.properties.ObservableProperty
            public void afterChange(@NotNull KProperty<?> kProperty, Boolean bool, Boolean bool2) {
                boolean booleanValue = bool2.booleanValue();
                boolean booleanValue2 = bool.booleanValue();
                LivestreamSessionManager livestreamSessionManager = this;
                livestreamSessionManager.logD("isLivestreaming changed from " + booleanValue2 + " to " + booleanValue, new Object[0]);
                LivestreamSessionManager.access$onIsLivestreamingChange(livestreamSessionManager, booleanValue);
            }
        };
        this.isLivestreamConnecting$delegate = new ObservableProperty<Boolean>(z) { // from class: com.oculus.metacam.livestreaming.LivestreamSessionManager$special$$inlined$observable$2
            @Override // kotlin.properties.ObservableProperty
            public void afterChange(@NotNull KProperty<?> kProperty, Boolean bool, Boolean bool2) {
                boolean booleanValue = bool2.booleanValue();
                boolean booleanValue2 = bool.booleanValue();
                LivestreamSessionManager livestreamSessionManager = this;
                livestreamSessionManager.logD("isLivestreamConnecting changed from " + booleanValue2 + " to " + booleanValue, new Object[0]);
                LivestreamSessionManager.access$onIsLivestreamConnectingChange(livestreamSessionManager, booleanValue);
            }
        };
        this.sessionId$delegate = new ObservableProperty<String>(obj) { // from class: com.oculus.metacam.livestreaming.LivestreamSessionManager$special$$inlined$observable$3
            @Override // kotlin.properties.ObservableProperty
            public void afterChange(@NotNull KProperty<?> kProperty, String str, String str2) {
                this.logD("sessionId changed from " + str + " to " + str2, new Object[0]);
            }
        };
        if (Intrinsics.areEqual(DeviceLifecycleManager.Companion.getInstance().isNetworkAvailable(), true)) {
            sendNetworkBecomeAvailableAction();
        }
        DeviceLifecycleManager.Companion.getInstance().registerDeviceLifecycleObserver(this.livestreamDeviceLifecycleObserver);
    }

    /* JADX WARN: Type inference failed for: r1v11, types: [com.oculus.metacam.livestreaming.LivestreamSessionManager$remoteCallbackList$1] */
    public /* synthetic */ LivestreamSessionManager(Context context, SharedParams sharedParams, OkHttpClient okHttpClient, SharedAuthenticationHelper sharedAuthenticationHelper, SharedHttpHelper sharedHttpHelper, CoroutineDispatcher coroutineDispatcher, int i, DefaultConstructorMarker defaultConstructorMarker) {
        SharedHttpHelper sharedHttpHelper2 = sharedHttpHelper;
        CoroutineDispatcher coroutineDispatcher2 = coroutineDispatcher;
        SharedAuthenticationHelper sharedAuthenticationHelper2 = sharedAuthenticationHelper;
        OkHttpClient okHttpClient2 = okHttpClient;
        SharedParams sharedParams2 = (i & 2) != 0 ? new SharedParams(context) : sharedParams;
        okHttpClient2 = (i & 4) != 0 ? HttpClientProvider.INSTANCE.createOkHttpClient(context, 10L) : okHttpClient2;
        sharedAuthenticationHelper2 = (i & 8) != 0 ? new SharedAuthenticationHelper(context) : sharedAuthenticationHelper2;
        sharedHttpHelper2 = (i & 16) != 0 ? new SharedHttpHelper(context, sharedAuthenticationHelper2, sharedParams2, okHttpClient2, null, 16, null) : sharedHttpHelper2;
        coroutineDispatcher2 = (i & 32) != 0 ? Dispatchers.Default : coroutineDispatcher2;
        Intrinsics.$WrCheckParameter_V1_4(okHttpClient2, 3);
        Intrinsics.$WrCheckParameter_V1_4(coroutineDispatcher2, 6);
        this.context = context;
        this.sharedParams = sharedParams2;
        this.sharedOkHttpClient = okHttpClient2;
        this.sharedAuthenticationHelper = sharedAuthenticationHelper2;
        this.sharedHttpHelper = sharedHttpHelper2;
        this.xAnalyticsHolder = new XAnalyticsAdapterHolder(new XAnalyticsTelemetryAdapter(context, ALog.INSTANCE));
        final Object obj = null;
        CoroutineScope CoroutineScope = CoroutineScopeKt.CoroutineScope(coroutineDispatcher2.plus(new SupervisorJobImpl(null)).plus(new LivestreamSessionManager$special$$inlined$CoroutineExceptionHandler$1(CoroutineExceptionHandler.Key, this)));
        this.defaultScope = CoroutineScope;
        BuildersKt__Builders_commonKt.launch$default(CoroutineScope, null, null, new AnonymousClass1(null), 3, null);
        this.configBuilderCreatorFactory = new VRVideoBroadcastStreamingConfigBuilderCreatorFactory(null);
        this.metacamMainThreadHandler = new Handler(Looper.getMainLooper());
        this.objectMapper = new ObjectMapper();
        this.videoInput = new EncoderSurfaceVideoInput(new FixedFramerateSchedulerFactory());
        this.gameAudioInput = new VRLivestreamGameAudioInput();
        AwakeTimeSinceBootClock awakeTimeSinceBootClock = AwakeTimeSinceBootClock.INSTANCE;
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(awakeTimeSinceBootClock);
        this.micAudioInput = new AndroidAudioRecorder(awakeTimeSinceBootClock, 2, -16, false, 48000, 1, null, false);
        this.remoteCallbackList = new RemoteCallbackList<ILivestreamStateListener>() { // from class: com.oculus.metacam.livestreaming.LivestreamSessionManager$remoteCallbackList$1
            @Override // android.os.RemoteCallbackList
            public /* bridge */ /* synthetic */ void onCallbackDied(ILivestreamStateListener iLivestreamStateListener, Object obj2) {
                if (obj2 instanceof LivestreamSessionManager.LivestreamStateListenerInfo) {
                    LivestreamSessionManager.this.logE("onCallbackDied(): remote package name = %s", ((LivestreamSessionManager.LivestreamStateListenerInfo) obj2).getCallerPackageName());
                } else {
                    LivestreamSessionManager.this.logE("onCallbackDied(ILivestreamStateListener)", new Object[0]);
                }
            }
        };
        LivestreamSessionStateMachine livestreamSessionStateMachine = new LivestreamSessionStateMachine(this);
        this.livestreamSessionStateMachine = livestreamSessionStateMachine;
        this.livestreamStateMachineActionChannelManager = new LivestreamStateMachineActionChannelManager(livestreamSessionStateMachine);
        this.livestreamDeviceLifecycleObserver = new LivestreamDeviceLifecycleObserver(this);
        this.livestreamTelemetry = new LivestreamTelemetry();
        this.xrRuntimeCaptureBroadcaster = new XrRuntimeCaptureBroadcaster(this.context);
        final boolean z = false;
        this.isLivestreaming$delegate = new ObservableProperty<Boolean>(z) { // from class: com.oculus.metacam.livestreaming.LivestreamSessionManager$special$$inlined$observable$1
            @Override // kotlin.properties.ObservableProperty
            public void afterChange(@NotNull KProperty<?> kProperty, Boolean bool, Boolean bool2) {
                boolean booleanValue = bool2.booleanValue();
                boolean booleanValue2 = bool.booleanValue();
                LivestreamSessionManager livestreamSessionManager = this;
                livestreamSessionManager.logD("isLivestreaming changed from " + booleanValue2 + " to " + booleanValue, new Object[0]);
                LivestreamSessionManager.access$onIsLivestreamingChange(livestreamSessionManager, booleanValue);
            }
        };
        this.isLivestreamConnecting$delegate = new ObservableProperty<Boolean>(z) { // from class: com.oculus.metacam.livestreaming.LivestreamSessionManager$special$$inlined$observable$2
            @Override // kotlin.properties.ObservableProperty
            public void afterChange(@NotNull KProperty<?> kProperty, Boolean bool, Boolean bool2) {
                boolean booleanValue = bool2.booleanValue();
                boolean booleanValue2 = bool.booleanValue();
                LivestreamSessionManager livestreamSessionManager = this;
                livestreamSessionManager.logD("isLivestreamConnecting changed from " + booleanValue2 + " to " + booleanValue, new Object[0]);
                LivestreamSessionManager.access$onIsLivestreamConnectingChange(livestreamSessionManager, booleanValue);
            }
        };
        this.sessionId$delegate = new ObservableProperty<String>(obj) { // from class: com.oculus.metacam.livestreaming.LivestreamSessionManager$special$$inlined$observable$3
            @Override // kotlin.properties.ObservableProperty
            public void afterChange(@NotNull KProperty<?> kProperty, String str, String str2) {
                this.logD("sessionId changed from " + str + " to " + str2, new Object[0]);
            }
        };
        if (Intrinsics.areEqual(DeviceLifecycleManager.Companion.getInstance().isNetworkAvailable(), true)) {
            sendNetworkBecomeAvailableAction();
        }
        DeviceLifecycleManager.Companion.getInstance().registerDeviceLifecycleObserver(this.livestreamDeviceLifecycleObserver);
    }

    public static final /* synthetic */ LiveStreamingClient access$createLiveStreamingSDKClient(LivestreamSessionManager livestreamSessionManager, LiveStreamingConfig liveStreamingConfig) {
        WithALog.DefaultImpls.logD(livestreamSessionManager, "createLiveStreamingSDKClient()", new Object[0]);
        LiveStreamingClientBuilder liveStreamingClientBuilder = new LiveStreamingClientBuilder(liveStreamingConfig, new LivestreamSessionManager$createLiveStreamingSDKClient$clientBuilder$1(livestreamSessionManager), livestreamSessionManager.metacamMainThreadHandler);
        EncoderSurfaceVideoInput encoderSurfaceVideoInput = livestreamSessionManager.videoInput;
        Intrinsics.$WrCheckParameter_V1_4(encoderSurfaceVideoInput, 0);
        liveStreamingClientBuilder.videoInputs.add(encoderSurfaceVideoInput);
        liveStreamingClientBuilder.addAudioTrack(livestreamSessionManager.gameAudioInput);
        liveStreamingClientBuilder.addAudioTrack(livestreamSessionManager.micAudioInput);
        liveStreamingClientBuilder.addService(new AudioMultiTrackSupport());
        liveStreamingClientBuilder.addService(new LiveTraceServiceProviderHolder());
        liveStreamingClientBuilder.addService(new XAnalyticsEventLogWriterProviderHolder(livestreamSessionManager.xAnalyticsHolder, false));
        liveStreamingClientBuilder.addService(new SessionLogger(null));
        liveStreamingClientBuilder.addService(new LiveStreamingTsLogServiceProviderHolder(null, 0, false));
        return liveStreamingClientBuilder.build(livestreamSessionManager.context);
    }

    public static final /* synthetic */ void access$onIsLivestreamConnectingChange(LivestreamSessionManager livestreamSessionManager, boolean z) {
        if (z) {
            livestreamSessionManager.context.sendBroadcast(new Intent("com.oculus.metacam.LIVESTREAM_INITIALIZING"));
        } else {
            livestreamSessionManager.context.sendBroadcast(new Intent("com.oculus.metacam.LIVESTREAM_EXIT_CONNECTING"));
        }
    }

    public static final /* synthetic */ void access$onIsLivestreamingChange(LivestreamSessionManager livestreamSessionManager, boolean z) {
        LivestreamSessionManager$remoteCallbackList$1 livestreamSessionManager$remoteCallbackList$1 = livestreamSessionManager.remoteCallbackList;
        int beginBroadcast = livestreamSessionManager$remoteCallbackList$1.beginBroadcast();
        while (beginBroadcast > 0) {
            beginBroadcast--;
            try {
                livestreamSessionManager$remoteCallbackList$1.getBroadcastItem(beginBroadcast).onChange(z);
            } catch (RemoteException e) {
                livestreamSessionManager.logE(e, "ILivestreamingStateListener.onChange() error", new Object[0]);
            }
        }
        livestreamSessionManager$remoteCallbackList$1.finishBroadcast();
    }

    @MainThread
    public static final LiveStreamingClient createLiveStreamingSDKClient(LivestreamSessionManager livestreamSessionManager, LiveStreamingConfig liveStreamingConfig) {
        WithALog.DefaultImpls.logD(livestreamSessionManager, "createLiveStreamingSDKClient()", new Object[0]);
        LiveStreamingClientBuilder liveStreamingClientBuilder = new LiveStreamingClientBuilder(liveStreamingConfig, new LivestreamSessionManager$createLiveStreamingSDKClient$clientBuilder$1(livestreamSessionManager), livestreamSessionManager.metacamMainThreadHandler);
        EncoderSurfaceVideoInput encoderSurfaceVideoInput = livestreamSessionManager.videoInput;
        Intrinsics.$WrCheckParameter_V1_4(encoderSurfaceVideoInput, 0);
        liveStreamingClientBuilder.videoInputs.add(encoderSurfaceVideoInput);
        liveStreamingClientBuilder.addAudioTrack(livestreamSessionManager.gameAudioInput);
        liveStreamingClientBuilder.addAudioTrack(livestreamSessionManager.micAudioInput);
        liveStreamingClientBuilder.addService(new AudioMultiTrackSupport());
        liveStreamingClientBuilder.addService(new LiveTraceServiceProviderHolder());
        liveStreamingClientBuilder.addService(new XAnalyticsEventLogWriterProviderHolder(livestreamSessionManager.xAnalyticsHolder, false));
        liveStreamingClientBuilder.addService(new SessionLogger(null));
        liveStreamingClientBuilder.addService(new LiveStreamingTsLogServiceProviderHolder(null, 0, false));
        return liveStreamingClientBuilder.build(livestreamSessionManager.context);
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    @NotNull
    public Class<?> getLabel() {
        return getClass();
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Nullable
    public final synchronized String getSessionId() {
        return (String) this.sessionId$delegate.value;
    }

    public final void initializeLivestream() {
        WithALog.DefaultImpls.logD(this, "initializeLivestream()", new Object[0]);
        setSessionId(this, SafeUUIDGenerator.randomUUID().toString());
        LivestreamTelemetry livestreamTelemetry = this.livestreamTelemetry;
        livestreamTelemetry.logger.log(new VrHeadsetLivestreamGenericEvent(LivestreamTelemetry.LivestreamSubEventType.INITIALIZE.toString(), getSessionId(), null, null, null, null, null, 124, null));
        BuildersKt__Builders_commonKt.launch$default(this.defaultScope, null, null, new LivestreamSessionManager$initializeLivestream$1(this, null), 3, null);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final synchronized boolean isLivestreamConnecting() {
        return ((Boolean) this.isLivestreamConnecting$delegate.value).booleanValue();
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final synchronized boolean isLivestreaming() {
        return ((Boolean) this.isLivestreaming$delegate.value).booleanValue();
    }

    public void logD(@NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logD(this, str, objArr);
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

    public final void onLivestreamStateChange() {
        boolean isLivestreaming = isLivestreaming();
        LivestreamSessionStateMachine livestreamSessionStateMachine = this.livestreamSessionStateMachine;
        if (isLivestreaming != livestreamSessionStateMachine.getCurrentState().isLivestreaming()) {
            setLivestreaming(livestreamSessionStateMachine.getCurrentState().isLivestreaming());
        }
        if (isLivestreamConnecting() != livestreamSessionStateMachine.getCurrentState().isLivestreamConnecting()) {
            setLivestreamConnecting(livestreamSessionStateMachine.getCurrentState().isLivestreamConnecting());
        }
    }

    public final void sendInitializationFailedAction(@NotNull String str) {
        this.livestreamStateMachineActionChannelManager.sendAction(new LivestreamSessionAction.InitializationFailed(str));
    }

    public final void sendInitializationSucceededAction() {
        this.livestreamStateMachineActionChannelManager.sendAction(new LivestreamSessionAction.InitializationSucceeded());
    }

    public final void sendNetworkBecomeAvailableAction() {
        this.livestreamStateMachineActionChannelManager.sendAction(new LivestreamSessionAction.NetworkBecomeAvailable());
    }

    public final void sendStartSucceededAction() {
        this.livestreamStateMachineActionChannelManager.sendAction(new LivestreamSessionAction.StartSucceeded());
    }

    public final void sendStreamingErrorAction(@NotNull String str) {
        this.livestreamStateMachineActionChannelManager.sendAction(new LivestreamSessionAction.StreamingError(str));
    }

    private final synchronized void setLivestreamConnecting(boolean z) {
        this.isLivestreamConnecting$delegate.setValue(this, $$delegatedProperties[1], Boolean.valueOf(z));
    }

    private final synchronized void setLivestreaming(boolean z) {
        this.isLivestreaming$delegate.setValue(this, $$delegatedProperties[0], Boolean.valueOf(z));
    }

    public static final synchronized void setSessionId(LivestreamSessionManager livestreamSessionManager, String str) {
        synchronized (livestreamSessionManager) {
            livestreamSessionManager.sessionId$delegate.setValue(livestreamSessionManager, $$delegatedProperties[2], str);
        }
    }

    public final void startLivestream() {
        WithALog.DefaultImpls.logD(this, "LivestreamSessionManager startLivestream", new Object[0]);
        this.videoInput.encoderInputSurface.setListener(new LivestreamSessionManager$startLivestream$1(this));
        LiveStreamingClient liveStreamingClient = this.liveStreamingSDKClient;
        if (liveStreamingClient != null) {
            this.micAudioInput.startAudioRecording();
            liveStreamingClient.start();
        } else {
            WithALog.DefaultImpls.logE(this, "liveStreamingSDKClient is null when starting livestream", new Object[0]);
            this.livestreamStateMachineActionChannelManager.sendAction(new LivestreamSessionAction.StartFailed("start_livestream_with_null_sdk_client"));
        }
    }

    public final void stopLivestreamByError(@NotNull String str) {
        Intrinsics.$WrCheckParameter_V1_4(str, 0);
        WithALog.DefaultImpls.logD(this, "stopLivestreamByError message: %s", str);
        this.livestreamTelemetry.reportLivestreamError(getSessionId(), this.videoId, this.broadcastId, str);
        stopLivestreamInternal();
    }

    public final void stopLivestreamByUser() {
        WithALog.DefaultImpls.logD(this, "stopLivestreamByUser", new Object[0]);
        LivestreamTelemetry livestreamTelemetry = this.livestreamTelemetry;
        livestreamTelemetry.logger.log(new VrHeadsetLivestreamGenericEvent(LivestreamTelemetry.LivestreamSubEventType.STOP.toString(), getSessionId(), this.videoId, this.broadcastId, null, null, null, 112, null));
        stopLivestreamInternal();
    }

    private final void stopLivestreamInternal() {
        stopSurfaceReadWrite$arvr_projects_metacam_java_com_oculus_metacam_livestreaming_livestreaming(LivestreamSessionManagerCommandType.STOP);
        this.liveStreamingSDKClient = null;
        AndroidAudioRecorder.stopAudioRecording$default(this.micAudioInput, null, 1, null);
        BuildersKt__Builders_commonKt.launch$default(this.defaultScope, null, null, new LivestreamSessionManager$stopLivestreamInternal$1(this, this.videoId, null), 3, null);
        this.videoId = null;
        this.broadcastId = null;
        setSessionId(this, null);
    }

    public final void stopSurfaceReadWrite$arvr_projects_metacam_java_com_oculus_metacam_livestreaming_livestreaming(@NotNull LivestreamSessionManagerCommandType livestreamSessionManagerCommandType) {
        Intrinsics.$WrCheckParameter_V1_4(livestreamSessionManagerCommandType, 0);
        BuildersKt__Builders_commonKt.launch$default(this.defaultScope, null, null, new LivestreamSessionManager$stopSurfaceReadWrite$1(this, this.liveStreamingSDKClient, livestreamSessionManagerCommandType, null), 3, null);
    }
}
