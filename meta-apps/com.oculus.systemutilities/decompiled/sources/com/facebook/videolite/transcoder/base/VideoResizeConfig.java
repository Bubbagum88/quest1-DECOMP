package com.facebook.videolite.transcoder.base;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class VideoResizeConfig {
    public static final VideoResizeConfig DEFAULT_CONFIG = new VideoResizeConfig(-1, 640, 655360, false);
    public int bitrate;
    public final float frameRate = 30.0f;
    public final int keyframesInterval = 10;
    public int longestDimension;
    public int shortestDimension;
    public final boolean shouldExpandToDimension;

    public VideoResizeConfig(int i, int i2, int i3, boolean z) {
        this.shortestDimension = i;
        this.longestDimension = i2;
        this.bitrate = i3;
        this.shouldExpandToDimension = z;
    }

    public static VideoResizeConfig createWithLongerDimension(int i, int i2, boolean z) {
        return new VideoResizeConfig(-1, i, i2, z);
    }

    public static VideoResizeConfig createWithShorterDimension(int i, int i2, boolean z) {
        return new VideoResizeConfig(i, -1, i2, z);
    }
}
