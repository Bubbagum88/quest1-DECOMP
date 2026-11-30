package com.facebook.exoplayer.formatevaluator;

import com.facebook.exoplayer.formatevaluator.AbrQualitySelector;
import com.facebook.exoplayer.formatevaluator.StitchAbrEvaluator;
import com.facebook.exoplayer.formatevaluator.configuration.MediaManifestProperties;
import com.facebook.exoplayer.monitor.AbrMonitor;
import com.facebook.exoplayer.monitor.api.AbrDecisionConstants;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.exocustom.SegmentInfo;
import com.google.android.exoplayer2.Format;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class DefaultAbrQualitySelector implements AbrQualitySelector {
    final AbrMonitor mAbrMonitor;

    @Override // com.facebook.exoplayer.formatevaluator.AbrQualitySelector
    public final boolean isIBR() {
        return false;
    }

    @Override // com.facebook.exoplayer.formatevaluator.AbrQualitySelector
    public final boolean shouldSkipCachedQuality() {
        return false;
    }

    public DefaultAbrQualitySelector(AbrMonitor abrMonitor) {
        this.mAbrMonitor = abrMonitor;
    }

    @Override // com.facebook.exoplayer.formatevaluator.AbrQualitySelector
    public final AbrQualitySelector.EvaluationResult evaluate(StitchAbrEvaluator.AbrPlayerState abrPlayerState, Format[] formatArr, Map<String, SegmentInfo> map, Format format, int i, int i2, MediaManifestProperties mediaManifestProperties) {
        this.mAbrMonitor.addAbrDecisionReason(AbrDecisionConstants.DecisionReason.USE_DEFAULT);
        return new AbrQualitySelector.EvaluationResult(getDefaultFormat(formatArr), "UNKNOWN", "UNKNOWN");
    }

    public static Format getDefaultFormat(Format[] formatArr) {
        Format format = null;
        for (int i = 0; i < formatArr.length; i++) {
            if (formatArr[i].mFbFormatExtension.fbIsDefaultFormat) {
                return formatArr[i];
            }
            if (format == null || formatArr[i].bitrate < format.bitrate) {
                format = formatArr[i];
            }
        }
        return format;
    }
}
