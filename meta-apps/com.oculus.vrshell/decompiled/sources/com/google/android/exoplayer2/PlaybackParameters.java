package com.google.android.exoplayer2;

import com.google.android.exoplayer2.util.Assertions;

/* loaded from: classes.dex */
public final class PlaybackParameters {
    public static final PlaybackParameters DEFAULT = new PlaybackParameters(1.0f);
    public final float pitch;
    public final int scaledUsPerMs;
    public final boolean shouldConvertStereoToMono;
    public final boolean skipSilence;
    public final float speed;

    private PlaybackParameters(float f) {
        this(1.0f, 1.0f, false, false);
    }

    public PlaybackParameters(float f, float f2, boolean z, boolean z2) {
        Assertions.checkArgument(f > 0.0f);
        Assertions.checkArgument(f2 > 0.0f);
        this.speed = f;
        this.pitch = f2;
        this.skipSilence = z;
        this.shouldConvertStereoToMono = z2;
        this.scaledUsPerMs = Math.round(f * 1000.0f);
    }

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj != null && getClass() == obj.getClass()) {
            PlaybackParameters playbackParameters = (PlaybackParameters) obj;
            if (this.speed == playbackParameters.speed && this.pitch == playbackParameters.pitch && this.skipSilence == playbackParameters.skipSilence && this.shouldConvertStereoToMono == playbackParameters.shouldConvertStereoToMono) {
                return true;
            }
        }
        return false;
    }

    public final int hashCode() {
        return ((((((Float.floatToRawIntBits(this.speed) + 527) * 31) + Float.floatToRawIntBits(this.pitch)) * 31) + (this.skipSilence ? 1 : 0)) * 31) + (this.shouldConvertStereoToMono ? 1 : 0);
    }
}
