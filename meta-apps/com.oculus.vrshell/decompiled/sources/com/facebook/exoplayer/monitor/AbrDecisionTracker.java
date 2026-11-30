package com.facebook.exoplayer.monitor;

import com.facebook.exoplayer.monitor.AbrDecision;
import com.facebook.exoplayer.monitor.api.AbrDecisionConstants;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.traffic.knob.HttpHeaderOptions;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import com.facebook.video.heroplayer.exocustom.AbrDecisionInfo;
import com.google.android.exoplayer2.Format;
import com.google.android.exoplayer2.util.Clock;
import java.util.HashMap;
import java.util.List;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class AbrDecisionTracker {
    AbrDecision mAbrDecision;
    private final boolean mIsAudioAbrDecision;
    private final boolean mIsLatencySensitiveBroadcast;
    private final boolean mIsLive;
    public AbrDecisionInfo mLastDecisionInfo;
    private final long mPlayerId;
    private final String mVideoId;
    private String mVpSessionId;
    private final VpsEventCallback mVpsEventCallback;
    boolean mIsBufferFalling = false;
    int mBandwidthConfidencePct = -1;
    private final Clock mClock = Clock.DEFAULT;

    public AbrDecisionTracker(String str, long j, VpsEventCallback vpsEventCallback, boolean z, boolean z2, boolean z3, String str2) {
        this.mVideoId = str;
        this.mPlayerId = j;
        this.mVpsEventCallback = vpsEventCallback;
        this.mIsLive = z;
        this.mIsLatencySensitiveBroadcast = z2;
        this.mIsAudioAbrDecision = z3;
        this.mVpSessionId = str2;
    }

    public final void startAbrDecision(long j, long j2, long j3, long j4, Format format, Format[] formatArr, Format format2, Format format3, int i, List<AbrDecision.ConstraintReason> list, String str, String str2, boolean z, String str3, String str4, String str5, float f) {
        this.mAbrDecision = new AbrDecision(j, j2, j3, j4, format, formatArr, format2, format3, i, list, str, str2, z, str3, str4, str5, this.mVpSessionId, f);
    }

    public final void addAbrDecisionReason(AbrDecisionConstants.DecisionReason decisionReason) {
        AbrDecision abrDecision = this.mAbrDecision;
        if (abrDecision == null) {
            return;
        }
        abrDecision.addDecisionReason(decisionReason);
    }

    public final void updateAbrDecision(Format format) {
        AbrDecision abrDecision = this.mAbrDecision;
        if (abrDecision == null) {
            return;
        }
        abrDecision.mNextFormat = format;
    }

    public final void updateBandwidthEstimates(long j, long j2, int i, long j3, long j4, String str) {
        AbrDecision abrDecision = this.mAbrDecision;
        if (abrDecision == null) {
            return;
        }
        abrDecision.addFormatSpecificBandwidthEstimate(j, j2, i, j3, j4, str);
    }

    public final void endAbrDecision(Format format) {
        AbrDecision abrDecision = this.mAbrDecision;
        if (abrDecision == null) {
            return;
        }
        AbrMonitorUtils.reportAbrDecision$1abb248d(format, abrDecision, this.mVpsEventCallback, this.mIsLive, this.mIsLatencySensitiveBroadcast, this.mVideoId, this.mPlayerId, this.mIsAudioAbrDecision, false, this.mIsBufferFalling, this.mBandwidthConfidencePct);
        this.mLastDecisionInfo = updateAbrDecisionInfo();
        this.mAbrDecision = null;
    }

    private AbrDecisionInfo updateAbrDecisionInfo() {
        Format format;
        long j;
        int i;
        Map<String, String> httpHeaders;
        AbrDecision abrDecision = this.mAbrDecision;
        if (abrDecision == null || (format = abrDecision.mNextFormat) == null) {
            return null;
        }
        AbrDecisionBitrateInfo bandwidthEstimateForFormat = this.mAbrDecision.getBandwidthEstimateForFormat(format.mFbFormatExtension.fbQualityLabel);
        if (bandwidthEstimateForFormat != null) {
            j = bandwidthEstimateForFormat.confidenceBasedBitrateEstimate;
            i = bandwidthEstimateForFormat.confidencePctForBitrateEstimate;
        } else {
            j = -1;
            i = -1;
        }
        HttpHeaderOptions.Builder builder = new HttpHeaderOptions.Builder();
        builder.prependStr = "x-fb-abr-";
        HttpHeaderOptions httpHeaderOptionsBuild = builder.build();
        InbandTelemetryBweEstimate inbandTelemetryBweEstimate = this.mAbrDecision.inbandTelemetryBweEstimate;
        if (inbandTelemetryBweEstimate == null) {
            httpHeaders = new HashMap<>();
        } else {
            httpHeaders = inbandTelemetryBweEstimate.getHttpHeaders(httpHeaderOptionsBuild);
        }
        return new AbrDecisionInfo(this.mAbrDecision.getFormatBandwidthEstimatesForFormatAsString(format), this.mAbrDecision.getConstraintReasons(), this.mAbrDecision.getDecisionReasons(), this.mAbrDecision.getConstraintQualityBitrate(), this.mAbrDecision.getPlayerOrigin(), j, i, this.mAbrDecision.clientTtfbMs, this.mAbrDecision.clientTtfbStdDev, this.mAbrDecision.clientBandwidthBps, this.mAbrDecision.clientBandwidthStdDev, this.mAbrDecision.bwEstimateDebugString, httpHeaders);
    }
}
