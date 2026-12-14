package com.facebook.mediastreaming.client.livestreaming;

import android.content.IntentFilter;
import android.os.Handler;
import com.facebook.common.networkreachability.AndroidReachabilityListener;
import com.facebook.debug.log.BLog;
import com.facebook.jni.HybridData;
import com.facebook.mediastreaming.client.livestreaming.LiveStreamingClient;
import com.facebook.mediastreaming.client.livestreaming.LiveStreamingClientImpl;
import com.facebook.mediastreaming.client.livestreaming.config.LiveStreamingConfig;
import com.facebook.mediastreaming.client.livestreaming.interfaces.ServiceProviderHolder;
import com.facebook.mediastreaming.opt.source.audio.AndroidAudioInput;
import com.facebook.mediastreaming.opt.source.event.AndroidEventMessageInputSource;
import com.facebook.mediastreaming.opt.source.video.AndroidVideoInput;
import com.facebook.mediastreaming.opt.transport.NetworkReachabilityListener;
import com.facebook.mediastreaming.opt.transport.SSLFactoryHolder;
import com.facebook.mediastreaming.opt.transport.SpeedTestStatus;
import com.facebook.mediastreaming.opt.transport.TraceEventObserverHolder;
import com.facebook.mediastreaming.opt.transport.TransportCallbacks;
import com.facebook.mediastreaming.opt.transport.TransportError;
import com.facebook.mediastreaming.opt.transport.TransportEvent;
import com.facebook.mediastreaming.opt.transport.TransportSinkFactoryHolder;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.soloader.SoLoader;
import java.util.List;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@DoNotStrip
@Metadata
/* loaded from: classes.dex */
public final class LiveStreamingClientImpl implements LiveStreamingClient {

    @NotNull
    public static final Companion Companion = new Companion();

    @DoNotStrip
    @NotNull
    public final HybridData mHybridData;

    @NotNull
    public final LiveStreamingSessionCallbacksDelegate sessionCallbacksDelegate;

    @NotNull
    public final TransportCallbacksDelegate transportCallbacksDelegate;

    @Metadata
    public static final class Companion {
    }

    @JvmStatic
    public static final native HybridData initHybrid(LiveStreamingConfig liveStreamingConfig, LiveStreamingClient.LiveStreamingSessionCallbacks liveStreamingSessionCallbacks, AndroidVideoInput androidVideoInput, List<? extends AndroidAudioInput> list, AndroidEventMessageInputSource androidEventMessageInputSource, TransportCallbacks transportCallbacks, TransportSinkFactoryHolder transportSinkFactoryHolder, SSLFactoryHolder sSLFactoryHolder, List<? extends ServiceProviderHolder> list2, TraceEventObserverHolder traceEventObserverHolder);

    @Override // com.facebook.mediastreaming.client.livestreaming.LiveStreamingClient
    public native void pause(boolean z);

    @Override // com.facebook.mediastreaming.client.livestreaming.LiveStreamingClient
    public native void resume();

    public native void setAudioEnhancementBypass(boolean z);

    @Override // com.facebook.mediastreaming.client.livestreaming.LiveStreamingClient
    public native void start();

    @Override // com.facebook.mediastreaming.client.livestreaming.LiveStreamingClient
    public native void stop(boolean z);

    public native void updateAspectRatio(float f);

    public native void updateAudioEnhancementEngine(boolean z, boolean z2);

    public native void updateConfig(@Nullable LiveStreamingConfig liveStreamingConfig);

    @Metadata
    public static final class LiveStreamingSessionCallbacksDelegate implements LiveStreamingClient.LiveStreamingSessionCallbacks {

        @NotNull
        public final Handler handler;

        @Nullable
        public final NetworkReachabilityListener reachabilityListener;

        @Nullable
        public LiveStreamingClient.LiveStreamingSessionCallbacks wrapped;

        public LiveStreamingSessionCallbacksDelegate(@Nullable LiveStreamingClient.LiveStreamingSessionCallbacks liveStreamingSessionCallbacks, @NotNull Handler handler, @Nullable NetworkReachabilityListener networkReachabilityListener) {
            this.wrapped = liveStreamingSessionCallbacks;
            this.handler = handler;
            this.reachabilityListener = networkReachabilityListener;
            if (networkReachabilityListener != null) {
                networkReachabilityListener.context.registerReceiver(networkReachabilityListener.connectivityReceiver, new IntentFilter("android.net.conn.CONNECTIVITY_CHANGE"));
                NetworkReachabilityListener.recordNetworkStateChanged(networkReachabilityListener);
            }
            if (this.wrapped != null) {
                if (this.reachabilityListener == null) {
                    BLog.w("LiveStreamingClientImpl", "Network Reachability Listener is null");
                    return;
                }
                return;
            }
            throw new IllegalStateException("Required value was null.".toString());
        }

        @Override // com.facebook.mediastreaming.client.livestreaming.LiveStreamingClient.LiveStreamingSessionCallbacks
        public void onError(final int i, @NotNull final String str, @NotNull final String str2, @NotNull final String str3, @NotNull final String str4) {
            Intrinsics.$WrCheckParameter_V1_4(str, 1);
            Intrinsics.$WrCheckParameter_V1_4(str2, 2);
            Intrinsics.$WrCheckParameter_V1_4(str3, 3);
            Intrinsics.$WrCheckParameter_V1_4(str4, 4);
            this.handler.post(new Runnable() { // from class: com.facebook.mediastreaming.client.livestreaming.LiveStreamingClientImpl$LiveStreamingSessionCallbacksDelegate$onError$1
                @Override // java.lang.Runnable
                public final void run() {
                    LiveStreamingClient.LiveStreamingSessionCallbacks liveStreamingSessionCallbacks = LiveStreamingClientImpl.LiveStreamingSessionCallbacksDelegate.this.wrapped;
                    if (liveStreamingSessionCallbacks != null) {
                        liveStreamingSessionCallbacks.onError(i, str, str2, str3, str4);
                    }
                }
            });
        }

        @Override // com.facebook.mediastreaming.client.livestreaming.LiveStreamingClient.LiveStreamingSessionCallbacks
        public void onInitialized() {
            this.handler.post(new Runnable() { // from class: com.facebook.mediastreaming.client.livestreaming.LiveStreamingClientImpl$LiveStreamingSessionCallbacksDelegate$onInitialized$1
                @Override // java.lang.Runnable
                public final void run() {
                    LiveStreamingClient.LiveStreamingSessionCallbacks liveStreamingSessionCallbacks = LiveStreamingClientImpl.LiveStreamingSessionCallbacksDelegate.this.wrapped;
                    if (liveStreamingSessionCallbacks != null) {
                        liveStreamingSessionCallbacks.onInitialized();
                    }
                }
            });
        }

        @Override // com.facebook.mediastreaming.client.livestreaming.LiveStreamingClient.LiveStreamingSessionCallbacks
        public void onPaused() {
            this.handler.post(new Runnable() { // from class: com.facebook.mediastreaming.client.livestreaming.LiveStreamingClientImpl$LiveStreamingSessionCallbacksDelegate$onPaused$1
                @Override // java.lang.Runnable
                public final void run() {
                    LiveStreamingClient.LiveStreamingSessionCallbacks liveStreamingSessionCallbacks = LiveStreamingClientImpl.LiveStreamingSessionCallbacksDelegate.this.wrapped;
                    if (liveStreamingSessionCallbacks != null) {
                        liveStreamingSessionCallbacks.onPaused();
                    }
                }
            });
        }

        @Override // com.facebook.mediastreaming.client.livestreaming.LiveStreamingClient.LiveStreamingSessionCallbacks
        public void onReleased() {
            this.handler.post(new Runnable() { // from class: com.facebook.mediastreaming.client.livestreaming.LiveStreamingClientImpl$LiveStreamingSessionCallbacksDelegate$onReleased$1
                @Override // java.lang.Runnable
                public final void run() {
                    LiveStreamingClientImpl.LiveStreamingSessionCallbacksDelegate liveStreamingSessionCallbacksDelegate = LiveStreamingClientImpl.LiveStreamingSessionCallbacksDelegate.this;
                    LiveStreamingClient.LiveStreamingSessionCallbacks liveStreamingSessionCallbacks = liveStreamingSessionCallbacksDelegate.wrapped;
                    if (liveStreamingSessionCallbacks != null) {
                        liveStreamingSessionCallbacks.onReleased();
                    }
                    NetworkReachabilityListener networkReachabilityListener = liveStreamingSessionCallbacksDelegate.reachabilityListener;
                    if (networkReachabilityListener != null) {
                        try {
                            networkReachabilityListener.context.unregisterReceiver(networkReachabilityListener.connectivityReceiver);
                        } catch (IllegalArgumentException e) {
                            BLog.e("NetworkReachabilityListener", "unregisterReceiver failed", e);
                        }
                    }
                }
            });
        }

        @Override // com.facebook.mediastreaming.client.livestreaming.LiveStreamingClient.LiveStreamingSessionCallbacks
        public void onResumed() {
            this.handler.post(new Runnable() { // from class: com.facebook.mediastreaming.client.livestreaming.LiveStreamingClientImpl$LiveStreamingSessionCallbacksDelegate$onResumed$1
                @Override // java.lang.Runnable
                public final void run() {
                    LiveStreamingClient.LiveStreamingSessionCallbacks liveStreamingSessionCallbacks = LiveStreamingClientImpl.LiveStreamingSessionCallbacksDelegate.this.wrapped;
                    if (liveStreamingSessionCallbacks != null) {
                        liveStreamingSessionCallbacks.onResumed();
                    }
                }
            });
        }

        @Override // com.facebook.mediastreaming.client.livestreaming.LiveStreamingClient.LiveStreamingSessionCallbacks
        public void onStarted() {
            this.handler.post(new Runnable() { // from class: com.facebook.mediastreaming.client.livestreaming.LiveStreamingClientImpl$LiveStreamingSessionCallbacksDelegate$onStarted$1
                @Override // java.lang.Runnable
                public final void run() {
                    LiveStreamingClient.LiveStreamingSessionCallbacks liveStreamingSessionCallbacks = LiveStreamingClientImpl.LiveStreamingSessionCallbacksDelegate.this.wrapped;
                    if (liveStreamingSessionCallbacks != null) {
                        liveStreamingSessionCallbacks.onStarted();
                    }
                }
            });
        }

        @Override // com.facebook.mediastreaming.client.livestreaming.LiveStreamingClient.LiveStreamingSessionCallbacks
        public void onStopped() {
            this.handler.post(new Runnable() { // from class: com.facebook.mediastreaming.client.livestreaming.LiveStreamingClientImpl$LiveStreamingSessionCallbacksDelegate$onStopped$1
                @Override // java.lang.Runnable
                public final void run() {
                    LiveStreamingClient.LiveStreamingSessionCallbacks liveStreamingSessionCallbacks = LiveStreamingClientImpl.LiveStreamingSessionCallbacksDelegate.this.wrapped;
                    if (liveStreamingSessionCallbacks != null) {
                        liveStreamingSessionCallbacks.onStopped();
                    }
                }
            });
        }
    }

    @Metadata
    public static final class TransportCallbacksDelegate implements TransportCallbacks {

        @NotNull
        public final Handler handler;

        @Nullable
        public TransportCallbacks transportCallbacks;

        public TransportCallbacksDelegate(@Nullable TransportCallbacks transportCallbacks, @NotNull Handler handler) {
            this.transportCallbacks = transportCallbacks;
            this.handler = handler;
        }

        @Override // com.facebook.mediastreaming.opt.transport.TransportCallbacks
        public void onSpeedTestResult(@NotNull final SpeedTestStatus speedTestStatus) {
            Intrinsics.$WrCheckParameter_V1_4(speedTestStatus, 0);
            this.handler.post(new Runnable() { // from class: com.facebook.mediastreaming.client.livestreaming.LiveStreamingClientImpl$TransportCallbacksDelegate$onSpeedTestResult$1
                @Override // java.lang.Runnable
                public final void run() {
                    TransportCallbacks transportCallbacks = LiveStreamingClientImpl.TransportCallbacksDelegate.this.transportCallbacks;
                    if (transportCallbacks != null) {
                        transportCallbacks.onSpeedTestResult(speedTestStatus);
                    }
                }
            });
        }

        @Override // com.facebook.mediastreaming.opt.transport.TransportCallbacks
        public void onTransportEvent(@NotNull final TransportEvent transportEvent, @Nullable final TransportError transportError) {
            Intrinsics.$WrCheckParameter_V1_4(transportEvent, 0);
            this.handler.post(new Runnable() { // from class: com.facebook.mediastreaming.client.livestreaming.LiveStreamingClientImpl$TransportCallbacksDelegate$onTransportEvent$1
                @Override // java.lang.Runnable
                public final void run() {
                    TransportCallbacks transportCallbacks = LiveStreamingClientImpl.TransportCallbacksDelegate.this.transportCallbacks;
                    if (transportCallbacks != null) {
                        transportCallbacks.onTransportEvent(transportEvent, transportError);
                    }
                }
            });
        }
    }

    static {
        SoLoader.loadLibrary("mediastreaming");
    }

    public LiveStreamingClientImpl(@NotNull LiveStreamingConfig liveStreamingConfig, @NotNull AndroidVideoInput androidVideoInput, @NotNull List<? extends AndroidAudioInput> list, @Nullable AndroidEventMessageInputSource androidEventMessageInputSource, @NotNull LiveStreamingClient.LiveStreamingSessionCallbacks liveStreamingSessionCallbacks, @NotNull Handler handler, @Nullable TransportCallbacks transportCallbacks, @Nullable TransportSinkFactoryHolder transportSinkFactoryHolder, @NotNull SSLFactoryHolder sSLFactoryHolder, @NotNull List<? extends ServiceProviderHolder> list2, @Nullable AndroidReachabilityListener.NetworkTypeProvider networkTypeProvider, @Nullable TraceEventObserverHolder traceEventObserverHolder) {
        Intrinsics.$WrCheckParameter_V1_4(liveStreamingConfig, 1);
        Intrinsics.$WrCheckParameter_V1_4(androidVideoInput, 2);
        Intrinsics.$WrCheckParameter_V1_4(list, 3);
        Intrinsics.$WrCheckParameter_V1_4(liveStreamingSessionCallbacks, 5);
        Intrinsics.$WrCheckParameter_V1_4(handler, 6);
        Intrinsics.$WrCheckParameter_V1_4(sSLFactoryHolder, 9);
        Intrinsics.$WrCheckParameter_V1_4(list2, 10);
        LiveStreamingSessionCallbacksDelegate liveStreamingSessionCallbacksDelegate = new LiveStreamingSessionCallbacksDelegate(liveStreamingSessionCallbacks, handler, networkTypeProvider);
        this.sessionCallbacksDelegate = liveStreamingSessionCallbacksDelegate;
        TransportCallbacksDelegate transportCallbacksDelegate = new TransportCallbacksDelegate(transportCallbacks, handler);
        this.transportCallbacksDelegate = transportCallbacksDelegate;
        this.mHybridData = initHybrid(liveStreamingConfig, liveStreamingSessionCallbacksDelegate, androidVideoInput, list, androidEventMessageInputSource, transportCallbacksDelegate, transportSinkFactoryHolder, sSLFactoryHolder, list2, traceEventObserverHolder);
    }
}
