package com.facebook.exoplayer.formatevaluator;

import com.facebook.exoplayer.formatevaluator.configuration.AbrContextAwareConfiguration;
import com.facebook.exoplayer.monitor.AbrMonitor;
import com.facebook.infer.annotation.Nullsafe;
import com.google.android.exoplayer2.upstream.BandwidthMeter;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class LiveInitialAbrQualitySelector implements AbrQualitySelector {
    private static final String TAG = "LiveInitialAbrQualitySelector";
    private final AbrMonitor mAbrMonitor;
    private final BandwidthMeter mBandwidthMeter;
    private final CachedSegmentManager mCachedSegmentManager;
    private final AbrContextAwareConfiguration mContextAwareConfiguration;
    private String mHostName;
    private final String mVideoId;

    @Override // com.facebook.exoplayer.formatevaluator.AbrQualitySelector
    public final boolean isIBR() {
        return false;
    }

    @Override // com.facebook.exoplayer.formatevaluator.AbrQualitySelector
    public final boolean shouldSkipCachedQuality() {
        return false;
    }

    public LiveInitialAbrQualitySelector(AbrMonitor abrMonitor, AbrContextAwareConfiguration abrContextAwareConfiguration, BandwidthMeter bandwidthMeter, CachedSegmentManager cachedSegmentManager, String str, String str2) {
        this.mAbrMonitor = abrMonitor;
        this.mContextAwareConfiguration = abrContextAwareConfiguration;
        this.mBandwidthMeter = bandwidthMeter;
        this.mCachedSegmentManager = cachedSegmentManager;
        this.mVideoId = str;
        this.mHostName = str2;
    }

    /* JADX WARN: Code restructure failed: missing block: B:14:0x006b, code lost:
    
        r14.mAbrMonitor.addAbrDecisionReason(com.facebook.exoplayer.monitor.api.AbrDecisionConstants.DecisionReason.PREFETCHING);
     */
    @Override // com.facebook.exoplayer.formatevaluator.AbrQualitySelector
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final com.facebook.exoplayer.formatevaluator.AbrQualitySelector.EvaluationResult evaluate(com.facebook.exoplayer.formatevaluator.StitchAbrEvaluator.AbrPlayerState r15, com.google.android.exoplayer2.Format[] r16, java.util.Map<java.lang.String, com.facebook.video.heroplayer.exocustom.SegmentInfo> r17, com.google.android.exoplayer2.Format r18, int r19, int r20, com.facebook.exoplayer.formatevaluator.configuration.MediaManifestProperties r21) {
        /*
            r14 = this;
            r0 = r14
            r8 = r16
            int r1 = r8.length
            r9 = 1
            int r1 = r1 - r9
            r4 = r8[r1]
            com.google.android.exoplayer2.upstream.BandwidthMeter r1 = r0.mBandwidthMeter
            com.facebook.exoplayer.formatevaluator.configuration.AbrContextAwareConfiguration r2 = r0.mContextAwareConfiguration
            boolean r3 = r2.getTreatCurrentNullAsLowBuffer()
            if (r3 == 0) goto L19
            com.facebook.exoplayer.formatevaluator.configuration.AbrContextAwareConfiguration r3 = r0.mContextAwareConfiguration
            int r3 = r3.getLowBufferBandwidthConfPct()
            goto L1f
        L19:
            com.facebook.exoplayer.formatevaluator.configuration.AbrContextAwareConfiguration r3 = r0.mContextAwareConfiguration
            int r3 = r3.getHighBufferBandwidthConfPct()
        L1f:
            r6 = r3
            java.lang.String r7 = r0.mHostName
            r3 = r16
            r5 = r17
            com.facebook.exoplayer.formatevaluator.EvaluatorUtil$BandwidthEstimateForFormat r1 = com.facebook.exoplayer.formatevaluator.EvaluatorUtil.getBitrateEstimate(r1, r2, r3, r4, r5, r6, r7)
            long r1 = r1.confidenceBasedBitrateEstimate
            com.facebook.exoplayer.formatevaluator.configuration.AbrContextAwareConfiguration r3 = r0.mContextAwareConfiguration
            int r3 = r3.getLiveDefaultMaxWidth()
            com.facebook.exoplayer.formatevaluator.CachedSegmentManager r4 = r0.mCachedSegmentManager
            java.lang.String r5 = r0.mVideoId
            java.lang.String r4 = r4.getPrefetchFormatId(r5)
            com.facebook.exoplayer.monitor.AbrMonitor r5 = r0.mAbrMonitor
            com.facebook.exoplayer.monitor.api.AbrDecisionConstants$DecisionReason r6 = com.facebook.exoplayer.monitor.api.AbrDecisionConstants.DecisionReason.NO_CURRENT
            r5.addAbrDecisionReason(r6)
            int r5 = r8.length
            r6 = 0
            r7 = 0
        L44:
            if (r7 >= r5) goto La6
            r10 = r8[r7]
            if (r4 == 0) goto L73
            java.lang.String r11 = r10.id
            boolean r11 = r11.equals(r4)
            if (r11 != 0) goto L6b
            java.lang.String r11 = r10.id
            java.lang.StringBuilder r12 = new java.lang.StringBuilder
            r12.<init>()
            r12.append(r4)
            java.lang.String r13 = "d"
            r12.append(r13)
            java.lang.String r12 = r12.toString()
            boolean r11 = r11.equals(r12)
            if (r11 == 0) goto La3
        L6b:
            com.facebook.exoplayer.monitor.AbrMonitor r1 = r0.mAbrMonitor
            com.facebook.exoplayer.monitor.api.AbrDecisionConstants$DecisionReason r2 = com.facebook.exoplayer.monitor.api.AbrDecisionConstants.DecisionReason.PREFETCHING
            r1.addAbrDecisionReason(r2)
            goto Lc2
        L73:
            if (r3 <= 0) goto L81
            int r11 = r10.width
            if (r11 > r3) goto La3
            com.facebook.exoplayer.monitor.AbrMonitor r1 = r0.mAbrMonitor
            com.facebook.exoplayer.monitor.api.AbrDecisionConstants$DecisionReason r2 = com.facebook.exoplayer.monitor.api.AbrDecisionConstants.DecisionReason.STATIC_DEFAULT
            r1.addAbrDecisionReason(r2)
            goto Lc2
        L81:
            com.facebook.exoplayer.formatevaluator.configuration.AbrContextAwareConfiguration r10 = r0.mContextAwareConfiguration
            boolean r10 = r10.getAvoidUsingDefaultQualityForIdealWhenNoBWEstimate()
            if (r10 == 0) goto La3
            com.facebook.exoplayer.monitor.AbrMonitor r3 = r0.mAbrMonitor
            com.facebook.exoplayer.monitor.api.AbrDecisionConstants$DecisionReason r4 = com.facebook.exoplayer.monitor.api.AbrDecisionConstants.DecisionReason.CHOOSE_BASED_ON_BANDWIDTH
            r3.addAbrDecisionReason(r4)
            java.util.Map r2 = com.facebook.exoplayer.formatevaluator.EvaluatorUtil.getBitrateEstimateMapWithConstantEstimate(r8, r1)
            r4 = 0
            com.facebook.exoplayer.formatevaluator.configuration.AbrContextAwareConfiguration r5 = r0.mContextAwareConfiguration
            r7 = 0
            r1 = r16
            r3 = r19
            r6 = r20
            com.google.android.exoplayer2.Format r10 = com.facebook.exoplayer.formatevaluator.EvaluatorUtil.getFormatBasedOnBitrate(r1, r2, r3, r4, r5, r6, r7)
            goto Lc2
        La3:
            int r7 = r7 + 1
            goto L44
        La6:
            java.lang.String r1 = com.facebook.exoplayer.formatevaluator.LiveInitialAbrQualitySelector.TAG
            java.lang.Object[] r2 = new java.lang.Object[r9]
            int r3 = r8.length
            int r3 = r3 - r9
            r3 = r8[r3]
            java.lang.String r3 = r3.id
            r2[r6] = r3
            java.lang.String r3 = "return lowest format=%s"
            com.facebook.video.heroplayer.common.Util.logVerboseAbrDetails(r1, r3, r2)
            com.facebook.exoplayer.monitor.AbrMonitor r1 = r0.mAbrMonitor
            com.facebook.exoplayer.monitor.api.AbrDecisionConstants$DecisionReason r2 = com.facebook.exoplayer.monitor.api.AbrDecisionConstants.DecisionReason.USE_LOWEST_WITH_NO_SUITABLE_FORMAT
            r1.addAbrDecisionReason(r2)
            int r1 = r8.length
            int r1 = r1 - r9
            r10 = r8[r1]
        Lc2:
            com.facebook.exoplayer.formatevaluator.AbrQualitySelector$EvaluationResult r1 = new com.facebook.exoplayer.formatevaluator.AbrQualitySelector$EvaluationResult
            java.lang.String r2 = "UNKNOWN"
            r1.<init>(r10, r2, r2)
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.exoplayer.formatevaluator.LiveInitialAbrQualitySelector.evaluate(com.facebook.exoplayer.formatevaluator.StitchAbrEvaluator$AbrPlayerState, com.google.android.exoplayer2.Format[], java.util.Map, com.google.android.exoplayer2.Format, int, int, com.facebook.exoplayer.formatevaluator.configuration.MediaManifestProperties):com.facebook.exoplayer.formatevaluator.AbrQualitySelector$EvaluationResult");
    }
}
