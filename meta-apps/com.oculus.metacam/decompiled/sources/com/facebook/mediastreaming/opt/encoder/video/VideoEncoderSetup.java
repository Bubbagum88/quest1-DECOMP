package com.facebook.mediastreaming.opt.encoder.video;

import android.annotation.TargetApi;
import android.media.MediaCodec;
import android.media.MediaCrypto;
import android.media.MediaFormat;
import android.os.Build;
import android.view.Surface;
import com.facebook.mediastreaming.core.MSLog;
import com.facebook.mediastreaming.opt.encoder.video.encoding.VideoEncoderBitrateMode;
import com.facebook.mediastreaming.opt.encoder.video.encoding.VideoEncoderConfig;
import com.facebook.mediastreaming.opt.encoder.video.encoding.VideoEncoderProfile;
import com.facebook.proxygen.TraceFieldType;
import java.io.IOException;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;
import org.webrtc.EglBase14Impl;
import org.webrtc.HardwareVideoEncoder;

@Metadata
@TargetApi(EglBase14Impl.EGLExt_SDK_VERSION)
/* loaded from: classes.dex */
public final class VideoEncoderSetup {

    @NotNull
    public static final Companion Companion = new Companion();

    @Nullable
    public VideoEncoderBitrateMode bitrateModeSelected;
    public boolean fallbackBaselineProfile;
    public boolean fallbackDefaultBitrateMode;
    public boolean fallbackHighProfileLevel3;

    @Nullable
    public VideoEncoderProfile profileSelected;

    @Metadata
    public static final class Companion {

        @Metadata
        public /* synthetic */ class WhenMappings {
            public static final /* synthetic */ int[] $EnumSwitchMapping$0;
            public static final /* synthetic */ int[] $EnumSwitchMapping$1;

            static {
                int[] iArr = new int[VideoEncoderProfile.values().length];
                try {
                    iArr[VideoEncoderProfile.HIGH.ordinal()] = 1;
                } catch (NoSuchFieldError unused) {
                }
                try {
                    iArr[VideoEncoderProfile.HIGH31.ordinal()] = 2;
                } catch (NoSuchFieldError unused2) {
                }
                try {
                    iArr[VideoEncoderProfile.MAIN.ordinal()] = 3;
                } catch (NoSuchFieldError unused3) {
                }
                $EnumSwitchMapping$0 = iArr;
                int[] iArr2 = new int[VideoEncoderBitrateMode.values().length];
                try {
                    iArr2[VideoEncoderBitrateMode.CBR.ordinal()] = 1;
                } catch (NoSuchFieldError unused4) {
                }
                try {
                    iArr2[VideoEncoderBitrateMode.CQ.ordinal()] = 2;
                } catch (NoSuchFieldError unused5) {
                }
                $EnumSwitchMapping$1 = iArr2;
            }
        }

        private final MediaCodec createCodecForFormat(MediaFormat mediaFormat) {
            try {
                String string = mediaFormat.getString("mime");
                if (string != null) {
                    MediaCodec createEncoderByType = MediaCodec.createEncoderByType(string);
                    Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(createEncoderByType);
                    return createEncoderByType;
                }
                throw new IllegalStateException("Required value was null.".toString());
            } catch (IOException e) {
                throw new RuntimeException("MediaCodec creation failed", e);
            }
        }

        public static final MediaCodec getMediaCodec(Companion companion, VideoEncoderProfile videoEncoderProfile, VideoEncoderBitrateMode videoEncoderBitrateMode, int i, int i2, int i3, int i4, float f, boolean z, boolean z2, int i5, int i6) {
            MediaFormat createVideoFormat = MediaFormat.createVideoFormat("video/avc", i, i2);
            Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(createVideoFormat);
            float f2 = i4;
            createVideoFormat.setInteger("color-format", 2130708361);
            createVideoFormat.setInteger(TraceFieldType.Bitrate, i3);
            createVideoFormat.setInteger("frame-rate", i4);
            if (Build.VERSION.SDK_INT < 25) {
                createVideoFormat.setInteger("i-frame-interval", (int) f);
            } else {
                createVideoFormat.setFloat("i-frame-interval", f);
            }
            createVideoFormat.setInteger("channel-count", 1);
            int[] iArr = WhenMappings.$EnumSwitchMapping$0;
            int ordinal = videoEncoderProfile.ordinal();
            int i7 = iArr[ordinal];
            int i8 = 2;
            if (i7 == 1 || i7 == 2) {
                i8 = 8;
            } else if (i7 != 3) {
                i8 = 1;
            }
            createVideoFormat.setInteger("profile", i8);
            videoEncoderProfile.ordinal();
            createVideoFormat.setInteger("level", iArr[ordinal] == 2 ? 512 : 256);
            createVideoFormat.setFloat("max-fps-to-encoder", f2);
            if (z2 && Build.VERSION.SDK_INT >= 26) {
                createVideoFormat.setInteger("latency", i5);
                createVideoFormat.setInteger("priority", i6);
            }
            if (z && Build.VERSION.SDK_INT >= 24) {
                createVideoFormat.setInteger("color-transfer", 3);
                createVideoFormat.setInteger("color-standard", 1);
            }
            if (videoEncoderBitrateMode != VideoEncoderBitrateMode.DEFAULT) {
                int i9 = WhenMappings.$EnumSwitchMapping$1[videoEncoderBitrateMode.ordinal()];
                int i10 = 2;
                if (i9 != 1) {
                    i10 = i9 != 2 ? -1 : 0;
                }
                createVideoFormat.setInteger(HardwareVideoEncoder.KEY_BITRATE_MODE, i10);
            }
            MSLog.i("mss:VideoEncoderSetup", "Trying to get video encoder for profile: %s, bitrate mode: %s, format: %s", videoEncoderProfile.name(), videoEncoderBitrateMode.name(), createVideoFormat.toString());
            MediaCodec createCodecForFormat = companion.createCodecForFormat(createVideoFormat);
            createCodecForFormat.configure(createVideoFormat, (Surface) null, (MediaCrypto) null, 1);
            return createCodecForFormat;
        }
    }

    private final MediaCodec getMediaCodecWithFallback(VideoEncoderProfile videoEncoderProfile, VideoEncoderBitrateMode videoEncoderBitrateMode, int i, int i2, int i3, int i4, float f, boolean z, boolean z2, int i5, int i6) {
        try {
            return Companion.getMediaCodec(Companion, videoEncoderProfile, videoEncoderBitrateMode, i, i2, i3, i4, f, z, z2, i5, i6);
        } catch (Exception e) {
            if (videoEncoderProfile == VideoEncoderProfile.HIGH31) {
                MSLog.w("mss:VideoEncoderSetup", e, "Error getting videoencoder for profile: %s, bitrate mode: %s. Trying default high profile mode", videoEncoderProfile.name(), videoEncoderBitrateMode.name());
                this.fallbackHighProfileLevel3 = true;
                VideoEncoderProfile videoEncoderProfile2 = VideoEncoderProfile.HIGH;
                this.profileSelected = videoEncoderProfile2;
                return getMediaCodecWithFallback(videoEncoderProfile2, videoEncoderBitrateMode, i, i2, i3, i4, f, z, z2, i5, i6);
            }
            if (videoEncoderBitrateMode == VideoEncoderBitrateMode.DEFAULT) {
                if (videoEncoderProfile != VideoEncoderProfile.BASELINE) {
                    MSLog.w("mss:VideoEncoderSetup", e, "Error getting videoencoder for profile: %s, bitrate mode: %s. Trying baseline", videoEncoderProfile.name(), videoEncoderBitrateMode.name());
                    this.fallbackBaselineProfile = true;
                    VideoEncoderProfile videoEncoderProfile3 = VideoEncoderProfile.BASELINE;
                    this.profileSelected = videoEncoderProfile3;
                    return getMediaCodecWithFallback(videoEncoderProfile3, VideoEncoderBitrateMode.DEFAULT, i, i2, i3, i4, f, z, z2, i5, i6);
                }
                throw new RuntimeException("MediaCodec creation failed", e);
            }
            MSLog.w("mss:VideoEncoderSetup", e, "Error getting videoencoder for profile: %s, bitrate mode: %s. Trying default mode", videoEncoderProfile.name(), videoEncoderBitrateMode.name());
            this.fallbackDefaultBitrateMode = true;
            VideoEncoderBitrateMode videoEncoderBitrateMode2 = VideoEncoderBitrateMode.DEFAULT;
            this.bitrateModeSelected = videoEncoderBitrateMode2;
            return getMediaCodecWithFallback(videoEncoderProfile, videoEncoderBitrateMode2, i, i2, i3, i4, f, z, z2, i5, i6);
        }
    }

    @NotNull
    public final MediaCodec getVideoEncoder(@NotNull VideoEncoderConfig videoEncoderConfig, boolean z, boolean z2) {
        float f;
        Intrinsics.$WrCheckParameter_V1_4(videoEncoderConfig, 0);
        VideoEncoderProfile videoEncoderProfile = videoEncoderConfig.videoProfile;
        this.profileSelected = videoEncoderProfile;
        VideoEncoderProfile videoEncoderProfile2 = videoEncoderProfile;
        if (this.fallbackBaselineProfile) {
            videoEncoderProfile2 = VideoEncoderProfile.BASELINE;
            this.profileSelected = videoEncoderProfile2;
        } else if (this.fallbackHighProfileLevel3 && videoEncoderProfile == VideoEncoderProfile.HIGH31) {
            videoEncoderProfile2 = VideoEncoderProfile.HIGH;
            this.profileSelected = videoEncoderProfile2;
        }
        VideoEncoderBitrateMode videoEncoderBitrateMode = this.fallbackDefaultBitrateMode ? VideoEncoderBitrateMode.DEFAULT : videoEncoderConfig.videoBitrateMode;
        this.bitrateModeSelected = videoEncoderBitrateMode;
        if (z) {
            f = 60.0f;
        } else {
            f = videoEncoderConfig.iFrameInterval;
            if (f <= 0.0f) {
                f = 1.0f;
            }
        }
        if (videoEncoderProfile2 != null) {
            if (videoEncoderBitrateMode != null) {
                return getMediaCodecWithFallback(videoEncoderProfile2, videoEncoderBitrateMode, videoEncoderConfig.width, videoEncoderConfig.height, videoEncoderConfig.bitRate, videoEncoderConfig.frameRate, f, z2, videoEncoderConfig.enableAndroidEncoderLowLatencyControl, videoEncoderConfig.keyLatency, videoEncoderConfig.keyPriority);
            }
            throw new IllegalStateException("Required value was null.".toString());
        }
        throw new IllegalStateException("Required value was null.".toString());
    }
}
