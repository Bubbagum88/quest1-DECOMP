package com.facebook.video.heroplayer.exocustom;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class AbrDecisionInfo {
    public static String FB_ABR_BWE = "x-fb-abr-bwe";
    public static String FB_ABR_CONSTRAINT = "x-fb-abr-constraint";
    public static String FB_ABR_CONSTRAINT_REASON = "x-fb-abr-constraint-reason";
    public static String FB_ABR_DECISION_REASON = "x-fb-abr-decision-reason";
    public static String FB_ABR_GOODPUT = "x-fb-abr-goodput";
    public static String FB_ABR_ORIGIN = "x-fb-abr-origin";
    public final String bandwidthEstimate;
    public final String bwEstimateDebugString;
    public final long clientBandwidthBps;
    public final long clientBandwidthStdDev;
    public final long clientTtfbMs;
    public final long clientTtfbStdDev;
    public final long confidenceBasedBitrateEstimate;
    public final int confidencePctForBitrateEstimate;
    public final int constraint;
    public final String constraintReason;
    public final String decisionReason;
    public final Map<String, String> inbandTelemetryBweEstimateHttpHeaders;
    public final String playerOrigin;

    public AbrDecisionInfo(String str, String str2, String str3, int i, String str4, long j, int i2, long j2, long j3, long j4, long j5, String str5, Map<String, String> map) {
        this.bandwidthEstimate = str;
        this.constraintReason = str2;
        this.decisionReason = str3;
        this.constraint = i;
        this.playerOrigin = str4;
        this.confidenceBasedBitrateEstimate = j;
        this.confidencePctForBitrateEstimate = i2;
        this.clientTtfbMs = j2;
        this.clientTtfbStdDev = j3;
        this.clientBandwidthBps = j4;
        this.clientBandwidthStdDev = j5;
        this.bwEstimateDebugString = str5;
        this.inbandTelemetryBweEstimateHttpHeaders = map;
    }
}
