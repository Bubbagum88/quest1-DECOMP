package com.facebook.onecamera.modules.videoencoding.config;

import com.facebook.infer.annotation.Nullsafe;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class VideoEncoderConfig {
    public static final Integer DEFAULT_MOTION_FACTOR = 2;
    public final int bitRate;
    public final int colorRange;
    public final int colorStandard;
    public final int colorTransfer;
    public final boolean configureBFrames;
    public final boolean explicitlySetBaseline;
    public final boolean explicitlySetColorEncoding;
    public final int frameRate;
    public final int height;
    public final int iFrameIntervalS;
    public final String profile;
    public final int width;

    @Retention(RetentionPolicy.SOURCE)
    public @interface EncodingProfile {
    }

    public static class Builder {
        public int mWidth = 426;
        public int mHeight = 426;

        @Nullable
        public Integer mBitRate = null;
        public int mFrameRate = 30;
        public int mIFrameIntervalS = 5;

        @Nullable
        public Integer mMotionFactor = null;
        public String mProfile = "baseline";
        public boolean mConfigureBFrames = false;
        public boolean mExplicitlySetBaseline = false;
        public boolean mExplicitlySetColorEncoding = false;
        public int mColorStandard = 1;
        public int mColorRange = 2;
        public int mColorTransfer = 3;

        public VideoEncoderConfig build() {
            return new VideoEncoderConfig(this);
        }

        public Builder setFrameRate(int i) {
            this.mFrameRate = i;
            return this;
        }
    }

    public VideoEncoderConfig(Builder builder) {
        this.width = builder.mWidth;
        this.height = builder.mHeight;
        int i = builder.mFrameRate;
        this.frameRate = i;
        this.profile = builder.mProfile;
        this.iFrameIntervalS = builder.mIFrameIntervalS;
        Integer num = builder.mBitRate;
        if (num != null) {
            this.bitRate = num.intValue();
        } else {
            this.bitRate = Math.min((int) (r3 * r2 * 0.07d * i * (builder.mMotionFactor == null ? DEFAULT_MOTION_FACTOR : r4).intValue()), 10000000);
        }
        this.configureBFrames = builder.mConfigureBFrames;
        this.explicitlySetBaseline = builder.mExplicitlySetBaseline;
        this.explicitlySetColorEncoding = builder.mExplicitlySetColorEncoding;
        this.colorRange = builder.mColorRange;
        this.colorStandard = builder.mColorStandard;
        this.colorTransfer = builder.mColorTransfer;
    }

    public boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof VideoEncoderConfig)) {
            return false;
        }
        VideoEncoderConfig videoEncoderConfig = (VideoEncoderConfig) obj;
        return this.width == videoEncoderConfig.width && this.height == videoEncoderConfig.height && this.bitRate == videoEncoderConfig.bitRate && this.frameRate == videoEncoderConfig.frameRate && this.iFrameIntervalS == videoEncoderConfig.iFrameIntervalS && this.profile.equals(videoEncoderConfig.profile) && this.colorRange == videoEncoderConfig.colorRange && this.colorStandard == videoEncoderConfig.colorStandard && this.colorTransfer == videoEncoderConfig.colorTransfer;
    }

    public int hashCode() {
        return (((((((((((((((this.width * 31) + this.height) * 31) + this.bitRate) * 31) + this.frameRate) * 31) + this.iFrameIntervalS) * 31) + this.profile.hashCode()) * 31) + this.colorRange) * 31) + this.colorStandard) * 31) + this.colorTransfer;
    }

    public static Builder newBuilder() {
        return new Builder();
    }

    public String toString() {
        return "VideoEncoderConfig{width=" + this.width + ", height=" + this.height + ", bitRate=" + this.bitRate + ", frameRate=" + this.frameRate + ", iFrameIntervalS=" + this.iFrameIntervalS + ", colorRange=" + this.colorRange + ", colorStandard=" + this.colorStandard + ", colorTransfer=" + this.colorTransfer + ", profile='" + this.profile + "', configureBFrames=" + this.configureBFrames + ", explicitlySetBaseline=" + this.explicitlySetBaseline + ", explicitlySetColorEncoding=" + this.explicitlySetColorEncoding + '}';
    }
}
