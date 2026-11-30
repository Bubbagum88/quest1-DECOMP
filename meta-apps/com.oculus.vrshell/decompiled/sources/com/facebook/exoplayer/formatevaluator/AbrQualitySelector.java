package com.facebook.exoplayer.formatevaluator;

import com.facebook.exoplayer.formatevaluator.StitchAbrEvaluator;
import com.facebook.exoplayer.formatevaluator.configuration.MediaManifestProperties;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.exocustom.SegmentInfo;
import com.google.android.exoplayer2.Format;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface AbrQualitySelector {
    EvaluationResult evaluate(StitchAbrEvaluator.AbrPlayerState abrPlayerState, Format[] formatArr, Map<String, SegmentInfo> map, Format format, int i, int i2, MediaManifestProperties mediaManifestProperties);

    boolean isIBR();

    boolean shouldSkipCachedQuality();

    public static class EvaluationResult {
        public String bandwidth;
        public long bandwidthEstimate;
        public String buffer;
        public Format format;

        public EvaluationResult(Format format, String str, String str2) {
            this.format = format;
            this.buffer = str;
            this.bandwidth = str2;
        }

        public EvaluationResult(Format format, long j) {
            this.format = format;
            this.bandwidthEstimate = j;
            this.buffer = "HIGH";
            this.bandwidth = "HIGH";
        }
    }
}
