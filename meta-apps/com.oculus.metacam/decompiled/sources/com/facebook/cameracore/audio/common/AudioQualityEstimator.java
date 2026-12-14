package com.facebook.cameracore.audio.common;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class AudioQualityEstimator {

    public static class Statistics {
        public int totalFrames = 0;
        public int totalZeroFrames = 0;
        public int totalQuietFrames = 0;
        public int totalSaturatedSamples = 0;
        public int totalClicks = 0;
    }
}
