package com.facebook.onecamera.modules.recording.common;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class AudioVideoConfig {

    @Nullable
    public final Integer audioSampleRateHz;

    @Nullable
    public final Integer bitrate;

    @Nullable
    public final Integer customVideoFrameRate;

    @Nullable
    public final Integer deviceOutputType;

    @Nullable
    public final Boolean enableOrientation;

    @Nullable
    public final Long maximumDurationUs;

    @Nullable
    public final Integer motionFactor;

    @Nullable
    public final Boolean recordWithoutEffects;

    public static class Builder {

        @Nullable
        public Integer mAudioSampleRateHz;

        @Nullable
        public Integer mBitrate;

        @Nullable
        public Integer mCustomVideoFrameRate;

        @Nullable
        public Integer mDeviceOutputType;

        @Nullable
        public Boolean mEnableOrientation;

        @Nullable
        public Long mMaximumDurationUs;

        @Nullable
        public Integer mMotionFactor;

        @Nullable
        public Boolean mRecordWithoutEffects;

        public AudioVideoConfig build() {
            return new AudioVideoConfig(this.mAudioSampleRateHz, this.mRecordWithoutEffects, this.mMotionFactor, this.mMaximumDurationUs, this.mBitrate, this.mDeviceOutputType, this.mCustomVideoFrameRate, this.mEnableOrientation);
        }
    }

    public AudioVideoConfig(@Nullable Integer num, @Nullable Boolean bool, @Nullable Integer num2, @Nullable Long l, @Nullable Integer num3, @Nullable Integer num4, @Nullable Integer num5, @Nullable Boolean bool2) {
        this.audioSampleRateHz = num;
        this.recordWithoutEffects = bool;
        this.motionFactor = num2;
        this.maximumDurationUs = l;
        this.bitrate = num3;
        this.deviceOutputType = num4;
        this.customVideoFrameRate = num5;
        this.enableOrientation = bool2;
    }

    public String toString() {
        return "AudioVideoConfig{audioSampleRateHz=" + this.audioSampleRateHz + ", recordWithoutEffects=" + this.recordWithoutEffects + ", motionFactor=" + this.motionFactor + ", maximumDurationUs=" + this.maximumDurationUs + ", bitrate=" + this.bitrate + ", deviceOutputType=" + this.deviceOutputType + ", customVideoFrameRate=" + this.customVideoFrameRate + ", enableOrientation=" + this.enableOrientation + '}';
    }
}
