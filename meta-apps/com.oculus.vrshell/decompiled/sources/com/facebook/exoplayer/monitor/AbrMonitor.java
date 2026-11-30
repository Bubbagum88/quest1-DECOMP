package com.facebook.exoplayer.monitor;

import com.facebook.exoplayer.monitor.AbrDecision;
import com.facebook.exoplayer.monitor.api.AbrDecisionConstants;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import com.google.android.exoplayer2.Format;
import java.util.List;

/* loaded from: classes.dex */
public interface AbrMonitor {
    void addAbrDecisionReason(AbrDecisionConstants.DecisionReason decisionReason);

    void addAbrDecisionReasonDetail(AbrDecision.DecisionReasonDetail decisionReasonDetail, String str);

    void addBwEstimateDebugString(String str);

    void addExplicitClientBandwidthEstimateToAbrDecision(long j, long j2, int i, long j3, long j4, String str);

    void addFormatSpecificBandwidthEstimateToAbrDecision(long j, long j2, int i, long j3, long j4, String str);

    void addServerSideBwe(long j, long j2, long j3);

    void endAbrDecision(Format format);

    AbrDecisionTracker getAbrDecisionTracker();

    void setInbandTelemetryBweEstimate(InbandTelemetryBweEstimate inbandTelemetryBweEstimate);

    void startAbrDecision(long j, long j2, long j3, long j4, Format format, Format[] formatArr, Format format2, Format format3, int i, List<AbrDecision.ConstraintReason> list, String str, String str2, boolean z, String str3, String str4, String str5, float f);

    void updateBandwidthConfidencePct(int i);

    void updateBandwidthEstimateDistribution(long j, long j2, long j3, long j4);

    void updateBufferFallingState(boolean z);
}
