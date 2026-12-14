package com.facebook.quicklog;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface QuickPerformanceLoggerGKs {
    long aggregationCachingIntervalMs();

    boolean delayListenersCreationV2();

    boolean enableCrashReporting();

    boolean enableCrashResiliencyConfig();

    boolean enableInstrumentationErrorDetection();

    String[] getContextPropagationDomains();

    @Nullable
    int[] getMarkerLossTrackingOverrides();

    @Nullable
    MetadataGKs getMetadataGKs();

    @Nullable
    short[] getOrangeBoxIsolatedModules();

    int getOrangeBoxV2DataBufferSize();

    int getOrangeBoxV2EventsTableSize();

    boolean isAggregationDiskCacheEnabled();

    boolean isContextPropagationEnabled();

    boolean isHealthMonitoringEnabled();

    boolean isLocalAggregationEnabled();

    int localAggregationEventLimit();

    boolean shouldAllowTracer();

    boolean shouldCancelUserFlowOnBackground();

    boolean shouldCheckIsTracing();

    boolean shouldProcessPerfEventsOnIdle();

    boolean shouldReportTriggerSourceAsCrucial();

    boolean shouldSendAggregatedEventsOnBackground();

    boolean shouldTrackOrangeBoxDataLossRatio();
}
