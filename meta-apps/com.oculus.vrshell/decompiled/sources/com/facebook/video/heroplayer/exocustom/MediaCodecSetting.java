package com.facebook.video.heroplayer.exocustom;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class MediaCodecSetting {
    public static final MediaCodecSetting DEFAULT_MEDIA_CODEC_SETTING = new Builder().build();
    public final boolean enableAsynchronousBufferQueueing;
    public final boolean enableCodecDeadlockFix;
    public final boolean enableCustomizedDRCEffectType;
    public final boolean enableCustomizedDRCForHeadset;
    public final boolean enableCustomizedXHEAAC;
    public final boolean enableDrmSessionStore;
    public final boolean enableLowLatencyDecoding;
    public final boolean enableLowLatencyDecodingDecodingOverrideSDKGating;
    public final boolean enableMediaCodecReuseOptimizeLock;
    public final boolean enableMediaCodecReuseOptimizeRelease;
    public final boolean enablePoolingForAudio;
    public final boolean enablePoolingForVideo;
    public final boolean enableSeamlessAudioCodecAdaptation;
    public final boolean enableSynchronizeCodecInteractionsWithQueueing;
    public final int lateNightHourLowerThreshold;
    public final int lateNightHourUpperThreshold;
    public final int maxMediaCodecInstancesPerCodecName;
    public final int maxMediaCodecInstancesTotal;
    public final int releaseThreadInterval;
    public final boolean skipAudioMediaCodecStopOnRelease;
    public final boolean skipMediaCodecStopOnRelease;
    public final boolean useMediaCodecPoolingConcurrentCollections;
    public final String useMediaCodecPoolingForCodecByName;
    public final int xHEAACEffectType;
    public final int xHEAACTargetRefLvl;

    /* synthetic */ MediaCodecSetting(Builder builder, byte b) {
        this(builder);
    }

    private MediaCodecSetting(Builder builder) {
        this.enablePoolingForVideo = builder.mEnablePoolingForVideo;
        this.enablePoolingForAudio = builder.mEnablePoolingForAudio;
        this.maxMediaCodecInstancesPerCodecName = builder.mMaxMediaCodecInstancesPerCodecName;
        this.maxMediaCodecInstancesTotal = builder.mMaxMediaCodecInstancesTotal;
        this.skipMediaCodecStopOnRelease = builder.mSkipMediaCodecStopOnRelease;
        this.skipAudioMediaCodecStopOnRelease = builder.mSkipAudioMediaCodecStopOnRelease;
        this.enableCodecDeadlockFix = builder.mEnableCodecDeadlockFix;
        this.enableMediaCodecReuseOptimizeLock = builder.mEnableMediaCodecReuseOptimizeLock;
        this.enableMediaCodecReuseOptimizeRelease = builder.mEnableMediaCodecReuseOptimizeRelease;
        this.releaseThreadInterval = builder.mReleaseThreadInterval;
        this.enableDrmSessionStore = builder.mEnableDrmSessionStore;
        this.enableCustomizedXHEAAC = builder.mEnableCustomizedXHEAAC;
        this.enableSeamlessAudioCodecAdaptation = builder.mEnableSeamlessAudioCodecAdaptation;
        this.xHEAACTargetRefLvl = builder.mXHEAACTargetRefLvl;
        this.xHEAACEffectType = builder.mXHEAACEffectType;
        this.enableAsynchronousBufferQueueing = builder.mEnableAsynchronousBufferQueueing;
        this.enableSynchronizeCodecInteractionsWithQueueing = builder.mEnableSynchronizeCodecInteractionsWithQueueing;
        this.enableCustomizedDRCEffectType = builder.mEnableCustomizedDRCEffectType;
        this.enableCustomizedDRCForHeadset = builder.mEnableCustomizedDRCForHeadset;
        this.lateNightHourLowerThreshold = builder.mLateNightHourLowerThreshold;
        this.lateNightHourUpperThreshold = builder.mLateNightHourUpperThreshold;
        this.enableLowLatencyDecoding = builder.mEnableLowLatencyDecoding;
        this.enableLowLatencyDecodingDecodingOverrideSDKGating = builder.mEnableLowLatencyDecodingOverrideSDKGating;
        this.useMediaCodecPoolingConcurrentCollections = builder.mUseMediaCodecPoolingConcurrentCollections;
        this.useMediaCodecPoolingForCodecByName = builder.mUseMediaCodecPoolingForCodecByName;
    }

    public static class Builder {
        public boolean mEnableCodecDeadlockFix;
        public boolean mEnableCustomizedXHEAAC;
        public boolean mEnableDrmSessionStore;
        public boolean mEnableMediaCodecReuseOptimizeLock;
        public boolean mEnableMediaCodecReuseOptimizeRelease;
        public boolean mEnableSeamlessAudioCodecAdaptation;
        public boolean mUseMediaCodecPoolingConcurrentCollections;
        public String mUseMediaCodecPoolingForCodecByName;
        public boolean mEnablePoolingForVideo = false;
        public boolean mEnablePoolingForAudio = false;
        public int mMaxMediaCodecInstancesPerCodecName = 3;
        public int mMaxMediaCodecInstancesTotal = 6;
        public boolean mSkipMediaCodecStopOnRelease = false;
        public boolean mSkipAudioMediaCodecStopOnRelease = false;
        public int mReleaseThreadInterval = 1000;
        public int mXHEAACTargetRefLvl = 64;
        public int mXHEAACEffectType = 3;
        public boolean mEnableAsynchronousBufferQueueing = false;
        public boolean mEnableSynchronizeCodecInteractionsWithQueueing = false;
        public boolean mEnableCustomizedDRCEffectType = false;
        public boolean mEnableCustomizedDRCForHeadset = false;
        public int mLateNightHourLowerThreshold = 18;
        public int mLateNightHourUpperThreshold = 6;
        public boolean mEnableLowLatencyDecoding = false;
        public boolean mEnableLowLatencyDecodingOverrideSDKGating = false;

        public final MediaCodecSetting build() {
            return new MediaCodecSetting(this, (byte) 0);
        }
    }
}
