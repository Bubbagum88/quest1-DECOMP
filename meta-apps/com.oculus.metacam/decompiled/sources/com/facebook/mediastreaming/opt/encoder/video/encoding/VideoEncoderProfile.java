package com.facebook.mediastreaming.opt.encoder.video.encoding;

import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
/* loaded from: classes.dex */
public enum VideoEncoderProfile {
    BASELINE(0),
    HIGH(1),
    HIGH31(2),
    MAIN(3);


    @NotNull
    public static final Companion Companion = new Companion();
    public final int value;

    @JvmStatic
    @NotNull
    public static final VideoEncoderProfile fromInt(int i) {
        return Companion.fromInt(i);
    }

    @JvmStatic
    @NotNull
    public static final VideoEncoderProfile fromString(@Nullable String str) {
        return Companion.fromString(str);
    }

    @Metadata
    public static final class Companion {
        @JvmStatic
        @NotNull
        public final VideoEncoderProfile fromInt(int i) {
            if (i == 1) {
                return VideoEncoderProfile.HIGH;
            }
            if (i == 2) {
                return VideoEncoderProfile.HIGH31;
            }
            if (i != 3) {
                return VideoEncoderProfile.BASELINE;
            }
            return VideoEncoderProfile.MAIN;
        }

        @JvmStatic
        @NotNull
        public final VideoEncoderProfile fromString(@Nullable String str) {
            boolean z = false;
            if (str != null && str.equalsIgnoreCase("high31")) {
                return VideoEncoderProfile.HIGH31;
            }
            if (str != null && str.equalsIgnoreCase("high")) {
                z = true;
            }
            if (z) {
                return VideoEncoderProfile.HIGH;
            }
            return VideoEncoderProfile.BASELINE;
        }
    }

    VideoEncoderProfile(int i) {
        this.value = i;
    }

    public final boolean isHigh() {
        int i = this.value;
        return i == 1 || i == 2;
    }

    public final int toInt() {
        return this.value;
    }
}
