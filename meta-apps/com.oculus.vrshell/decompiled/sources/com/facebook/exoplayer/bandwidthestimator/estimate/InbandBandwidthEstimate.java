package com.facebook.exoplayer.bandwidthestimator.estimate;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.traffic.knob.DebugStrOptions;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import com.google.android.exoplayer2.upstream.BandwidthMeter;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class InbandBandwidthEstimate implements BandwidthMeter.BandwidthEstimate {
    public final InbandTelemetryBweEstimate mInbandTelemetryBweEstimate;

    @Override // com.google.android.exoplayer2.upstream.BandwidthMeter.BandwidthEstimate
    public final long getEstimatedBitrate(long j, int i, String str) {
        return -1L;
    }

    @Override // com.google.android.exoplayer2.upstream.BandwidthMeter.BandwidthEstimate
    public final long getEstimatedThroughput(int i, String str) {
        return -1L;
    }

    public InbandBandwidthEstimate(InbandTelemetryBweEstimate inbandTelemetryBweEstimate) {
        this.mInbandTelemetryBweEstimate = inbandTelemetryBweEstimate;
    }

    public final String getDebugString(DebugStrOptions debugStrOptions) {
        InbandTelemetryBweEstimate inbandTelemetryBweEstimate = this.mInbandTelemetryBweEstimate;
        return inbandTelemetryBweEstimate == null ? "" : inbandTelemetryBweEstimate.getDebugStr(debugStrOptions);
    }

    public final boolean equals(Object obj) {
        if (obj != null && getClass() == obj.getClass()) {
            return this.mInbandTelemetryBweEstimate.equals(((InbandBandwidthEstimate) obj).mInbandTelemetryBweEstimate);
        }
        return false;
    }

    public final int hashCode() {
        return this.mInbandTelemetryBweEstimate.hashCode();
    }
}
