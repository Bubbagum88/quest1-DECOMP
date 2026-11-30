package com.facebook.maveric;

import com.facebook.kotlin.compilerplugins.dataclassgenerate.superclass.DataClassSuper;
import kotlin.jvm.internal.Intrinsics;

/* compiled from: MavericBandwidthEstimator.kt */
/* loaded from: classes.dex */
public final class CachedBwSample extends DataClassSuper {
    private final String videoId = null;
    private final long time = -1;
    public final long transferBytes = -1;
    public final long estimatedBandwidth = -1;
    public final long c50BandwidthEstimate = -1;
    public final long c75BandwidthEstimate = -1;
    public final long c50BitrateEstimate = -1;
    public final long c75BitrateEstimate = -1;
    public final long stdDevEstimate = -1;

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof CachedBwSample)) {
            return false;
        }
        CachedBwSample cachedBwSample = (CachedBwSample) obj;
        return Intrinsics.areEqual(this.videoId, cachedBwSample.videoId) && this.time == cachedBwSample.time && this.transferBytes == cachedBwSample.transferBytes && this.estimatedBandwidth == cachedBwSample.estimatedBandwidth && this.c50BandwidthEstimate == cachedBwSample.c50BandwidthEstimate && this.c75BandwidthEstimate == cachedBwSample.c75BandwidthEstimate && this.c50BitrateEstimate == cachedBwSample.c50BitrateEstimate && this.c75BitrateEstimate == cachedBwSample.c75BitrateEstimate && this.stdDevEstimate == cachedBwSample.stdDevEstimate;
    }

    public final int hashCode() {
        String str = this.videoId;
        return ((((((((((((((((str == null ? 0 : str.hashCode()) * 31) + Long.valueOf(this.time).hashCode()) * 31) + Long.valueOf(this.transferBytes).hashCode()) * 31) + Long.valueOf(this.estimatedBandwidth).hashCode()) * 31) + Long.valueOf(this.c50BandwidthEstimate).hashCode()) * 31) + Long.valueOf(this.c75BandwidthEstimate).hashCode()) * 31) + Long.valueOf(this.c50BitrateEstimate).hashCode()) * 31) + Long.valueOf(this.c75BitrateEstimate).hashCode()) * 31) + Long.valueOf(this.stdDevEstimate).hashCode();
    }

    public final String toString() {
        return super.toString();
    }

    public CachedBwSample(String str, long j, long j2, long j3, long j4, long j5, long j6, long j7, long j8) {
    }
}
