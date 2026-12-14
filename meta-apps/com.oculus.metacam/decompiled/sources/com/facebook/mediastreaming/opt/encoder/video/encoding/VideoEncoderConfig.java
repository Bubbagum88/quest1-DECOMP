package com.facebook.mediastreaming.opt.encoder.video.encoding;

import com.facebook.proguard.annotations.DoNotStrip;
import kotlin.Metadata;
import kotlin.jvm.JvmField;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

@DoNotStrip
@Metadata
/* loaded from: classes.dex */
public final class VideoEncoderConfig {

    @JvmField
    public final int bitRate;

    @JvmField
    public final boolean enableAndroidEncoderLowLatencyControl;

    @JvmField
    public final int frameRate;

    @JvmField
    public final int height;

    @JvmField
    public final float iFrameInterval;

    @JvmField
    public final int keyLatency;

    @JvmField
    public final int keyPriority;

    @JvmField
    @NotNull
    public final VideoEncoderBitrateMode videoBitrateMode;

    @JvmField
    @NotNull
    public final VideoEncoderProfile videoProfile;

    @JvmField
    public final int width;

    @DoNotStrip
    public VideoEncoderConfig(int i, int i2, int i3, int i4, int i5, int i6, float f, boolean z, int i7, int i8) {
        this(i, i2, i3, i4, VideoEncoderProfile.Companion.fromInt(i5), VideoEncoderBitrateMode.Companion.fromInt(i6), f, z, i7, i8);
    }

    @DoNotStrip
    public VideoEncoderConfig(int i, int i2, int i3, int i4, @NotNull VideoEncoderProfile videoEncoderProfile, @NotNull VideoEncoderBitrateMode videoEncoderBitrateMode, float f, boolean z, int i5, int i6) {
        Intrinsics.$WrCheckParameter_V1_4(videoEncoderProfile, 5);
        Intrinsics.$WrCheckParameter_V1_4(videoEncoderBitrateMode, 6);
        this.width = i;
        this.height = i2;
        this.bitRate = i3;
        this.frameRate = i4;
        this.videoProfile = videoEncoderProfile;
        this.videoBitrateMode = videoEncoderBitrateMode;
        this.iFrameInterval = f;
        this.enableAndroidEncoderLowLatencyControl = z;
        this.keyLatency = i5;
        this.keyPriority = i6;
    }
}
