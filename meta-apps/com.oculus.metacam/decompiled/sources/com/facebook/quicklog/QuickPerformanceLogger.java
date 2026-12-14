package com.facebook.quicklog;

import com.facebook.privacy.datacollection.DisallowSensitive;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.util.concurrent.TimeUnit;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
/* loaded from: classes.dex */
public interface QuickPerformanceLogger extends LightweightQuickPerformanceLogger {

    public interface Builder {
        QuickPerformanceLogger build();
    }

    @Retention(RetentionPolicy.SOURCE)
    public @interface MarkerFlags {
    }

    long currentMonotonicTimestamp();

    void endAllInstancesOfMarker(int i, short s);

    void endAllMarkers(short s, boolean z);

    boolean isMarkerOn(int i);

    boolean isMarkerOn(int i, int i2);

    boolean isMarkerOn(int i, int i2, boolean z);

    boolean isMarkerOn(int i, boolean z);

    EventBuilder markEventBuilder(int i, String str);

    void markJoinRequestForE2E(int i, int i2, String str, long j, TimeUnit timeUnit);

    void markJoinResponseForE2E(int i, int i2, String str, long j, TimeUnit timeUnit);

    @DisallowSensitive
    void markerAnnotate(int i, int i2, String str, double d);

    @DisallowSensitive
    void markerAnnotate(int i, int i2, String str, int i3);

    @DisallowSensitive
    void markerAnnotate(int i, int i2, String str, long j);

    @DisallowSensitive
    void markerAnnotate(int i, int i2, String str, String str2);

    void markerAnnotate(int i, int i2, String str, boolean z);

    @DisallowSensitive
    void markerAnnotate(int i, int i2, String str, double[] dArr);

    @DisallowSensitive
    void markerAnnotate(int i, int i2, String str, int[] iArr);

    @DisallowSensitive
    void markerAnnotate(int i, int i2, String str, long[] jArr);

    @DisallowSensitive
    void markerAnnotate(int i, int i2, String str, String[] strArr);

    void markerAnnotate(int i, int i2, String str, boolean[] zArr);

    @DisallowSensitive
    void markerAnnotate(int i, String str, double d);

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    @DisallowSensitive
    void markerAnnotate(int i, String str, int i2);

    @DisallowSensitive
    void markerAnnotate(int i, String str, long j);

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    @DisallowSensitive
    void markerAnnotate(int i, String str, String str2);

    void markerAnnotate(int i, String str, boolean z);

    @DisallowSensitive
    void markerAnnotate(int i, String str, double[] dArr);

    @DisallowSensitive
    void markerAnnotate(int i, String str, int[] iArr);

    @DisallowSensitive
    void markerAnnotate(int i, String str, long[] jArr);

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    @DisallowSensitive
    void markerAnnotate(int i, String str, String[] strArr);

    void markerAnnotate(int i, String str, boolean[] zArr);

    void markerDrop(int i);

    void markerDrop(int i, int i2);

    void markerEnd(int i, int i2, short s);

    void markerEnd(int i, int i2, short s, long j, TimeUnit timeUnit);

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    void markerEnd(int i, short s);

    void markerEnd(int i, short s, long j, TimeUnit timeUnit);

    void markerPoint(int i, int i2, @EventLevel int i3, String str, @Nullable PointData pointData, long j, TimeUnit timeUnit, int i4);

    void markerPoint(int i, int i2, String str);

    void markerPoint(int i, int i2, String str, long j, TimeUnit timeUnit);

    @DisallowSensitive
    void markerPoint(int i, int i2, String str, @Nullable String str2);

    void markerPoint(int i, int i2, String str, @Nullable String str2, long j, TimeUnit timeUnit);

    void markerPoint(int i, int i2, String str, @Nullable String str2, long j, TimeUnit timeUnit, int i3);

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    void markerPoint(int i, String str);

    void markerPoint(int i, String str, long j, TimeUnit timeUnit);

    @DisallowSensitive
    void markerPoint(int i, String str, @Nullable String str2);

    void markerPoint(int i, String str, @Nullable String str2, long j, TimeUnit timeUnit);

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    void markerStart(int i);

    void markerStart(int i, int i2);

    void markerStart(int i, int i2, long j, TimeUnit timeUnit);

    void markerStart(int i, int i2, long j, TimeUnit timeUnit, int i3);

    void markerStart(int i, int i2, String str, String str2);

    void markerStart(int i, int i2, String str, String str2, long j, TimeUnit timeUnit);

    void markerStart(int i, int i2, boolean z);

    void markerStart(int i, String str, String str2);

    void markerStart(int i, String str, String str2, long j, TimeUnit timeUnit);

    void markerStart(int i, boolean z);

    void markerStartForE2E(int i, int i2, String str, boolean z, long j, TimeUnit timeUnit);

    void markerStartWithCancelPolicy(int i, boolean z, int i2, long j, TimeUnit timeUnit);

    void markerStartWithCancelPolicy(int i, boolean z, int i2, long j, TimeUnit timeUnit, String str);

    @DisallowSensitive
    @Deprecated
    void markerTag(int i, int i2, String str);

    int sampleRateForMarker(int i);

    MarkerEditor withMarker(int i, int i2);
}
