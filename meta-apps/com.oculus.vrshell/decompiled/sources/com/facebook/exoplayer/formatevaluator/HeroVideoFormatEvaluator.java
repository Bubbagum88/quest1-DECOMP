package com.facebook.exoplayer.formatevaluator;

import com.facebook.video.heroplayer.exocustom.DashCustomQualitySelector;
import com.google.android.exoplayer2.decoder.DecoderCounters;

/* loaded from: classes.dex */
public interface HeroVideoFormatEvaluator extends HeroFormatEvaluator, DashCustomQualitySelector {
    void updateFrameCounter(DecoderCounters decoderCounters);
}
