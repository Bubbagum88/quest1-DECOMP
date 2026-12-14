package com.facebook.videolite.transcoder.base;

import android.graphics.RectF;
import android.opengl.EGLContext;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.videolite.util.Util;
import java.util.HashMap;
import java.util.List;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class MediaTranscodeParams {
    public static final RectF DEFAULT_CROP_RECTANGLE = new RectF(0.0f, 0.0f, 1.0f, 1.0f);
    public int baselineBitRate;

    @Nullable
    public List<Object> glRenderers;

    @Nullable
    public String mDebugStats;

    @Nullable
    public EGLContext mSharedEGLContext;
    public float outputAspectRatio;
    public int outputVideoRotationDegreesClockwise;
    public boolean shouldRetainAspectRatio;
    public int sourceHeight;
    public int sourceRotationDegreesClockwise;
    public int sourceWidth;
    public int targetHeight;
    public int targetRotationDegreesClockwise;
    public int targetWidth;

    @Nullable
    public VideoMirroringMode videoMirroringMode;

    @Nullable
    public VideoTranscodeProfileLevelParams videoTranscodeProfileLevelParams;
    public boolean isImage = false;
    public RectF cropRectangle = DEFAULT_CROP_RECTANGLE;
    public int mainHighBitRate = -1;
    public int frameRate = 30;
    public int iFrameInterval = 10;
    public int videoBitrateMode = -1;

    public static MediaTranscodeParams createBaseParams(VideoResizeConfig videoResizeConfig, MediaMetadata mediaMetadata) {
        return createBaseParams(videoResizeConfig, mediaMetadata, null);
    }

    public String toString() {
        HashMap hashMap = new HashMap();
        hashMap.put("sourceWidth", Integer.valueOf(this.sourceWidth));
        hashMap.put("sourceHeight", Integer.valueOf(this.sourceHeight));
        hashMap.put("sourceRotationDegreesClockwise", Integer.valueOf(this.sourceRotationDegreesClockwise));
        hashMap.put("targetWidth", Integer.valueOf(this.targetWidth));
        hashMap.put("targetHeight", Integer.valueOf(this.targetHeight));
        hashMap.put("shouldRetainAspectRatio", Boolean.valueOf(this.shouldRetainAspectRatio));
        hashMap.put("targetRotationDegreesClockwise", Integer.valueOf(this.targetRotationDegreesClockwise));
        hashMap.put("outputRotationDegreesClockwise", Integer.valueOf(this.outputVideoRotationDegreesClockwise));
        hashMap.put("cropRectangle", this.cropRectangle);
        VideoMirroringMode videoMirroringMode = this.videoMirroringMode;
        hashMap.put("videoMirroringMode", videoMirroringMode == null ? null : Integer.valueOf(videoMirroringMode.mValue));
        hashMap.put("baselineBitRate", Integer.valueOf(this.baselineBitRate));
        hashMap.put("mainHighBitRate", Integer.valueOf(this.mainHighBitRate));
        hashMap.put("frameRate", Integer.valueOf(this.frameRate));
        hashMap.put("iframeinterval", Integer.valueOf(this.iFrameInterval));
        hashMap.put("videoBitrateMode", Integer.valueOf(this.videoBitrateMode));
        hashMap.put("videoTranscodeProfileLevelParams", this.videoTranscodeProfileLevelParams);
        hashMap.put("glRenderers", this.glRenderers);
        hashMap.put("debugStats", this.mDebugStats);
        return Util.toString(MediaTranscodeParams.class, hashMap, false);
    }

    public final int getBitRate() {
        BLog.d("MediaTranscodeParams", "transcode profile level: %s", this.videoTranscodeProfileLevelParams);
        VideoTranscodeProfileLevelParams videoTranscodeProfileLevelParams = this.videoTranscodeProfileLevelParams;
        if (videoTranscodeProfileLevelParams != null && isAvcMainHighOrHevc(videoTranscodeProfileLevelParams)) {
            if (this.mainHighBitRate == -1) {
                double d = this.baselineBitRate;
                Double.isNaN(d);
                this.mainHighBitRate = Math.min(Math.max((int) (d * 0.85d), 655000), this.baselineBitRate);
            }
            BLog.d("MediaTranscodeParams", "using main/high bitrate: %s", Integer.valueOf(this.mainHighBitRate));
            return this.mainHighBitRate;
        }
        BLog.d("MediaTranscodeParams", "using baseline bitrate: %s", Integer.valueOf(this.baselineBitRate));
        return this.baselineBitRate;
    }

    private static boolean isAvcMainHighOrHevc(VideoTranscodeProfileLevelParams videoTranscodeProfileLevelParams) {
        return MediaCodecType.CODEC_VIDEO_HEVC.equals(videoTranscodeProfileLevelParams.mMediaCodecType) || !VideoTranscodeProfileLevelParams.isBaselineProfile(videoTranscodeProfileLevelParams.profile);
    }

    public final boolean isVideoWithEffects() {
        List<Object> list = this.glRenderers;
        return (list == null || list.isEmpty()) ? false : true;
    }

    public final boolean isCropRectSpecified() {
        RectF rectF = this.cropRectangle;
        return (rectF == null || Util.rectEquals(rectF, DEFAULT_CROP_RECTANGLE)) ? false : true;
    }

    public final boolean isMirrorModeSpecified() {
        VideoMirroringMode videoMirroringMode = this.videoMirroringMode;
        return (videoMirroringMode == null || videoMirroringMode == VideoMirroringMode.NONE) ? false : true;
    }

    public final boolean isOutputVideoRotationSpecified() {
        return this.outputVideoRotationDegreesClockwise != 0;
    }

    public static MediaTranscodeParams createBaseParams(VideoResizeConfig videoResizeConfig, MediaMetadata mediaMetadata, @Nullable List<Object> list) {
        boolean z = (list == null || list.isEmpty()) ? false : true;
        MediaTranscodeParams mediaTranscodeParams = new MediaTranscodeParams();
        mediaTranscodeParams.sourceWidth = mediaMetadata.widthPx;
        mediaTranscodeParams.sourceHeight = mediaMetadata.heightPx;
        mediaTranscodeParams.sourceRotationDegreesClockwise = mediaMetadata.rotationAngle;
        mediaTranscodeParams.frameRate = (int) videoResizeConfig.frameRate;
        mediaTranscodeParams.iFrameInterval = videoResizeConfig.keyframesInterval;
        mediaTranscodeParams.glRenderers = list;
        if (mediaMetadata.rotationAngle % 180 != 0 && z) {
            mediaTranscodeParams.targetWidth = mediaMetadata.heightPx;
            mediaTranscodeParams.targetHeight = mediaMetadata.widthPx;
            mediaTranscodeParams.targetRotationDegreesClockwise = 0;
        } else {
            mediaTranscodeParams.targetWidth = mediaMetadata.widthPx;
            mediaTranscodeParams.targetHeight = mediaMetadata.heightPx;
            mediaTranscodeParams.targetRotationDegreesClockwise = mediaMetadata.rotationAngle;
        }
        mediaTranscodeParams.mSharedEGLContext = null;
        return mediaTranscodeParams;
    }
}
