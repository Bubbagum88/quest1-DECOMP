package com.facebook.exoplayer.monitor;

import android.util.Pair;
import com.facebook.exoplayer.monitor.AbrDecision;
import com.facebook.exoplayer.monitor.api.AbrDecisionConstants;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import com.google.android.exoplayer2.Format;
import java.util.ArrayList;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class AbrMonitorNoOp implements AbrMonitor {
    public List<AbrDecisionConstants.DecisionReason> mDecisionReasons = new ArrayList();
    public List<Pair<AbrDecision.DecisionReasonDetail, String>> mDecisionReasonDetails = new ArrayList();

    @Override // com.facebook.exoplayer.monitor.AbrMonitor
    public final void addBwEstimateDebugString(String str) {
    }

    @Override // com.facebook.exoplayer.monitor.AbrMonitor
    public final void addExplicitClientBandwidthEstimateToAbrDecision(long j, long j2, int i, long j3, long j4, String str) {
    }

    @Override // com.facebook.exoplayer.monitor.AbrMonitor
    public final void addFormatSpecificBandwidthEstimateToAbrDecision(long j, long j2, int i, long j3, long j4, String str) {
    }

    @Override // com.facebook.exoplayer.monitor.AbrMonitor
    public final void addServerSideBwe(long j, long j2, long j3) {
    }

    @Override // com.facebook.exoplayer.monitor.AbrMonitor
    public final void endAbrDecision(Format format) {
    }

    @Override // com.facebook.exoplayer.monitor.AbrMonitor
    public final AbrDecisionTracker getAbrDecisionTracker() {
        return null;
    }

    @Override // com.facebook.exoplayer.monitor.AbrMonitor
    public final void setInbandTelemetryBweEstimate(InbandTelemetryBweEstimate inbandTelemetryBweEstimate) {
    }

    @Override // com.facebook.exoplayer.monitor.AbrMonitor
    public final void startAbrDecision(long j, long j2, long j3, long j4, Format format, Format[] formatArr, Format format2, Format format3, int i, List<AbrDecision.ConstraintReason> list, String str, String str2, boolean z, String str3, String str4, String str5, float f) {
    }

    @Override // com.facebook.exoplayer.monitor.AbrMonitor
    public final void updateBandwidthConfidencePct(int i) {
    }

    @Override // com.facebook.exoplayer.monitor.AbrMonitor
    public final void updateBandwidthEstimateDistribution(long j, long j2, long j3, long j4) {
    }

    @Override // com.facebook.exoplayer.monitor.AbrMonitor
    public final void updateBufferFallingState(boolean z) {
    }

    @Override // com.facebook.exoplayer.monitor.AbrMonitor
    public final void addAbrDecisionReason(AbrDecisionConstants.DecisionReason decisionReason) {
        this.mDecisionReasons.add(decisionReason);
    }

    @Override // com.facebook.exoplayer.monitor.AbrMonitor
    public final void addAbrDecisionReasonDetail(AbrDecision.DecisionReasonDetail decisionReasonDetail, String str) {
        this.mDecisionReasonDetails.add(new Pair<>(decisionReasonDetail, str));
    }
}
