package com.facebook.mediastreaming.opt.encoder.audio;

import com.facebook.proguard.annotations.DoNotStrip;
import kotlin.Metadata;
import kotlin.jvm.JvmField;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

@DoNotStrip
@Metadata
/* loaded from: classes.dex */
public final class AudioEncoderConfig {

    @JvmField
    public final int bitRate;

    @JvmField
    public final int channels;

    @JvmField
    @NotNull
    public final AudioEncoderProfile profile;

    @JvmField
    public final int sampleRate;

    @JvmField
    public final boolean useAudioASC;

    @DoNotStrip
    public AudioEncoderConfig(int i, int i2, int i3, int i4, boolean z) {
        this(i, i2, i3, AudioEncoderProfile.Companion.fromInt(i4), z);
    }

    @DoNotStrip
    public AudioEncoderConfig(int i, int i2, int i3, @NotNull AudioEncoderProfile audioEncoderProfile, boolean z) {
        Intrinsics.$WrCheckParameter_V1_4(audioEncoderProfile, 4);
        this.sampleRate = i;
        this.bitRate = i2;
        this.channels = i3;
        this.profile = audioEncoderProfile;
        this.useAudioASC = z;
    }
}
