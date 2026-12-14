package com.facebook.videolite.transcoder.base;

import android.annotation.TargetApi;
import android.media.MediaCodecInfo;
import android.media.MediaCodecList;
import android.os.Build;
import android.util.Pair;
import android.util.Range;
import com.facebook.infer.annotation.Nullsafe;
import java.util.List;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class VideoTranscodeParamsUtil {
    public static boolean canVideoResizeSaveData(long j, long j2, long j3) {
        return isVideoSignificantlySmaller(j, getEstimatedVideoSize(j2, j3));
    }

    private static boolean isVideoSignificantlySmaller(long j, long j2) {
        double d = j2;
        double d2 = j;
        Double.isNaN(d);
        Double.isNaN(d2);
        return ((float) (1.0d - (d / d2))) > 0.2f && j - j2 > 1048576;
    }

    private static long getEstimatedVideoSize(long j, long j2) {
        return Math.round(((j / 8.0f) * j2) / 1000.0f);
    }

    public static MediaTranscodeParams getMediaTranscodingParamsWithLongestDimension(MediaTranscodeParams mediaTranscodeParams, int i, float f, boolean z) {
        if (f > 1.0f) {
            mediaTranscodeParams.targetWidth = i;
            mediaTranscodeParams.targetHeight = (int) (i / f);
        } else {
            mediaTranscodeParams.targetHeight = i;
            mediaTranscodeParams.targetWidth = (int) (i * f);
        }
        if (z) {
            int roundDimensionToMultiplesOf16 = roundDimensionToMultiplesOf16(mediaTranscodeParams.targetWidth);
            mediaTranscodeParams.targetHeight = (int) (mediaTranscodeParams.targetHeight * (roundDimensionToMultiplesOf16 / mediaTranscodeParams.targetWidth));
            mediaTranscodeParams.targetWidth = roundDimensionToMultiplesOf16;
            mediaTranscodeParams.targetHeight = roundDimensionToMultiplesOf16(mediaTranscodeParams.targetHeight);
        }
        return mediaTranscodeParams;
    }

    public static MediaTranscodeParams getResizeVideoTranscodingParams(boolean z, MediaMetadata mediaMetadata, @Nullable List<Object> list, VideoResizeConfig videoResizeConfig) {
        int kushGaugeBitrateEstimate;
        MediaTranscodeParams createBaseParams = MediaTranscodeParams.createBaseParams(videoResizeConfig, mediaMetadata, list);
        int min = Math.min(Math.max(mediaMetadata.widthPx, mediaMetadata.heightPx), videoResizeConfig.longestDimension);
        MediaTranscodeParams mediaTranscodingParamsWithLongestDimension = getMediaTranscodingParamsWithLongestDimension(createBaseParams, min, createBaseParams.targetWidth / createBaseParams.targetHeight, true);
        if (min >= videoResizeConfig.longestDimension) {
            kushGaugeBitrateEstimate = videoResizeConfig.bitrate;
        } else {
            kushGaugeBitrateEstimate = getKushGaugeBitrateEstimate(mediaTranscodingParamsWithLongestDimension.frameRate, mediaTranscodingParamsWithLongestDimension.targetWidth, mediaTranscodingParamsWithLongestDimension.targetHeight);
        }
        mediaTranscodingParamsWithLongestDimension.baselineBitRate = kushGaugeBitrateEstimate;
        return mediaTranscodingParamsWithLongestDimension;
    }

    public static int roundDimensionToMultiplesOf16(int i) {
        int i2 = i % 16;
        return i2 != 0 ? i + (16 - i2) : i;
    }

    public static int getKushGaugeBitrateEstimate(float f, int i, int i2) {
        return getKushGaugeBitrateEstimate(f, i, i2, 1.3f);
    }

    private static int getKushGaugeBitrateEstimate(float f, int i, int i2, float f2) {
        double d = i * i2 * f * 1.3f;
        Double.isNaN(d);
        return ((int) ((d * 0.07d) / 1000.0d)) * 1024;
    }

    /* JADX WARN: Code restructure failed: missing block: B:234:0x0043, code lost:
    
        if (((r1 == null || r1.isEmpty()) ? false : true) != false) goto L16;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static com.facebook.videolite.transcoder.base.MediaTranscodeParams getUpdatedParamsForTranscoding(com.facebook.videolite.transcoder.base.MediaMetadata r25, @javax.annotation.Nullable com.facebook.videolite.transcoder.base.MediaTranscodeParams r26, com.facebook.videolite.transcoder.base.VideoResizeConfig r27, boolean r28, @javax.annotation.Nullable com.facebook.videolite.transcoder.base.composition.MediaComposition r29, boolean r30, boolean r31, boolean r32) {
        /*
            Method dump skipped, instructions count: 1613
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.videolite.transcoder.base.VideoTranscodeParamsUtil.getUpdatedParamsForTranscoding(com.facebook.videolite.transcoder.base.MediaMetadata, com.facebook.videolite.transcoder.base.MediaTranscodeParams, com.facebook.videolite.transcoder.base.VideoResizeConfig, boolean, com.facebook.videolite.transcoder.base.composition.MediaComposition, boolean, boolean, boolean):com.facebook.videolite.transcoder.base.MediaTranscodeParams");
    }

    @TargetApi(21)
    private static Range<Integer> getSupportedWidthsFor(int i) {
        MediaCodecInfo.CodecCapabilities findEncoderVideoCapabilities = findEncoderVideoCapabilities("video/avc");
        if (Build.VERSION.SDK_INT >= 21 && findEncoderVideoCapabilities != null && findEncoderVideoCapabilities.getVideoCapabilities() != null) {
            return findEncoderVideoCapabilities.getVideoCapabilities().getSupportedWidthsFor(i);
        }
        return Range.create(32, 720);
    }

    public static int getSupportedLongestDimension() {
        MediaCodecInfo.CodecCapabilities findEncoderVideoCapabilities = findEncoderVideoCapabilities("video/avc");
        if (Build.VERSION.SDK_INT < 21 || findEncoderVideoCapabilities == null || findEncoderVideoCapabilities.getVideoCapabilities() == null) {
            return Integer.MAX_VALUE;
        }
        return Math.max(findEncoderVideoCapabilities.getVideoCapabilities().getSupportedHeights().getUpper().intValue(), findEncoderVideoCapabilities.getVideoCapabilities().getSupportedWidths().getUpper().intValue());
    }

    @Nullable
    @TargetApi(21)
    private static MediaCodecInfo.CodecCapabilities findEncoderVideoCapabilities(String str) {
        if (Build.VERSION.SDK_INT < 21) {
            return null;
        }
        for (MediaCodecInfo mediaCodecInfo : new MediaCodecList(1).getCodecInfos()) {
            if (mediaCodecInfo.isEncoder()) {
                for (String str2 : mediaCodecInfo.getSupportedTypes()) {
                    if (str2.equalsIgnoreCase(str)) {
                        return mediaCodecInfo.getCapabilitiesForType(str2);
                    }
                }
            }
        }
        return null;
    }

    private static Pair<Integer, Integer> getAlignmentCorrectedResolution(int i, int i2, int i3, int i4, boolean z) {
        int i5 = i % i3;
        if (i5 != 0) {
            int i6 = z ? (i3 - i5) + i : i - i5;
            i2 = (int) (i2 * (i6 / i));
            i = i6;
        }
        int i7 = i2 % i4;
        if (i7 != 0) {
            i2 = z ? i2 + (i4 - i7) : i2 - i7;
        }
        return new Pair<>(Integer.valueOf(i), Integer.valueOf(i2));
    }

    private static boolean isSizeSupported(int i, int i2) {
        MediaCodecInfo.CodecCapabilities findEncoderVideoCapabilities;
        if (Build.VERSION.SDK_INT < 21 || (findEncoderVideoCapabilities = findEncoderVideoCapabilities("video/avc")) == null || findEncoderVideoCapabilities.getVideoCapabilities() == null) {
            return true;
        }
        return findEncoderVideoCapabilities.getVideoCapabilities().isSizeSupported(i, i2);
    }
}
