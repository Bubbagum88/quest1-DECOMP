package com.facebook.exoplayer.monitor;

import com.facebook.exoplayer.monitor.api.AbrDecisionConstants;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import com.google.android.exoplayer2.Format;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class AbrDecision {
    final long bufferedDurationMs;
    String bwEstimateDebugString;
    public long clientBandwidthBps;
    public long clientBandwidthStdDev;
    public long clientTtfbMs;
    public long clientTtfbStdDev;
    private final List<ConstraintReason> constraintReasons;
    final Format currentFormat;
    final String dataConnectionQuality;
    String fbManifestExperiment;
    String fbManifestTimestamp;
    String fbTagsetUsed;
    final Format[] formats;
    final Format highestFormatFromManifest;
    final Format highestFormatFromPlayerConstraint;
    InbandTelemetryBweEstimate inbandTelemetryBweEstimate;
    final boolean isWifi;
    Format mNextFormat;
    final int minViewportDimension;
    final long playbackPositionMs;
    float playbackSpeed;
    final String playerOrigin;
    final long segmentDurationMs;
    final long segmentStartMs;
    public long serverBandwidthBpsAgressive;
    public long serverBandwidthBpsConservative;
    public long serverBandwidthBpsMean;
    String vpSessionId;
    private final ArrayList<AbrDecisionConstants.DecisionReason> decisionReasons = new ArrayList<>();
    final StringBuilder decisionReasonDetails = new StringBuilder();
    private Map<String, AbrDecisionBitrateInfo> formatBandwidthEstimates = new HashMap();
    Map<String, AbrDecisionBitrateInfo> explicitClientFormatBandwidthEstimates = new HashMap();

    public enum DecisionReasonDetail {
        ENCODING_RISK("er"),
        BANDWIDTH_RISK("br"),
        MULTIPLIER("m"),
        NEXT_ENCODING_RISK("ner"),
        NEXT_BANDWIDTH_RISK("nbr"),
        NEXT_MULTIPLIER("nm"),
        RISK_REWARD_RATIO("rrr"),
        VIRTUAL_BUFFER("vb"),
        PERSONALIZED_ABR_LEVEL("pa"),
        OTHER_BITRATE_KBPS("obk"),
        BITRATE_BOOST_FACTOR("bbf"),
        SLOPE_BASED_RISK_REWARD_SLOPE_LOWER("sbrrsl"),
        SLOPE_BASED_RISK_REWARD_SLOPE_DIFFERENTIAL("sbrrsd"),
        MOS_OVERRIDE("mo");

        public final String shortName;

        DecisionReasonDetail(String str) {
            this.shortName = str;
        }
    }

    public enum ConstraintReason {
        BYPASS("bypass"),
        CURRENT("current"),
        CELL("cell"),
        WIFI_AS_CELL("wifiascell"),
        AVOID_ON_CELL("avoidoncell"),
        AVOID_ON_CELL_DATASAVER("avoidoncelldatasaver"),
        INLINE("inline"),
        SCREEN_WIDTH("screen"),
        MAX_FORMAT_WIDTH("maxformat"),
        MAX_PREFETCH_WIDTH("maxprefetch"),
        FORCE_CURRENT_DROP_FRAME("dfcurr"),
        DROP_FRAME_MIN_WATCHABLE("dfminmos"),
        FLOOR_RAISED("floorraised"),
        DROP_FRAME_MIN_WIDTH_MUTLIPLIER("dfmul"),
        AVOID_ON_ABR("avoidonabr"),
        PASSTHROUGH("pst");

        public final String shortName;

        ConstraintReason(String str) {
            this.shortName = str;
        }
    }

    public AbrDecision(long j, long j2, long j3, long j4, Format format, Format[] formatArr, Format format2, Format format3, int i, List<ConstraintReason> list, String str, String str2, boolean z, String str3, String str4, String str5, String str6, float f) {
        this.playbackPositionMs = j / 1000;
        this.bufferedDurationMs = j2 / 1000;
        this.segmentDurationMs = j4 / 1000;
        this.segmentStartMs = j3 / 1000;
        this.currentFormat = format;
        this.formats = formatArr;
        this.highestFormatFromManifest = format2;
        this.highestFormatFromPlayerConstraint = format3;
        this.constraintReasons = list;
        this.minViewportDimension = i;
        this.playerOrigin = str;
        this.dataConnectionQuality = str2;
        this.isWifi = z;
        this.fbTagsetUsed = str3;
        this.fbManifestExperiment = str4;
        this.fbManifestTimestamp = str5;
        this.vpSessionId = str6;
        this.playbackSpeed = f;
    }

    public final void addDecisionReason(AbrDecisionConstants.DecisionReason decisionReason) {
        this.decisionReasons.add(decisionReason);
    }

    public final void addFormatSpecificBandwidthEstimate(long j, long j2, int i, long j3, long j4, String str) {
        String str2;
        AbrDecision abrDecision;
        if (str == null || str.isEmpty()) {
            str2 = "default";
            abrDecision = this;
        } else {
            abrDecision = this;
            str2 = str;
        }
        abrDecision.formatBandwidthEstimates.put(str2, new AbrDecisionBitrateInfo(j, j2, i, j3, j4));
    }

    public final long getSegmentBitrateForFormat(Format format) {
        AbrDecisionBitrateInfo abrDecisionBitrateInfo = this.formatBandwidthEstimates.get(format.mFbFormatExtension.fbQualityLabel);
        if (abrDecisionBitrateInfo != null) {
            return abrDecisionBitrateInfo.segmentBitrate;
        }
        return -1L;
    }

    public final String getDecisionReasons() {
        StringBuilder sb = new StringBuilder();
        Iterator<AbrDecisionConstants.DecisionReason> it = this.decisionReasons.iterator();
        while (it.hasNext()) {
            splice(sb, it.next().shortName);
        }
        return sb.toString();
    }

    static void splice(StringBuilder sb, String str) {
        if (sb.length() > 0) {
            sb.append(";");
        }
        sb.append(str);
    }

    public final AbrDecisionBitrateInfo getBandwidthEstimateForFormat(String str) {
        if (str == null || str.isEmpty()) {
            str = "default";
        }
        if (this.formatBandwidthEstimates.containsKey(str)) {
            return this.formatBandwidthEstimates.get(str);
        }
        return null;
    }

    public final AbrDecisionBitrateInfo getExplicitClientBandwidthEstimateForFormat(String str) {
        if (str == null || str.isEmpty()) {
            str = "default";
        }
        if (this.explicitClientFormatBandwidthEstimates.containsKey(str)) {
            return this.explicitClientFormatBandwidthEstimates.get(str);
        }
        return null;
    }

    public final String getConstraintReasons() {
        StringBuilder sb = new StringBuilder();
        for (ConstraintReason constraintReason : this.constraintReasons) {
            if (sb.length() > 0) {
                sb.append(";");
            }
            sb.append(constraintReason.shortName);
        }
        return sb.toString();
    }

    public final String getFormatBandwidthEstimatesAsString() {
        StringBuilder sb = new StringBuilder();
        for (Map.Entry<String, AbrDecisionBitrateInfo> entry : this.formatBandwidthEstimates.entrySet()) {
            getEntryString(sb, entry.getKey(), entry.getValue());
        }
        return sb.toString();
    }

    public final String getFormatBandwidthEstimatesForFormatAsString(Format format) {
        AbrDecisionBitrateInfo abrDecisionBitrateInfo;
        if (format == null || (abrDecisionBitrateInfo = this.formatBandwidthEstimates.get(format.mFbFormatExtension.fbQualityLabel)) == null) {
            return "";
        }
        StringBuilder sb = new StringBuilder();
        getEntryString(sb, format.mFbFormatExtension.fbQualityLabel, abrDecisionBitrateInfo);
        return sb.toString();
    }

    private static StringBuilder getEntryString(StringBuilder sb, String str, AbrDecisionBitrateInfo abrDecisionBitrateInfo) {
        sb.append(str + ":[" + abrDecisionBitrateInfo.bitrateEstimate + "-" + abrDecisionBitrateInfo.confidenceBasedBitrateEstimate + "-" + abrDecisionBitrateInfo.segmentBitrate + "-" + abrDecisionBitrateInfo.formatBitrate + "];");
        return sb;
    }

    public final int getConstraintQualityBitrate() {
        Format format = this.highestFormatFromPlayerConstraint;
        if (format != null) {
            return format.bitrate;
        }
        return -1;
    }

    public final String getPlayerOrigin() {
        String str = this.playerOrigin;
        return str != null ? str : "";
    }
}
