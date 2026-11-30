package com.facebook.video.heroplayer.common;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class ExoPlayerConstants {

    public enum RenderMode {
        AUDIO_VIDEO(0),
        AUDIO_ONLY(1),
        VIDEO_ONLY(2);

        private final int mValue;

        RenderMode(int i) {
            this.mValue = i;
        }

        public final int getValue() {
            return this.mValue;
        }

        public static RenderMode fromValue(int i) {
            return values()[i];
        }
    }
}
