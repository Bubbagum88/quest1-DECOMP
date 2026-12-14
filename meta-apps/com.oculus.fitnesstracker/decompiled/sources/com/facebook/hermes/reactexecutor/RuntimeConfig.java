package com.facebook.hermes.reactexecutor;

import com.facebook.hermes.instrumentation.HermesMemoryDumper;
import com.facebook.hermes.instrumentation.HermesSynthTraceSupport;
import com.facebook.xanalytics.XAnalyticsHolder;

/* loaded from: classes2.dex */
public final class RuntimeConfig {
    public final XAnalyticsHolder analytics;
    public final int bytecodeWarmupPercent;
    public final boolean enableGCMprotect;
    public final boolean enableJSStackTraceInMinidump;
    public final boolean enableSampledStats;
    public final boolean es6Proxy;
    public final HermesMemoryDumper heapDumper;
    public final long heapSizeMB;
    public final HermesSynthTraceSupport synthTraceSupport;
    public final boolean trackIO;
    public final boolean tripWireEnabled;
    public final long tripWireLimitBytes;
    public final long vmExperimentFlags;

    public RuntimeConfig(long j, boolean z, boolean z2, boolean z3, int i, boolean z4, HermesSynthTraceSupport hermesSynthTraceSupport, long j2, boolean z5, HermesMemoryDumper hermesMemoryDumper, long j3, XAnalyticsHolder xAnalyticsHolder, boolean z6) {
        this.heapSizeMB = j;
        this.enableGCMprotect = z;
        this.enableSampledStats = z2;
        this.enableJSStackTraceInMinidump = z3;
        this.bytecodeWarmupPercent = i;
        this.trackIO = z4;
        this.synthTraceSupport = hermesSynthTraceSupport;
        this.vmExperimentFlags = j2;
        this.tripWireEnabled = z5;
        this.heapDumper = hermesMemoryDumper;
        this.tripWireLimitBytes = j3;
        this.analytics = xAnalyticsHolder;
        this.es6Proxy = z6;
    }
}
