package com.facebook.exoplayer.formatevaluator;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.common.LiveLatencyLevel;
import com.facebook.video.heroplayer.exocustom.AbrDecisionInfo;
import com.facebook.video.heroplayer.exocustom.SegmentInfo;
import com.google.android.exoplayer2.Format;
import com.google.android.exoplayer2.upstream.BandwidthMeter;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface HeroFormatEvaluator {

    public static final class Evaluation {
        public AbrDecisionInfo abrDecisionInfo;
        public Format format;
        public Format preCacheSelectedFormat;
        public int trigger = 1;
        public long bufferedDurationUs = 0;
    }

    void firstPhaseEvaluateCore(long j, Format[] formatArr, Evaluation evaluation, long j2, Map<String, SegmentInfo> map, DashChunkSourceAccessor dashChunkSourceAccessor, boolean z, Object obj, long j3, float f, LiveLatencyLevel liveLatencyLevel);

    BandwidthMeter getBandwidthMeter();

    public static final class FixedEvaluator implements HeroFormatEvaluator {
        @Override // com.facebook.exoplayer.formatevaluator.HeroFormatEvaluator
        public final BandwidthMeter getBandwidthMeter() {
            return null;
        }

        @Override // com.facebook.exoplayer.formatevaluator.HeroFormatEvaluator
        public final void firstPhaseEvaluateCore(long j, Format[] formatArr, Evaluation evaluation, long j2, Map<String, SegmentInfo> map, DashChunkSourceAccessor dashChunkSourceAccessor, boolean z, Object obj, long j3, float f, LiveLatencyLevel liveLatencyLevel) {
            evaluation.format = formatArr[0];
        }
    }
}
