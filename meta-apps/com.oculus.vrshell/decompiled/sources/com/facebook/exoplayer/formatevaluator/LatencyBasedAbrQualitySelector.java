package com.facebook.exoplayer.formatevaluator;

import com.facebook.exoplayer.formatevaluator.EvaluatorUtil;
import com.facebook.exoplayer.formatevaluator.configuration.AbrContextAwareConfiguration;
import com.facebook.exoplayer.monitor.AbrMonitor;
import com.facebook.video.heroplayer.common.Util;
import com.facebook.video.heroplayer.exocustom.SegmentInfo;
import com.google.android.exoplayer2.Format;
import com.google.android.exoplayer2.upstream.BandwidthMeter;
import java.util.Map;

/* loaded from: classes.dex */
public class LatencyBasedAbrQualitySelector implements AbrQualitySelector {
    private static final String TAG = "LatencyBasedAbrQualitySelector";
    private final AbrMonitor mAbrMonitor;
    private final BandwidthMeter mBandwidthMeter;
    private ConfidenceCalculator mConfCalculatorFallingBuffer;
    private ConfidenceCalculator mConfCalculatorRisingBuffer;
    private final AbrContextAwareConfiguration mContextAwareConfiguration;
    private String mHostName;

    @Override // com.facebook.exoplayer.formatevaluator.AbrQualitySelector
    public final boolean isIBR() {
        return false;
    }

    @Override // com.facebook.exoplayer.formatevaluator.AbrQualitySelector
    public final boolean shouldSkipCachedQuality() {
        return false;
    }

    public LatencyBasedAbrQualitySelector(AbrMonitor abrMonitor, AbrContextAwareConfiguration abrContextAwareConfiguration, BandwidthMeter bandwidthMeter, String str) {
        this.mConfCalculatorFallingBuffer = null;
        this.mConfCalculatorRisingBuffer = null;
        this.mAbrMonitor = abrMonitor;
        this.mContextAwareConfiguration = abrContextAwareConfiguration;
        this.mBandwidthMeter = bandwidthMeter;
        this.mHostName = str;
        int maxBufferedDurationFallingBufferMs = (int) this.mContextAwareConfiguration.getMaxBufferedDurationFallingBufferMs();
        int latencyBasedAbrTargetBufferSizeMs = this.mContextAwareConfiguration.getLatencyBasedAbrTargetBufferSizeMs();
        double lambdaFallingBufferConfidenceCalculator = this.mContextAwareConfiguration.getLambdaFallingBufferConfidenceCalculator();
        double lambdaRisingBufferConfidenceCalculator = this.mContextAwareConfiguration.getLambdaRisingBufferConfidenceCalculator();
        this.mConfCalculatorFallingBuffer = new ConfidenceCalculatorFallingBuffer(this.mContextAwareConfiguration, maxBufferedDurationFallingBufferMs, lambdaFallingBufferConfidenceCalculator);
        this.mConfCalculatorRisingBuffer = new ConfidenceCalculatorRisingBuffer(this.mContextAwareConfiguration, latencyBasedAbrTargetBufferSizeMs, lambdaRisingBufferConfidenceCalculator);
    }

    /* JADX WARN: Removed duplicated region for block: B:87:0x0341  */
    /* JADX WARN: Removed duplicated region for block: B:91:0x035f  */
    @Override // com.facebook.exoplayer.formatevaluator.AbrQualitySelector
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final com.facebook.exoplayer.formatevaluator.AbrQualitySelector.EvaluationResult evaluate(com.facebook.exoplayer.formatevaluator.StitchAbrEvaluator.AbrPlayerState r25, com.google.android.exoplayer2.Format[] r26, java.util.Map<java.lang.String, com.facebook.video.heroplayer.exocustom.SegmentInfo> r27, com.google.android.exoplayer2.Format r28, int r29, int r30, com.facebook.exoplayer.formatevaluator.configuration.MediaManifestProperties r31) {
        /*
            Method dump skipped, instructions count: 877
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.exoplayer.formatevaluator.LatencyBasedAbrQualitySelector.evaluate(com.facebook.exoplayer.formatevaluator.StitchAbrEvaluator$AbrPlayerState, com.google.android.exoplayer2.Format[], java.util.Map, com.google.android.exoplayer2.Format, int, int, com.facebook.exoplayer.formatevaluator.configuration.MediaManifestProperties):com.facebook.exoplayer.formatevaluator.AbrQualitySelector$EvaluationResult");
    }

    private Format limitAbrUpBasedOnRiskRewardRatio(Format format, Format format2, Map<String, EvaluatorUtil.BandwidthEstimateForFormat> map, Map<String, SegmentInfo> map2, int i, int i2, Format[] formatArr) {
        int i3;
        int i4;
        int i5;
        Format format3 = format;
        long formatBitrate = getFormatBitrate(format3, map2);
        long formatBitrate2 = getFormatBitrate(format2, map2);
        if (formatBitrate2 <= formatBitrate) {
            return format2;
        }
        int i6 = i2;
        double riskRewardRatio = RiskRewardCalculatorUtil.getRiskRewardRatio(format, format2, formatBitrate, formatBitrate2, map.get(format3.id).getEstimateForType(), map.get(format2.id).getEstimateForType(), i, this.mContextAwareConfiguration.shouldUseLogarithmicRisk());
        if (riskRewardRatio > 0.0d && riskRewardRatio > getRiskRewardRatioLimit(i6)) {
            if (this.mContextAwareConfiguration.shouldSelectIntermediateFormatRiskRewardBased()) {
                int length = formatArr.length;
                int i7 = 0;
                while (i7 < length) {
                    Format format4 = formatArr[i7];
                    if (format4.id != format3.id) {
                        long formatBitrate3 = getFormatBitrate(format4, map2);
                        if (formatBitrate3 <= formatBitrate || formatBitrate3 >= formatBitrate2) {
                            i3 = i7;
                            i4 = length;
                            i5 = i6;
                        } else {
                            i5 = i6;
                            i3 = i7;
                            i4 = length;
                            double riskRewardRatio2 = RiskRewardCalculatorUtil.getRiskRewardRatio(format, format4, formatBitrate, formatBitrate3, map.get(format3.id).getEstimateForType(), map.get(format4.id).getEstimateForType(), i, this.mContextAwareConfiguration.shouldUseLogarithmicRisk());
                            if (riskRewardRatio2 > 0.0d && riskRewardRatio2 <= getRiskRewardRatioLimit(i5)) {
                                return format4;
                            }
                        }
                        i7 = i3 + 1;
                        i6 = i5;
                        length = i4;
                        format3 = format;
                    }
                }
            }
            return format;
        }
        return format2;
    }

    private double getRiskRewardRatioLimit(int i) {
        if (i < 0) {
            return this.mContextAwareConfiguration.getRiskRewardRatioLowerBound();
        }
        if (i >= this.mContextAwareConfiguration.getRiskRewardRatioBufferLimitMs()) {
            return this.mContextAwareConfiguration.getRiskRewardRatioUpperBound();
        }
        return this.mContextAwareConfiguration.getRiskRewardRatioLowerBound() + (((this.mContextAwareConfiguration.getRiskRewardRatioUpperBound() - this.mContextAwareConfiguration.getRiskRewardRatioLowerBound()) * i) / this.mContextAwareConfiguration.getRiskRewardRatioBufferLimitMs());
    }

    private long getFormatBitrate(Format format, Map<String, SegmentInfo> map) {
        SegmentInfo segmentInfo = map.get(format.id);
        if (segmentInfo == null || !this.mContextAwareConfiguration.getEnableSegmentBitrate()) {
            return format.bitrate;
        }
        long j = segmentInfo.bitrate;
        Util.logVerboseAbrDetails(TAG, "quality %s, segment bitrate=%s, average bitrate=%s", format.mFbFormatExtension.fbQualityLabel, Long.valueOf(j), Integer.valueOf(format.bitrate));
        return j;
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x0067  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void addAllFormatsBandwidthEstimatesToAbrDecision(com.google.android.exoplayer2.Format[] r29, java.util.Map<java.lang.String, com.facebook.video.heroplayer.exocustom.SegmentInfo> r30, java.util.Map<java.lang.String, com.facebook.exoplayer.formatevaluator.EvaluatorUtil.BandwidthEstimateForFormat> r31) {
        /*
            r28 = this;
            r0 = r28
            r1 = r29
            int r2 = r1.length
            r3 = 0
        L6:
            if (r3 >= r2) goto L8a
            r4 = r1[r3]
            java.lang.String r5 = r4.id
            r6 = r31
            java.lang.Object r5 = r6.get(r5)
            com.facebook.exoplayer.formatevaluator.EvaluatorUtil$BandwidthEstimateForFormat r5 = (com.facebook.exoplayer.formatevaluator.EvaluatorUtil.BandwidthEstimateForFormat) r5
            int r7 = r4.bitrate
            long r7 = (long) r7
            java.lang.String r9 = r4.id
            r10 = r30
            java.lang.Object r9 = r10.get(r9)
            com.facebook.video.heroplayer.exocustom.SegmentInfo r9 = (com.facebook.video.heroplayer.exocustom.SegmentInfo) r9
            if (r9 == 0) goto L2d
            com.facebook.exoplayer.formatevaluator.configuration.AbrContextAwareConfiguration r11 = r0.mContextAwareConfiguration
            boolean r11 = r11.getEnableSegmentBitrate()
            if (r11 == 0) goto L2d
            long r7 = r9.bitrate
        L2d:
            r17 = r7
            com.facebook.exoplayer.formatevaluator.configuration.AbrContextAwareConfiguration r7 = r0.mContextAwareConfiguration
            boolean r7 = r7.getServerSideForwardBwe()
            if (r7 == 0) goto L67
            com.google.android.exoplayer2.upstream.BandwidthMeter r7 = r0.mBandwidthMeter
            boolean r8 = r7 instanceof com.facebook.exoplayer.bandwidthestimator.impl.FbSSAbrTransferMonitor
            if (r8 == 0) goto L44
            com.facebook.exoplayer.bandwidthestimator.impl.FbSSAbrTransferMonitor r7 = (com.facebook.exoplayer.bandwidthestimator.impl.FbSSAbrTransferMonitor) r7
            com.facebook.exoplayer.bandwidthestimator.estimate.VideoBandwidthEstimate r7 = r7.getExplicitClientBandwidthEstimate()
            goto L48
        L44:
            com.google.android.exoplayer2.upstream.BandwidthMeter$BandwidthEstimate r7 = r7.getBandwidthEstimate()
        L48:
            boolean r8 = r7 instanceof com.facebook.exoplayer.bandwidthestimator.estimate.VideoBandwidthEstimate
            if (r8 == 0) goto L67
            com.facebook.exoplayer.bandwidthestimator.estimate.VideoBandwidthEstimate r7 = (com.facebook.exoplayer.bandwidthestimator.estimate.VideoBandwidthEstimate) r7
            com.facebook.exoplayer.monitor.AbrMonitor r8 = r0.mAbrMonitor
            long r11 = r7.ttfbStdDev
            long r13 = r7.ttfbMs
            r9 = r2
            long r1 = r7.bandwidthStdDev
            long r6 = r7.bandwidthBps
            r19 = r8
            r20 = r11
            r22 = r13
            r24 = r1
            r26 = r6
            r19.updateBandwidthEstimateDistribution(r20, r22, r24, r26)
            goto L68
        L67:
            r9 = r2
        L68:
            com.google.android.exoplayer2.util.Assertions.checkNotNull(r5)
            com.facebook.exoplayer.monitor.AbrMonitor r11 = r0.mAbrMonitor
            long r12 = r5.estimate
            long r14 = r5.confidenceBasedBitrateEstimate
            int r1 = r5.confidencePctForBitrateEstimate
            int r2 = r4.bitrate
            long r5 = (long) r2
            com.google.android.exoplayer2.FbFormatExtension r2 = r4.mFbFormatExtension
            java.lang.String r2 = r2.fbQualityLabel
            r16 = r1
            r19 = r5
            r21 = r2
            r11.addFormatSpecificBandwidthEstimateToAbrDecision(r12, r14, r16, r17, r19, r21)
            int r3 = r3 + 1
            r1 = r29
            r2 = r9
            goto L6
        L8a:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.exoplayer.formatevaluator.LatencyBasedAbrQualitySelector.addAllFormatsBandwidthEstimatesToAbrDecision(com.google.android.exoplayer2.Format[], java.util.Map, java.util.Map):void");
    }
}
