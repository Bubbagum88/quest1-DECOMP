package com.facebook.exoplayer.formatevaluator;

import com.facebook.exoplayer.formatevaluator.AbrQualitySelector;
import com.facebook.exoplayer.formatevaluator.StitchAbrEvaluator;
import com.facebook.exoplayer.formatevaluator.configuration.MediaManifestProperties;
import com.facebook.exoplayer.monitor.AbrMonitor;
import com.facebook.exoplayer.monitor.api.AbrDecisionConstants;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.exocustom.SegmentInfo;
import com.google.android.exoplayer2.Format;
import com.google.android.exoplayer2.upstream.BandwidthMeter;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class IbrQualitySelector implements AbrQualitySelector {
    final AbrMonitor mAbrMonitor;
    private final boolean mAllowFormatsLowerThanDefault;
    private final float mBandwidthFraction;
    BandwidthMeter mBandwidthMeter;
    private final int mMaxInitialBitrate;

    @Override // com.facebook.exoplayer.formatevaluator.AbrQualitySelector
    public final boolean isIBR() {
        return true;
    }

    @Override // com.facebook.exoplayer.formatevaluator.AbrQualitySelector
    public final boolean shouldSkipCachedQuality() {
        return false;
    }

    public IbrQualitySelector(AbrMonitor abrMonitor, BandwidthMeter bandwidthMeter, int i, float f, boolean z) {
        this.mAbrMonitor = abrMonitor;
        this.mBandwidthMeter = bandwidthMeter;
        this.mMaxInitialBitrate = i;
        this.mBandwidthFraction = f;
        this.mAllowFormatsLowerThanDefault = z;
    }

    public static Format getBitrateBasedOrDefaultFormat(Format[] formatArr, long j, AbrMonitor abrMonitor, boolean z) {
        Format defaultFormat = DefaultAbrQualitySelector.getDefaultFormat(formatArr);
        Format format = null;
        Format format2 = null;
        for (Format format3 : formatArr) {
            if (format2 == null || format3.bitrate < format2.bitrate) {
                format2 = format3;
            }
            if (format3.bitrate <= j && (format == null || format3.bitrate > format.bitrate)) {
                format = format3;
            }
        }
        AbrDecisionConstants.DecisionReason decisionReason = AbrDecisionConstants.DecisionReason.USE_DEFAULT;
        if (format != null && format.bitrate >= defaultFormat.bitrate) {
            decisionReason = AbrDecisionConstants.DecisionReason.CHOOSE_BASED_ON_BANDWIDTH;
        } else if (!z) {
            format = defaultFormat;
        } else if (format != null) {
            decisionReason = AbrDecisionConstants.DecisionReason.CHOOSE_BASED_ON_BANDWIDTH;
        } else {
            decisionReason = AbrDecisionConstants.DecisionReason.USE_LOWEST_WITH_NO_SUITABLE_FORMAT;
            format = format2;
        }
        if (abrMonitor != null) {
            abrMonitor.addAbrDecisionReason(decisionReason);
        }
        return format;
    }

    @Override // com.facebook.exoplayer.formatevaluator.AbrQualitySelector
    public final AbrQualitySelector.EvaluationResult evaluate(StitchAbrEvaluator.AbrPlayerState abrPlayerState, Format[] formatArr, Map<String, SegmentInfo> map, Format format, int i, int i2, MediaManifestProperties mediaManifestProperties) {
        Format format2;
        if (format != null) {
            int length = formatArr.length;
            int i3 = 0;
            while (true) {
                if (i3 >= length) {
                    format2 = null;
                    break;
                }
                format2 = formatArr[i3];
                if (format.id == format2.id) {
                    break;
                }
                i3++;
            }
            if (format2 != null) {
                this.mAbrMonitor.addAbrDecisionReason(AbrDecisionConstants.DecisionReason.FORCE_CURRENT);
                return new AbrQualitySelector.EvaluationResult(format2, "UNKNOWN", "UNKNOWN");
            }
        }
        long bitrateEstimate = this.mBandwidthMeter.getBitrateEstimate();
        long j = (bitrateEstimate == -1 || bitrateEstimate == 0) ? this.mMaxInitialBitrate : (long) (bitrateEstimate * this.mBandwidthFraction);
        Format bitrateBasedOrDefaultFormat = getBitrateBasedOrDefaultFormat(formatArr, j, this.mAbrMonitor, this.mAllowFormatsLowerThanDefault);
        long j2 = bitrateBasedOrDefaultFormat.bitrate;
        SegmentInfo segmentInfo = map.get(bitrateBasedOrDefaultFormat.id);
        if (segmentInfo != null) {
            j2 = segmentInfo.bitrate;
        }
        this.mAbrMonitor.addFormatSpecificBandwidthEstimateToAbrDecision(bitrateEstimate, j, -1, j2, bitrateBasedOrDefaultFormat.bitrate, bitrateBasedOrDefaultFormat.mFbFormatExtension.fbQualityLabel);
        return new AbrQualitySelector.EvaluationResult(bitrateBasedOrDefaultFormat, "UNKNOWN", "UNKNOWN");
    }
}
