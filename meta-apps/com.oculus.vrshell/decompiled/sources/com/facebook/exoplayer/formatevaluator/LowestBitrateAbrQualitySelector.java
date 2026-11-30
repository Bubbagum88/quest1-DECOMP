package com.facebook.exoplayer.formatevaluator;

import com.facebook.exoplayer.formatevaluator.AbrQualitySelector;
import com.facebook.exoplayer.formatevaluator.StitchAbrEvaluator;
import com.facebook.exoplayer.formatevaluator.configuration.AbrContextAwareConfiguration;
import com.facebook.exoplayer.formatevaluator.configuration.MediaManifestProperties;
import com.facebook.exoplayer.monitor.AbrMonitor;
import com.facebook.exoplayer.monitor.api.AbrDecisionConstants;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.exocustom.SegmentInfo;
import com.google.android.exoplayer2.Format;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class LowestBitrateAbrQualitySelector implements AbrQualitySelector {
    final AbrContextAwareConfiguration mAbrContextAwareConfiguration;
    final AbrMonitor mAbrMonitor;

    @Override // com.facebook.exoplayer.formatevaluator.AbrQualitySelector
    public final boolean isIBR() {
        return false;
    }

    @Override // com.facebook.exoplayer.formatevaluator.AbrQualitySelector
    public final boolean shouldSkipCachedQuality() {
        return false;
    }

    public LowestBitrateAbrQualitySelector(AbrMonitor abrMonitor, AbrContextAwareConfiguration abrContextAwareConfiguration) {
        this.mAbrMonitor = abrMonitor;
        this.mAbrContextAwareConfiguration = abrContextAwareConfiguration;
    }

    @Override // com.facebook.exoplayer.formatevaluator.AbrQualitySelector
    public final AbrQualitySelector.EvaluationResult evaluate(StitchAbrEvaluator.AbrPlayerState abrPlayerState, Format[] formatArr, Map<String, SegmentInfo> map, Format format, int i, int i2, MediaManifestProperties mediaManifestProperties) {
        if (format == null || this.mAbrContextAwareConfiguration.shouldLowestSelectorIgnoreCurrent()) {
            this.mAbrMonitor.addAbrDecisionReason(AbrDecisionConstants.DecisionReason.FORCE_LOWEST);
            return new AbrQualitySelector.EvaluationResult(formatArr[formatArr.length - 1], "UNKNOWN", "UNKNOWN");
        }
        this.mAbrMonitor.addAbrDecisionReason(AbrDecisionConstants.DecisionReason.FORCE_LOWEST_CURRENT);
        return new AbrQualitySelector.EvaluationResult(format, "UNKNOWN", "UNKNOWN");
    }
}
