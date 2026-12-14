package com.facebook.mediastreaming.opt.encoder.video.encoding;

import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import org.jetbrains.annotations.NotNull;

@Metadata
/* loaded from: classes.dex */
public enum VideoEncoderBitrateMode {
    DEFAULT(0),
    CBR(1),
    CQ(2);


    @NotNull
    public static final Companion Companion = new Companion();
    public final int mode;

    @JvmStatic
    @NotNull
    public static final VideoEncoderBitrateMode fromInt(int i) {
        return Companion.fromInt(i);
    }

    @Metadata
    public static final class Companion {
        @JvmStatic
        @NotNull
        public final VideoEncoderBitrateMode fromInt(int i) {
            if (i == 1) {
                return VideoEncoderBitrateMode.CBR;
            }
            if (i != 2) {
                return VideoEncoderBitrateMode.DEFAULT;
            }
            return VideoEncoderBitrateMode.CQ;
        }
    }

    VideoEncoderBitrateMode(int i) {
        this.mode = i;
    }

    public final int toInt() {
        return this.mode;
    }
}
