package com.facebook.mediastreaming.opt.encoder.audio;

import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import org.jetbrains.annotations.NotNull;

@Metadata
/* loaded from: classes.dex */
public enum AudioEncoderProfile {
    LC(2),
    HE(5);


    @NotNull
    public static final Companion Companion = new Companion();
    public final int value;

    @JvmStatic
    @NotNull
    public static final AudioEncoderProfile fromInt(int i) {
        return Companion.fromInt(i);
    }

    @Metadata
    public static final class Companion {
        @JvmStatic
        @NotNull
        public final AudioEncoderProfile fromInt(int i) {
            return i == 5 ? AudioEncoderProfile.HE : AudioEncoderProfile.LC;
        }
    }

    AudioEncoderProfile(int i) {
        this.value = i;
    }

    public final int toInt() {
        return this.value;
    }
}
