package com.facebook.exoplayer.monitor;

import com.facebook.exoplayer.monitor.AbrDecision;
import com.facebook.exoplayer.monitor.api.AbrDecisionConstants;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import com.facebook.video.heroplayer.common.Util;
import com.google.android.exoplayer2.Format;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class AbrMonitorImpl implements AbrMonitor {
    private static final String TAG = "AbrMonitorImpl";
    private AbrDecisionTracker mAbrDecisionTracker;
    private final VpsEventCallback mVpsEventCallback;

    public AbrMonitorImpl(String str, long j, VpsEventCallback vpsEventCallback, boolean z, boolean z2, boolean z3, String str2) {
        this.mVpsEventCallback = vpsEventCallback;
        this.mAbrDecisionTracker = new AbrDecisionTracker(str, j, this.mVpsEventCallback, z, z2, z3, str2);
    }

    @Override // com.facebook.exoplayer.monitor.AbrMonitor
    public final void startAbrDecision(long j, long j2, long j3, long j4, Format format, Format[] formatArr, Format format2, Format format3, int i, List<AbrDecision.ConstraintReason> list, String str, String str2, boolean z, String str3, String str4, String str5, float f) {
        String str6 = TAG;
        Object[] objArr = new Object[3];
        objArr[0] = Long.valueOf(j);
        objArr[1] = Long.valueOf(j2);
        objArr[2] = Integer.valueOf(format != null ? format.bitrate : 0);
        Util.logVerboseAbrDetails(str6, "Start ABR decision: playbackPositionUs=%d, bufferedDurationUs=%d, currentBitrate=%d", objArr);
        this.mAbrDecisionTracker.startAbrDecision(j, j2, j3, j4, format, formatArr, format2, format3, i, list, str, str2, z, str3, str4, str5, f);
    }

    @Override // com.facebook.exoplayer.monitor.AbrMonitor
    public final void addAbrDecisionReason(AbrDecisionConstants.DecisionReason decisionReason) {
        Util.logVerboseAbrDetails(TAG, "Add ABR decision reason: %s", decisionReason);
        this.mAbrDecisionTracker.addAbrDecisionReason(decisionReason);
    }

    @Override // com.facebook.exoplayer.monitor.AbrMonitor
    public final void addAbrDecisionReasonDetail(AbrDecision.DecisionReasonDetail decisionReasonDetail, String str) {
        Util.logVerboseAbrDetails(TAG, "Add ABR decision reason detail: %s=%s", decisionReasonDetail, str);
        AbrDecisionTracker abrDecisionTracker = this.mAbrDecisionTracker;
        if (abrDecisionTracker.mAbrDecision != null) {
            AbrDecision.splice(abrDecisionTracker.mAbrDecision.decisionReasonDetails, decisionReasonDetail.shortName + " " + str);
        }
    }

    @Override // com.facebook.exoplayer.monitor.AbrMonitor
    public final void addServerSideBwe(long j, long j2, long j3) {
        AbrDecisionTracker abrDecisionTracker = this.mAbrDecisionTracker;
        if (abrDecisionTracker.mAbrDecision != null) {
            AbrDecision abrDecision = abrDecisionTracker.mAbrDecision;
            abrDecision.serverBandwidthBpsConservative = j;
            abrDecision.serverBandwidthBpsMean = j2;
            abrDecision.serverBandwidthBpsAgressive = j3;
        }
    }

    @Override // com.facebook.exoplayer.monitor.AbrMonitor
    public final void addFormatSpecificBandwidthEstimateToAbrDecision(long j, long j2, int i, long j3, long j4, String str) {
        Util.logVerboseAbrDetails(TAG, "Update ABR decision bandwidth estimates:  %s [%d] -> [%d, %d, %d]", str, Long.valueOf(j4), Long.valueOf(j), Long.valueOf(j2), Long.valueOf(j3));
        this.mAbrDecisionTracker.updateBandwidthEstimates(j, j2, i, j3, j4, str);
    }

    @Override // com.facebook.exoplayer.monitor.AbrMonitor
    public final void addExplicitClientBandwidthEstimateToAbrDecision(long j, long j2, int i, long j3, long j4, String str) {
        AbrDecisionTracker abrDecisionTracker = this.mAbrDecisionTracker;
        if (abrDecisionTracker.mAbrDecision != null) {
            abrDecisionTracker.mAbrDecision.explicitClientFormatBandwidthEstimates.put((str == null || str.isEmpty()) ? "default" : str, new AbrDecisionBitrateInfo(j, j2, i, j3, j4));
        }
    }

    @Override // com.facebook.exoplayer.monitor.AbrMonitor
    public final void updateBandwidthEstimateDistribution(long j, long j2, long j3, long j4) {
        Util.logVerboseAbrDetails(TAG, "Update bandwidth estimate distribution parameters:  [%d, %d, %d, %d]", Long.valueOf(j), Long.valueOf(j2), Long.valueOf(j3), Long.valueOf(j4));
        AbrDecisionTracker abrDecisionTracker = this.mAbrDecisionTracker;
        if (abrDecisionTracker.mAbrDecision != null) {
            AbrDecision abrDecision = abrDecisionTracker.mAbrDecision;
            abrDecision.clientTtfbMs = j2;
            abrDecision.clientTtfbStdDev = j;
            abrDecision.clientBandwidthBps = j4;
            abrDecision.clientBandwidthStdDev = j3;
        }
    }

    @Override // com.facebook.exoplayer.monitor.AbrMonitor
    public final void addBwEstimateDebugString(String str) {
        AbrDecisionTracker abrDecisionTracker = this.mAbrDecisionTracker;
        if (abrDecisionTracker.mAbrDecision != null) {
            abrDecisionTracker.mAbrDecision.bwEstimateDebugString = str;
        }
    }

    @Override // com.facebook.exoplayer.monitor.AbrMonitor
    public final void endAbrDecision(Format format) {
        Util.logVerboseAbrDetails(TAG, "End ABR decision format: %d", Integer.valueOf(format.bitrate));
        this.mAbrDecisionTracker.endAbrDecision(format);
    }

    @Override // com.facebook.exoplayer.monitor.AbrMonitor
    public final AbrDecisionTracker getAbrDecisionTracker() {
        return this.mAbrDecisionTracker;
    }

    @Override // com.facebook.exoplayer.monitor.AbrMonitor
    public final void updateBufferFallingState(boolean z) {
        this.mAbrDecisionTracker.mIsBufferFalling = z;
    }

    @Override // com.facebook.exoplayer.monitor.AbrMonitor
    public final void updateBandwidthConfidencePct(int i) {
        this.mAbrDecisionTracker.mBandwidthConfidencePct = i;
    }

    @Override // com.facebook.exoplayer.monitor.AbrMonitor
    public final void setInbandTelemetryBweEstimate(InbandTelemetryBweEstimate inbandTelemetryBweEstimate) {
        AbrDecisionTracker abrDecisionTracker = this.mAbrDecisionTracker;
        if (abrDecisionTracker.mAbrDecision != null) {
            abrDecisionTracker.mAbrDecision.inbandTelemetryBweEstimate = inbandTelemetryBweEstimate;
        }
    }
}
