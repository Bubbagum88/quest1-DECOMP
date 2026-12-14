package com.facebook.realtime.requeststream.pulsar;

import com.facebook.realtime.requeststream.api.BaseRequestStreamClient;
import com.facebook.soloader.SoLoader;
import com.facebook.xanalytics.XAnalyticsHolder;
import java.util.concurrent.ScheduledExecutorService;

/* loaded from: classes2.dex */
public final class PulsarScheduler {
    public static native void startPulsarTest(BaseRequestStreamClient baseRequestStreamClient, XAnalyticsHolder xAnalyticsHolder, ScheduledExecutorService scheduledExecutorService, long j, String str, PulsarConfig pulsarConfig, String str2, boolean z);

    static {
        SoLoader.loadLibrary("rs-pulsar-jni");
    }
}
