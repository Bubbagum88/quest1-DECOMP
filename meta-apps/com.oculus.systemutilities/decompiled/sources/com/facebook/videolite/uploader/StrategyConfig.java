package com.facebook.videolite.uploader;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.videolite.transcoder.base.MediaMetadata;
import com.facebook.videolite.transcoder.base.MediaTranscodeParams;
import com.facebook.videolite.transcoder.base.VideoResizeConfig;
import com.facebook.videolite.transcoder.base.VideoTranscodeParamsUtil;
import com.facebook.videolite.transcoder.base.composition.MediaComposition;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.HashMap;
import java.util.List;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class StrategyConfig {
    final boolean mIsStreamingEnabled;

    @Nullable
    final MediaTranscodeParams mMediaTranscodeParams;
    final long mMinSegmentDurationUs;
    final boolean mShouldEnableVideoSegmentationMode;
    final long mTargetSegmentDurationUs;
    final UploadMode mUploadMode;

    private StrategyConfig(UploadMode uploadMode, @Nullable MediaTranscodeParams mediaTranscodeParams, boolean z, boolean z2, long j, long j2) {
        this.mUploadMode = uploadMode;
        this.mMediaTranscodeParams = mediaTranscodeParams;
        this.mIsStreamingEnabled = z;
        this.mShouldEnableVideoSegmentationMode = z2;
        this.mTargetSegmentDurationUs = j;
        this.mMinSegmentDurationUs = j2;
    }

    public StrategyConfig(UploadMode uploadMode, @Nullable MediaTranscodeParams mediaTranscodeParams, boolean z, boolean z2) {
        this(uploadMode, mediaTranscodeParams, z, z2, -1L, 2500000L);
    }

    public static StrategyConfig createRawStrategyConfig() {
        return new StrategyConfig(UploadMode.RAW, null, false, false);
    }

    public final String toString() {
        HashMap hashMap = new HashMap();
        hashMap.put("mUploadMode", this.mUploadMode);
        hashMap.put("mVideoTranscodeParams", this.mMediaTranscodeParams);
        hashMap.put("mIsStreamingEnabled", Boolean.valueOf(this.mIsStreamingEnabled));
        hashMap.put("mShouldEnableVideoSegmentationMode", Boolean.valueOf(this.mShouldEnableVideoSegmentationMode));
        return hashMap.toString();
    }

    public final boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof StrategyConfig)) {
            return false;
        }
        StrategyConfig strategyConfig = (StrategyConfig) obj;
        return this.mIsStreamingEnabled == strategyConfig.mIsStreamingEnabled && this.mShouldEnableVideoSegmentationMode == strategyConfig.mShouldEnableVideoSegmentationMode && this.mUploadMode == strategyConfig.mUploadMode && this.mMediaTranscodeParams == strategyConfig.mMediaTranscodeParams;
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{this.mUploadMode, this.mMediaTranscodeParams, Boolean.valueOf(this.mIsStreamingEnabled), Boolean.valueOf(this.mShouldEnableVideoSegmentationMode)});
    }

    /* renamed from: com.facebook.videolite.uploader.StrategyConfig$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$facebook$videolite$uploader$AssetType = new int[AssetType.values().length];

        static {
            try {
                $SwitchMap$com$facebook$videolite$uploader$AssetType[AssetType.VIDEO.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$facebook$videolite$uploader$AssetType[AssetType.IMAGE.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
        }
    }

    public static List<StrategyConfig> getStrategyConfigs(@Nullable MediaMetadata mediaMetadata, MediaUploadParams mediaUploadParams, @Nullable MediaComposition mediaComposition, int i, int i2, boolean z, boolean z2) {
        VideoResizeConfig createWithLongerDimension;
        boolean z3;
        ArrayList arrayList = new ArrayList();
        int supportedLongestDimension = VideoTranscodeParamsUtil.getSupportedLongestDimension();
        if (i2 > 0 && mediaUploadParams.mVideoTranscodeOperationFactory != null && mediaMetadata != null) {
            if (z2) {
                createWithLongerDimension = VideoResizeConfig.createWithShorterDimension(i, i2, z);
            } else {
                if (supportedLongestDimension < i) {
                    VideoUploadExperiment videoUploadExperiment = mediaUploadParams.mVideoUploadExperiment;
                }
                createWithLongerDimension = VideoResizeConfig.createWithLongerDimension(i, i2, z);
            }
            VideoResizeConfig videoResizeConfig = createWithLongerDimension;
            VideoUploadExperiment videoUploadExperiment2 = mediaUploadParams.mVideoUploadExperiment;
            MediaTranscodeParams updatedParamsForTranscoding = VideoTranscodeParamsUtil.getUpdatedParamsForTranscoding(mediaMetadata, mediaUploadParams.mMediaTranscodeParams, videoResizeConfig, false, mediaComposition, true, false, false);
            if (mediaUploadParams.mDisableSegmentedMode) {
                arrayList.add(new StrategyConfig(UploadMode.NON_SEGMENTED_TRANSCODE, updatedParamsForTranscoding, false, false));
            } else {
                long j = mediaUploadParams.mTrimStartMs >= 0 ? mediaUploadParams.mTrimStartMs : 0L;
                long j2 = mediaMetadata.durationMs;
                if (mediaUploadParams.mTrimEndMs >= 0) {
                    j2 = mediaUploadParams.mTrimEndMs;
                }
                long j3 = j2 - j;
                long j4 = j3 > 0 ? j3 : -1L;
                boolean z4 = true;
                if (mediaUploadParams.mVideoTranscodeOperationFactory.canSupportStreamingMode()) {
                    z3 = j4 <= 30000;
                    if (j4 <= 30000) {
                        z4 = false;
                    }
                } else {
                    z3 = false;
                }
                arrayList.add(new StrategyConfig(UploadMode.SEGMENTED_TRANSCODE, updatedParamsForTranscoding, z3, z4));
            }
        }
        ArrayList arrayList2 = new ArrayList();
        VideoUploadExperiment videoUploadExperiment3 = mediaUploadParams.mVideoUploadExperiment;
        if (VideoUploadUtil.isRawUploadAllowed(mediaUploadParams, mediaComposition)) {
            arrayList2.add(createRawStrategyConfig());
        }
        arrayList.addAll(arrayList2);
        return arrayList;
    }

    public static List<StrategyConfig> getDefaultStrategyConfig(@Nullable MediaMetadata mediaMetadata, MediaUploadParams mediaUploadParams, @Nullable MediaComposition mediaComposition) {
        return getStrategyConfigs(mediaMetadata, mediaUploadParams, mediaComposition, 1280, 2600000, false, false);
    }
}
