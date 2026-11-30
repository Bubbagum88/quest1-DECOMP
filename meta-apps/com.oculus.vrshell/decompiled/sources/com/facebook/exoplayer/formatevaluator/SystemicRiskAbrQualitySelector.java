package com.facebook.exoplayer.formatevaluator;

import com.facebook.exoplayer.formatevaluator.ABRPersonalizer;
import com.facebook.exoplayer.formatevaluator.EvaluatorUtil;
import com.facebook.exoplayer.formatevaluator.StitchAbrEvaluator;
import com.facebook.exoplayer.formatevaluator.configuration.AbrContextAwareConfiguration;
import com.facebook.exoplayer.monitor.AbrMonitor;
import com.facebook.video.heroplayer.common.LiveLatencyLevel;
import com.facebook.video.heroplayer.exocustom.SegmentInfo;
import com.google.android.exoplayer2.Format;
import com.google.android.exoplayer2.upstream.BandwidthMeter;
import java.util.Map;

/* loaded from: classes.dex */
public class SystemicRiskAbrQualitySelector implements AbrQualitySelector {
    private static final String TAG = "SystemicRiskAbrQualitySelector";
    private final AbrMonitor mAbrMonitor;
    private final BandwidthMeter mBandwidthMeter;
    private final AbrContextAwareConfiguration mContextAwareConfiguration;
    private String mHostName;
    private boolean mIsLastSelectionIBR = false;
    private final BandwidthMeter mServerSideBandwidthMeter;

    @Override // com.facebook.exoplayer.formatevaluator.AbrQualitySelector
    public final boolean shouldSkipCachedQuality() {
        return false;
    }

    public SystemicRiskAbrQualitySelector(AbrMonitor abrMonitor, AbrContextAwareConfiguration abrContextAwareConfiguration, BandwidthMeter bandwidthMeter, String str, BandwidthMeter bandwidthMeter2) {
        this.mAbrMonitor = abrMonitor;
        this.mContextAwareConfiguration = abrContextAwareConfiguration;
        this.mBandwidthMeter = bandwidthMeter;
        this.mHostName = str;
        this.mServerSideBandwidthMeter = bandwidthMeter2;
    }

    private int getOtherBitrate(StitchAbrEvaluator.AbrPlayerState abrPlayerState, boolean z) {
        int i = this.mContextAwareConfiguration.getSystemicRiskEnableDynamicOtherBitrate(z) ? abrPlayerState.otherBitrate : 0;
        return i <= 0 ? this.mContextAwareConfiguration.getSystemicRiskOtherBitrate(z) : i;
    }

    private double getAdjustedBitrate(int i, StitchAbrEvaluator.AbrPlayerState abrPlayerState, boolean z) {
        double systemicRiskBitrateBoostFactor = this.mContextAwareConfiguration.getSystemicRiskBitrateBoostFactor(z);
        int otherBitrate = getOtherBitrate(abrPlayerState, z);
        double d = i;
        Double.isNaN(d);
        double d2 = otherBitrate;
        Double.isNaN(d2);
        return (d * systemicRiskBitrateBoostFactor) + d2;
    }

    /* JADX WARN: Code restructure failed: missing block: B:200:0x0692, code lost:
    
        r11 = r1;
        r1 = r50;
        r3 = r52;
        r7 = r54;
        r9 = r56;
        r12 = r62;
     */
    /* JADX WARN: Code restructure failed: missing block: B:201:0x069d, code lost:
    
        r5 = false;
     */
    /* JADX WARN: Removed duplicated region for block: B:101:0x029c  */
    /* JADX WARN: Removed duplicated region for block: B:102:0x02a6  */
    /* JADX WARN: Removed duplicated region for block: B:105:0x02bc  */
    /* JADX WARN: Removed duplicated region for block: B:120:0x02fe  */
    /* JADX WARN: Removed duplicated region for block: B:121:0x035c  */
    /* JADX WARN: Removed duplicated region for block: B:129:0x03a1  */
    /* JADX WARN: Removed duplicated region for block: B:131:0x03a4  */
    /* JADX WARN: Removed duplicated region for block: B:132:0x03a7  */
    /* JADX WARN: Removed duplicated region for block: B:152:0x03f1  */
    /* JADX WARN: Removed duplicated region for block: B:156:0x03fe  */
    /* JADX WARN: Removed duplicated region for block: B:157:0x0407  */
    /* JADX WARN: Removed duplicated region for block: B:160:0x042f  */
    /* JADX WARN: Removed duplicated region for block: B:167:0x0467  */
    /* JADX WARN: Removed duplicated region for block: B:168:0x046a  */
    /* JADX WARN: Removed duplicated region for block: B:171:0x04b7  */
    /* JADX WARN: Removed duplicated region for block: B:172:0x04b9  */
    /* JADX WARN: Removed duplicated region for block: B:175:0x04f9  */
    /* JADX WARN: Removed duplicated region for block: B:184:0x0525  */
    /* JADX WARN: Removed duplicated region for block: B:190:0x05e3  */
    /* JADX WARN: Removed duplicated region for block: B:232:0x067a A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:89:0x0281  */
    @Override // com.facebook.exoplayer.formatevaluator.AbrQualitySelector
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final com.facebook.exoplayer.formatevaluator.AbrQualitySelector.EvaluationResult evaluate(com.facebook.exoplayer.formatevaluator.StitchAbrEvaluator.AbrPlayerState r94, com.google.android.exoplayer2.Format[] r95, java.util.Map<java.lang.String, com.facebook.video.heroplayer.exocustom.SegmentInfo> r96, com.google.android.exoplayer2.Format r97, int r98, int r99, com.facebook.exoplayer.formatevaluator.configuration.MediaManifestProperties r100) {
        /*
            Method dump skipped, instructions count: 2043
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.exoplayer.formatevaluator.SystemicRiskAbrQualitySelector.evaluate(com.facebook.exoplayer.formatevaluator.StitchAbrEvaluator$AbrPlayerState, com.google.android.exoplayer2.Format[], java.util.Map, com.google.android.exoplayer2.Format, int, int, com.facebook.exoplayer.formatevaluator.configuration.MediaManifestProperties):com.facebook.exoplayer.formatevaluator.AbrQualitySelector$EvaluationResult");
    }

    @Override // com.facebook.exoplayer.formatevaluator.AbrQualitySelector
    public final boolean isIBR() {
        return this.mIsLastSelectionIBR;
    }

    /* renamed from: com.facebook.exoplayer.formatevaluator.SystemicRiskAbrQualitySelector$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$facebook$exoplayer$formatevaluator$ABRPersonalizer$ABRAggressionLevel = new int[ABRPersonalizer.ABRAggressionLevel.values().length];

        static {
            try {
                $SwitchMap$com$facebook$exoplayer$formatevaluator$ABRPersonalizer$ABRAggressionLevel[ABRPersonalizer.ABRAggressionLevel.VERY_CONSERVATIVE.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$facebook$exoplayer$formatevaluator$ABRPersonalizer$ABRAggressionLevel[ABRPersonalizer.ABRAggressionLevel.CONSERVATIVE.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$facebook$exoplayer$formatevaluator$ABRPersonalizer$ABRAggressionLevel[ABRPersonalizer.ABRAggressionLevel.AGGRESSIVE.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$facebook$exoplayer$formatevaluator$ABRPersonalizer$ABRAggressionLevel[ABRPersonalizer.ABRAggressionLevel.VERY_AGGRESSIVE.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                $SwitchMap$com$facebook$exoplayer$formatevaluator$ABRPersonalizer$ABRAggressionLevel[ABRPersonalizer.ABRAggressionLevel.NORMAL.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
        }
    }

    private boolean isPersonalizedABREnabled() {
        return this.mContextAwareConfiguration.usePersonalizedVirtualBuffer() || this.mContextAwareConfiguration.usePersonalizedRiskMultipliers() || this.mContextAwareConfiguration.usePersonalizedBWRiskConfPcts();
    }

    private EvaluatorUtil.BandwidthEstimateForFormat honorDefaultForNoEstimate(EvaluatorUtil.BandwidthEstimateForFormat bandwidthEstimateForFormat) {
        boolean z = !this.mContextAwareConfiguration.getHonorDefaultBandwidthForSR();
        long maxInitialBitrate = this.mContextAwareConfiguration.getMaxInitialBitrate();
        return (bandwidthEstimateForFormat.estimate != -1 || z) ? bandwidthEstimateForFormat : new EvaluatorUtil.BandwidthEstimateForFormat(maxInitialBitrate, maxInitialBitrate, -1);
    }

    private BandwidthMeter mayBeUseServerSideBandwidthEstimator(LiveLatencyLevel liveLatencyLevel) {
        if (this.mServerSideBandwidthMeter == null || !this.mContextAwareConfiguration.shouldUseServerSideBWE(liveLatencyLevel)) {
            return this.mBandwidthMeter;
        }
        return this.mServerSideBandwidthMeter;
    }

    private void maybeUpdateExplicitClientSideBandwidthEstimateForLogging(Format format, double d, double d2, Map<String, SegmentInfo> map, boolean z, double d3, boolean z2) {
        if (this.mServerSideBandwidthMeter != null) {
            BandwidthMeter bandwidthMeter = this.mBandwidthMeter;
            AbrContextAwareConfiguration abrContextAwareConfiguration = this.mContextAwareConfiguration;
            EvaluatorUtil.BandwidthEstimateForFormat bandwidthEstimateForFormatHonorDefaultForNoEstimate = honorDefaultForNoEstimate(EvaluatorUtil.getBitrateEstimate(bandwidthMeter, abrContextAwareConfiguration, format, d, d2, map, abrContextAwareConfiguration.getDefaultBwRiskConfPct(), z, z2, false, this.mHostName));
            this.mAbrMonitor.addExplicitClientBandwidthEstimateToAbrDecision(bandwidthEstimateForFormatHonorDefaultForNoEstimate.estimate, bandwidthEstimateForFormatHonorDefaultForNoEstimate.confidenceBasedBitrateEstimate, bandwidthEstimateForFormatHonorDefaultForNoEstimate.confidencePctForBitrateEstimate, (long) d3, format.bitrate, format.mFbFormatExtension.fbQualityLabel);
        }
    }
}
