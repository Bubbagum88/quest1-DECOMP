package com.oculus.realtimeinfra.requeststream.dgw;

import X.C1LY;
import X.C1Mz;
import com.facebook.jni.HybridData;
import com.facebook.realtime.common.appstate.AppStateGetter;
import com.facebook.realtime.common.appstate.AppStateSyncer;
import com.facebook.realtime.common.streamid.RSStreamIdProvider;
import com.facebook.realtime.requeststream.client.SandboxConfigSource;
import com.facebook.realtime.requeststream.pulsar.PulsarConfig;
import com.facebook.realtime.requeststream.streameventhandler.StreamEventHandler;
import com.facebook.realtime.requeststream.streamref.NativeStream;
import com.facebook.soloader.SoLoader;
import com.facebook.xanalytics.XAnalyticsHolder;
import com.oculus.realtimeinfra.dgw.DgwMnsClient;
import com.oculus.realtimeinfra.dgw.DgwMnsRequestOptions;
import java.util.concurrent.Executor;
import java.util.concurrent.ScheduledExecutorService;

/* loaded from: classes2.dex */
public final class DgwMnsRequestStreamClient implements C1Mz {
    public final HybridData mHybridData;
    public final XAnalyticsHolder mXAnalyticsHolder;

    private native NativeStream createNativeStream(String str, byte[] bArr, StreamEventHandler streamEventHandler, Executor executor);

    public static native HybridData initHybrid(DgwMnsClient dgwMnsClient, ScheduledExecutorService scheduledExecutorService, AppStateGetter appStateGetter, AppStateSyncer appStateSyncer, XAnalyticsHolder xAnalyticsHolder, RSStreamIdProvider rSStreamIdProvider, String str, String str2, String str3, RequestStreamClientOptions requestStreamClientOptions, DgwMnsRequestOptions dgwMnsRequestOptions, SandboxConfigSource sandboxConfigSource);

    public native void startNativePulsarTest(ScheduledExecutorService scheduledExecutorService, XAnalyticsHolder xAnalyticsHolder, String str, PulsarConfig pulsarConfig);

    static {
        SoLoader.loadLibrary("dgwrequeststreamclient-jni");
    }

    @Override // X.C1Mz
    public void startPulsarTest(ScheduledExecutorService scheduledExecutorService, String str, PulsarConfig pulsarConfig) {
        startNativePulsarTest(scheduledExecutorService, this.mXAnalyticsHolder, str, pulsarConfig);
    }

    public DgwMnsRequestStreamClient(DgwMnsClient dgwMnsClient, ScheduledExecutorService scheduledExecutorService, AppStateGetter appStateGetter, AppStateSyncer appStateSyncer, XAnalyticsHolder xAnalyticsHolder, RSStreamIdProvider rSStreamIdProvider, String str, String str2, String str3, RequestStreamClientOptions requestStreamClientOptions, DgwMnsRequestOptions dgwMnsRequestOptions, SandboxConfigSource sandboxConfigSource) {
        this.mXAnalyticsHolder = xAnalyticsHolder;
        this.mHybridData = initHybrid(dgwMnsClient, scheduledExecutorService, appStateGetter, appStateSyncer, xAnalyticsHolder, rSStreamIdProvider, str, str2, str3, requestStreamClientOptions, dgwMnsRequestOptions, sandboxConfigSource);
    }

    @Override // X.C1Mz
    public C1LY createStream(String str, byte[] bArr, StreamEventHandler streamEventHandler, Executor executor) {
        return createNativeStream(str, bArr, streamEventHandler, executor);
    }
}
