package com.facebook.mediastreaming.client.livestreaming;

import android.content.Context;
import android.os.Handler;
import com.facebook.mediastreaming.client.livestreaming.LiveStreamingClient;
import com.facebook.mediastreaming.client.livestreaming.config.LiveStreamingConfig;
import com.facebook.mediastreaming.client.livestreaming.interfaces.ServiceProviderHolder;
import com.facebook.mediastreaming.opt.source.audio.AndroidAudioInput;
import com.facebook.mediastreaming.opt.source.event.AndroidEventMessageInputSource;
import com.facebook.mediastreaming.opt.source.video.AndroidVideoInput;
import com.facebook.mediastreaming.opt.transport.DefaultSSLFactoryHolder;
import com.facebook.mediastreaming.opt.transport.NetworkReachabilityListener;
import com.facebook.mediastreaming.opt.transport.SSLFactoryHolder;
import com.facebook.mediastreaming.opt.transport.TraceEventObserverHolder;
import com.facebook.mediastreaming.opt.transport.TransportCallbacks;
import com.facebook.mediastreaming.opt.transport.TransportSinkFactoryHolder;
import com.google.common.base.Preconditions;
import java.util.ArrayList;
import java.util.List;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
/* loaded from: classes.dex */
public final class LiveStreamingClientBuilder {

    @NotNull
    public final List<AndroidAudioInput> audioInputs;

    @NotNull
    public final Handler callbackHandler;

    @NotNull
    public final LiveStreamingClient.LiveStreamingSessionCallbacks callbacks;

    @NotNull
    public final LiveStreamingConfig config;

    @NotNull
    public final List<AndroidEventMessageInputSource> eventMessageInputSources;

    @Nullable
    public TraceEventObserverHolder eventObserverHolder;

    @Nullable
    public NetworkReachabilityListener reachabilityListener;

    @NotNull
    public final List<ServiceProviderHolder> serviceProviders;

    @Nullable
    public SSLFactoryHolder sslFactoryHolder;

    @Nullable
    public TransportCallbacks transportCallbacks;

    @Nullable
    public TransportSinkFactoryHolder transportSinkFactoryHolder;

    @NotNull
    public final List<AndroidVideoInput> videoInputs;

    public LiveStreamingClientBuilder(@NotNull LiveStreamingConfig liveStreamingConfig, @NotNull LiveStreamingClient.LiveStreamingSessionCallbacks liveStreamingSessionCallbacks, @NotNull Handler handler) {
        Intrinsics.$WrCheckParameter_V1_4(liveStreamingSessionCallbacks, 2);
        Intrinsics.$WrCheckParameter_V1_4(handler, 3);
        this.config = liveStreamingConfig;
        this.callbacks = liveStreamingSessionCallbacks;
        this.callbackHandler = handler;
        this.videoInputs = new ArrayList();
        this.audioInputs = new ArrayList();
        this.eventMessageInputSources = new ArrayList();
        this.serviceProviders = new ArrayList();
    }

    @NotNull
    public final LiveStreamingClientBuilder addAudioTrack(@NotNull AndroidAudioInput androidAudioInput) {
        Intrinsics.$WrCheckParameter_V1_4(androidAudioInput, 0);
        this.audioInputs.add(androidAudioInput);
        return this;
    }

    @NotNull
    public final LiveStreamingClientBuilder addService(@NotNull ServiceProviderHolder serviceProviderHolder) {
        Intrinsics.$WrCheckParameter_V1_4(serviceProviderHolder, 0);
        this.serviceProviders.add(serviceProviderHolder);
        return this;
    }

    @NotNull
    public final LiveStreamingClient build(@NotNull Context context) {
        Intrinsics.$WrCheckParameter_V1_4(context, 0);
        List<AndroidAudioInput> list = this.audioInputs;
        Preconditions.checkState(!list.isEmpty(), "Must specify at least one audio track", new Object[0]);
        List<AndroidVideoInput> list2 = this.videoInputs;
        Preconditions.checkState(list2.size() == 1, "Only single video track supported!", new Object[0]);
        if (this.reachabilityListener == null) {
            NetworkReachabilityListener networkReachabilityListener = NetworkReachabilityListener.instance;
            if (networkReachabilityListener == null) {
                Context applicationContext = context.getApplicationContext();
                Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(applicationContext);
                networkReachabilityListener = new NetworkReachabilityListener(applicationContext);
                NetworkReachabilityListener.instance = networkReachabilityListener;
            }
            this.reachabilityListener = networkReachabilityListener;
        }
        if (this.sslFactoryHolder == null) {
            this.sslFactoryHolder = DefaultSSLFactoryHolder.create(context);
        }
        LiveStreamingConfig liveStreamingConfig = this.config;
        AndroidVideoInput androidVideoInput = list2.get(0);
        List<AndroidEventMessageInputSource> list3 = this.eventMessageInputSources;
        Intrinsics.$WrCheckParameter_V1_4(list3, 0);
        AndroidEventMessageInputSource remove = list3.isEmpty() ? null : list3.remove(0);
        LiveStreamingClient.LiveStreamingSessionCallbacks liveStreamingSessionCallbacks = this.callbacks;
        Handler handler = this.callbackHandler;
        TransportCallbacks transportCallbacks = this.transportCallbacks;
        TransportSinkFactoryHolder transportSinkFactoryHolder = this.transportSinkFactoryHolder;
        SSLFactoryHolder sSLFactoryHolder = this.sslFactoryHolder;
        if (sSLFactoryHolder != null) {
            return new LiveStreamingClientImpl(liveStreamingConfig, androidVideoInput, list, remove, liveStreamingSessionCallbacks, handler, transportCallbacks, transportSinkFactoryHolder, sSLFactoryHolder, this.serviceProviders, this.reachabilityListener, this.eventObserverHolder);
        }
        throw new IllegalStateException("Required value was null.".toString());
    }
}
