package com.facebook.quicklog;

import com.facebook.base.lwperf.perfstats.PerfStats;
import com.facebook.privacy.datacollection.DisallowSensitive;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.util.Map;
import java.util.concurrent.TimeUnit;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
/* loaded from: classes.dex */
public interface QuickPerformanceLogger extends LightweightQuickPerformanceLogger {
    public static final String ANNOTATION_PIVOT_HOST = "qpl_pivot_host";
    public static final String ANNOTATION_PIVOT_NAME = "qpl_pivot_name";
    public static final long AUTO_SET_TIMESTAMP = -1;
    public static final int COLLECT_METADATA = 1;
    public static final int DEFAULT_LEVEL = 7;
    public static final int DUMMY_INSTANCE_KEY = 0;
    public static final int FLAG_CHECK_FOR_FOREGROUND_LAUNCH = 1;
    public static final int FLAG_DEFAULT = 0;
    public static final int FLAG_SKIP_CRASH_RESILIENCY = 16;
    public static final int FLAG_SKIP_METADATA = 8;
    public static final int FLAG_USER_FLOW = 2;
    public static final long IGNORE_TIMESTAMP = -1;
    public static final int NO_METADATA = 0;

    public interface Builder {
        QuickPerformanceLogger build();
    }

    @Retention(RetentionPolicy.SOURCE)
    public @interface MarkerFlags {
    }

    @Deprecated
    void clearModuleTags(short s);

    long currentMonotonicTimestamp();

    long currentMonotonicTimestampNanos();

    void dropAllInstancesOfMarker(int i);

    void dropAllInstancesOfMarker(int i, int i2);

    void endAllInstancesOfMarker(int i, short s);

    void endAllInstancesOfMarker(int i, short s, int i2);

    void endAllMarkers(short s, boolean z);

    boolean isMarkerOn(int i);

    boolean isMarkerOn(int i, int i2);

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    boolean isMarkerOn(int i, int i2, boolean z);

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    boolean isMarkerOn(int i, boolean z);

    void markEvent(int i, String str, @EventLevel int i2);

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    EventBuilder markEventBuilder(int i, int i2, String str);

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    EventBuilder markEventBuilder(int i, String str);

    void markJoinRequestForE2E(int i, int i2, String str);

    void markJoinRequestForE2E(int i, int i2, String str, long j, TimeUnit timeUnit);

    void markJoinResponseForE2E(int i, int i2, String str);

    void markJoinResponseForE2E(int i, int i2, String str, long j, TimeUnit timeUnit);

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    @DisallowSensitive
    void markerAnnotate(int i, int i2, String str, double d);

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    @DisallowSensitive
    void markerAnnotate(int i, int i2, String str, int i3);

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    @DisallowSensitive
    void markerAnnotate(int i, int i2, String str, long j);

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    @DisallowSensitive
    void markerAnnotate(int i, int i2, String str, String str2);

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    void markerAnnotate(int i, int i2, String str, boolean z);

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    @DisallowSensitive
    void markerAnnotate(int i, int i2, String str, double[] dArr);

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    @DisallowSensitive
    void markerAnnotate(int i, int i2, String str, int[] iArr);

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    @DisallowSensitive
    void markerAnnotate(int i, int i2, String str, long[] jArr);

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    @DisallowSensitive
    void markerAnnotate(int i, int i2, String str, String[] strArr);

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    void markerAnnotate(int i, int i2, String str, boolean[] zArr);

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    @DisallowSensitive
    void markerAnnotate(int i, String str, double d);

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    @DisallowSensitive
    void markerAnnotate(int i, String str, int i2);

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    @DisallowSensitive
    void markerAnnotate(int i, String str, long j);

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    @DisallowSensitive
    void markerAnnotate(int i, String str, String str2);

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    void markerAnnotate(int i, String str, boolean z);

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    @DisallowSensitive
    void markerAnnotate(int i, String str, double[] dArr);

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    @DisallowSensitive
    void markerAnnotate(int i, String str, int[] iArr);

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    @DisallowSensitive
    void markerAnnotate(int i, String str, long[] jArr);

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    @DisallowSensitive
    void markerAnnotate(int i, String str, String[] strArr);

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    void markerAnnotate(int i, String str, boolean[] zArr);

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    @DisallowSensitive
    void markerAnnotateCrucialForUserFlow(int i, int i2, String str, int i3);

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    @DisallowSensitive
    void markerAnnotateCrucialForUserFlow(int i, int i2, String str, String str2);

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    void markerDrop(int i);

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    void markerDrop(int i, int i2);

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    void markerDropForUserFlow(int i, int i2);

    void markerDropForUserFlow(int i, int i2, long j, TimeUnit timeUnit);

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    void markerEnd(int i, int i2, short s);

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    void markerEnd(int i, int i2, short s, long j, TimeUnit timeUnit);

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    void markerEnd(int i, short s);

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    void markerEnd(int i, short s, long j, TimeUnit timeUnit);

    void markerEndAtPoint(int i, int i2, short s, String str);

    void markerEndAtPoint(int i, short s, String str);

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    void markerEndAtPointForUserFlow(int i, int i2, short s, String str);

    void markerEndAtPointForUserFlow(int i, int i2, short s, String str, long j, TimeUnit timeUnit);

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    void markerEndForUserFlow(int i, int i2, short s);

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    void markerEndForUserFlow(int i, @Nullable String str, int i2, short s);

    void markerEndForUserFlow(int i, @Nullable String str, int i2, short s, long j, TimeUnit timeUnit);

    void markerGenerate(int i, short s, long j, TimeUnit timeUnit);

    void markerGenerateWithAnnotations(int i, short s, long j, TimeUnit timeUnit, @Nullable Map<String, String> map);

    void markerGenerateWithAnnotationsForUserFlow(int i, short s, long j, TimeUnit timeUnit, @Nullable Map<String, String> map);

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    void markerLinkPivot(int i, int i2, String str);

    void markerPoint(int i, int i2, @EventLevel int i3, String str, @Nullable PointData pointData, long j, TimeUnit timeUnit, int i4);

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    void markerPoint(int i, int i2, String str);

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    void markerPoint(int i, int i2, String str, long j, TimeUnit timeUnit);

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    @DisallowSensitive
    void markerPoint(int i, int i2, String str, @Nullable String str2);

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    void markerPoint(int i, int i2, String str, @Nullable String str2, long j, TimeUnit timeUnit);

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    void markerPoint(int i, int i2, String str, @Nullable String str2, long j, TimeUnit timeUnit, int i3);

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    void markerPoint(int i, String str);

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    void markerPoint(int i, String str, long j, TimeUnit timeUnit);

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    @DisallowSensitive
    void markerPoint(int i, String str, @Nullable String str2);

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    void markerPoint(int i, String str, @Nullable String str2, long j, TimeUnit timeUnit);

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    void markerStart(int i);

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    void markerStart(int i, int i2);

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    void markerStart(int i, int i2, long j, TimeUnit timeUnit);

    void markerStart(int i, int i2, long j, TimeUnit timeUnit, int i3);

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    void markerStart(int i, int i2, String str, String str2);

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    void markerStart(int i, int i2, String str, String str2, long j, TimeUnit timeUnit);

    void markerStart(int i, int i2, boolean z);

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    void markerStart(int i, String str, String str2);

    void markerStart(int i, String str, String str2, long j, TimeUnit timeUnit);

    void markerStart(int i, boolean z);

    void markerStartForE2E(int i, int i2, String str);

    void markerStartForE2E(int i, int i2, String str, long j, TimeUnit timeUnit);

    void markerStartForE2E(int i, int i2, String str, boolean z, long j, TimeUnit timeUnit);

    void markerStartForE2E(int i, int i2, String str, boolean z, long j, TimeUnit timeUnit, int i3);

    void markerStartForLegacy(int i, int i2, long j, TimeUnit timeUnit, PerfStats perfStats);

    void markerStartForLegacy(int i, long j, TimeUnit timeUnit, @Nullable PerfStats perfStats);

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    void markerStartForUserFlow(int i, int i2, long j, TimeUnit timeUnit, boolean z);

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    void markerStartForUserFlow(int i, int i2, String str, boolean z, long j);

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    void markerStartForUserFlow(int i, int i2, boolean z, long j);

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    void markerStartWithCancelPolicy(int i, boolean z, int i2, long j, TimeUnit timeUnit);

    void markerStartWithCancelPolicy(int i, boolean z, int i2, long j, TimeUnit timeUnit, String str);

    void markerStartWithSamplingBasis(int i, int i2, String str);

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    @DisallowSensitive
    @Deprecated
    void markerTag(int i, int i2, String str);

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    @DisallowSensitive
    @Deprecated
    void markerTag(int i, String str);

    @Deprecated
    void moduleTag(short s, String str);

    int sampleRateForMarker(int i);

    void setMissingConfigSampleRate(int i, int i2);

    void updateListenerMarkers();

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    MarkerEditor withMarker(int i);

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    MarkerEditor withMarker(int i, int i2);
}
