package com.facebook.video.heroplayer.client;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class HeroPlayerSeekRequest {
    public final boolean jumpSeek;
    public final boolean optimizeSeek;
    public final int seekTimeMsWithPreview;

    public static class Builder {
        public int seekTimeMsWithPreview = 0;
        boolean optimizeSeek = false;
        boolean jumpSeek = false;
    }

    public /* synthetic */ HeroPlayerSeekRequest(Builder builder, byte b) {
        this(builder);
    }

    private HeroPlayerSeekRequest(Builder builder) {
        this.seekTimeMsWithPreview = builder.seekTimeMsWithPreview;
        this.optimizeSeek = builder.optimizeSeek;
        this.jumpSeek = builder.jumpSeek;
    }

    public final String toString() {
        return "HeroPlayerSeekRequest{seekTimeMsWithPreview=" + this.seekTimeMsWithPreview + ", optimizeSeek=" + this.optimizeSeek + ", jumpSeek=" + this.jumpSeek + '}';
    }
}
