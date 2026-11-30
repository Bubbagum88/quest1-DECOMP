package com.facebook.exoplayer.monitor.iface;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class TransferSample {
    public final long bandwidthThroughputEstimate;
    public final long cdnResponseTime;
    public final boolean failed;
    public final boolean fromCache;
    public final String hostName;
    public final boolean isChunkedTransfer;
    public final long requestQueueDurationMs;
    public final long requestStartTimeMs;
    public final int segmentDurationMs;
    public final long ssHighConfidenceBitsPerSec;
    public final long ssLowConfidenceBitsPerSec;
    public final long ssMeanBitsPerSec;
    public final long timeToFirstByteEstimate;
    public int timeToFirstByteMs;
    public final int transferDurationMs;
    public final int transferredBytes;

    public TransferSample(String str, long j, int i, int i2, int i3, int i4, long j2, long j3, int i5, boolean z, boolean z2, boolean z3, long j4, long j5, long j6, long j7) {
        this.hostName = str;
        this.requestStartTimeMs = j;
        this.requestQueueDurationMs = i;
        this.timeToFirstByteMs = i2;
        this.transferDurationMs = i3;
        this.transferredBytes = i4;
        this.bandwidthThroughputEstimate = j2;
        this.timeToFirstByteEstimate = j3;
        this.segmentDurationMs = i5;
        this.fromCache = z;
        this.failed = z2;
        this.isChunkedTransfer = z3;
        this.cdnResponseTime = j4;
        this.ssLowConfidenceBitsPerSec = j5;
        this.ssMeanBitsPerSec = j6;
        this.ssHighConfidenceBitsPerSec = j7;
    }
}
