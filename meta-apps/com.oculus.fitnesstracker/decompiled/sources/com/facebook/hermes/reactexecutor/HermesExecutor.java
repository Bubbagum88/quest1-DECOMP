package com.facebook.hermes.reactexecutor;

import X.C05600dP;
import com.facebook.hermes.instrumentation.HermesMemoryDumper;
import com.facebook.hermes.instrumentation.HermesSynthTraceSupport;
import com.facebook.jni.HybridData;
import com.facebook.react.bridge.JavaScriptExecutor;
import com.facebook.xanalytics.XAnalyticsHolder;
import java.util.concurrent.ScheduledExecutorService;

/* loaded from: classes2.dex */
public class HermesExecutor extends JavaScriptExecutor {
    public static native HybridData initHybrid(ScheduledExecutorService scheduledExecutorService, double d, long j, boolean z, boolean z2, boolean z3, int i, boolean z4, HermesSynthTraceSupport hermesSynthTraceSupport, long j2, boolean z5, HermesMemoryDumper hermesMemoryDumper, long j3, XAnalyticsHolder xAnalyticsHolder, boolean z6, boolean z7);

    public static native HybridData initHybridDefaultConfig(ScheduledExecutorService scheduledExecutorService, double d);

    @Override // com.facebook.react.bridge.JavaScriptExecutor
    public String getName() {
        return "HermesExecutor";
    }

    public HermesExecutor(ScheduledExecutorService scheduledExecutorService, double d, RuntimeConfig runtimeConfig, boolean z) {
        super(runtimeConfig == null ? initHybridDefaultConfig(scheduledExecutorService, d) : initHybrid(scheduledExecutorService, d, runtimeConfig.heapSizeMB, runtimeConfig.enableGCMprotect, runtimeConfig.enableSampledStats, runtimeConfig.enableJSStackTraceInMinidump, runtimeConfig.bytecodeWarmupPercent, runtimeConfig.trackIO, runtimeConfig.synthTraceSupport, runtimeConfig.vmExperimentFlags, runtimeConfig.tripWireEnabled, runtimeConfig.heapDumper, runtimeConfig.tripWireLimitBytes, runtimeConfig.analytics, runtimeConfig.es6Proxy, z));
    }

    public static void loadLibrary() {
        C05600dP.A02("hermes-executor");
    }

    static {
        loadLibrary();
    }
}
