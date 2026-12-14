package com.oculus.realtimeinfra.dgw;

import com.facebook.jni.HybridData;
import com.facebook.realtime.common.appstate.AppStateSyncer;
import com.facebook.soloader.SoLoader;
import com.facebook.xanalytics.XAnalyticsHolder;
import com.oculus.realtimeinfra.mns.MnsHttpClientProviderHolder;
import java.util.concurrent.ScheduledExecutorService;

/* loaded from: classes2.dex */
public class DgwMnsClient {
    public final HybridData mHybridData;

    public static native HybridData initHybrid(MnsHttpClientProviderHolder mnsHttpClientProviderHolder, ScheduledExecutorService scheduledExecutorService, XAnalyticsHolder xAnalyticsHolder, DgwMnsClientConfig dgwMnsClientConfig, AppStateSyncer appStateSyncer);

    static {
        SoLoader.loadLibrary("rti_dgw-jni");
    }

    public DgwMnsClient(MnsHttpClientProviderHolder mnsHttpClientProviderHolder, ScheduledExecutorService scheduledExecutorService, XAnalyticsHolder xAnalyticsHolder, DgwMnsClientConfig dgwMnsClientConfig, AppStateSyncer appStateSyncer) {
        this.mHybridData = initHybrid(mnsHttpClientProviderHolder, scheduledExecutorService, xAnalyticsHolder, dgwMnsClientConfig, appStateSyncer);
    }
}
