package com.facebook.video.heroplayer.ipc;

import com.facebook.video.heroplayer.common.ReadAheadBufferPolicy;
import com.facebook.video.heroplayer.common.oculus.VrVideoInfo;
import com.facebook.video.heroplayer.ipc.VideoMetaData;

/* loaded from: classes.dex */
public final class VideoPlayRequestBuilder {
    public boolean mCanRaisePriority;
    public String mClientPlayerType;
    public boolean mDisableVideoTrackBeforePlay;
    public boolean mEnableLazyAudioLoading;
    public boolean mIsApiBroadcast;
    public boolean mIsBackGroundEligible;
    public boolean mIsClientTriggeredTraceEnabled;
    public boolean mIsGrootPlayer;
    public boolean mIsHuddleAudioRequest;
    public boolean mIsPremiumBroadcast;
    public boolean mIsThumbnailVideo;
    public boolean mLoadDataBeforePlayed;
    public boolean mNeedCentering;
    public boolean mOptimizeSeekToStartPosition;
    public boolean mPlayLowestQuality;
    public boolean mPrepareExoplayerUponPrepare;
    public int mRenderMode;
    public boolean mSeekToPreviousKeyFrame;
    public boolean mSeekToStartPositionAfterPlayerReady;
    public boolean mServicePlayerReuseEnabled;
    public boolean mShouldCropToFit;
    public boolean mShouldSupportBackgroundAudio;
    public boolean mSkipForegroundPlayerCleanup;
    public boolean mSkipPreloadWhileScrolling;
    public boolean mStopLoadingOnPausedForLive;
    public boolean mStopLoadingOnPausedForVOD;
    public boolean mUseMEIntentBasedBuffering;
    public VideoMetaData.VideoRequestType mVideoRequestType;
    public VideoSource mVideoSource;
    public VrVideoInfo mVrVideoInfo;
    public VideoPlayContextualSetting mVideoPlayContextualSetting = new VideoPlayContextualSetting();
    public int mOverridingPlayerWatermarkBeforePlayedMs = -1;
    public int mOverridingPlayerWarmUpWatermarkMs = -1;
    public float mBufferForUnpausePlaybackFactor = 1.0f;
    public int mAudioFocusType = 1;
    public int mPositionInUnit = -1;
    public ReadAheadBufferPolicy mReadAheadBufferPolicy = ReadAheadBufferPolicy.DEFAULT;
    public int mStartPositionMs = 0;
    public int mClippingStartPositionMs = -1;
    public int mClippingEndPositionMs = -1;
    public int mWatermarkInPauseMs = -1;
    public long mLiveLatency = -1;
    public long mLiveLatencyTolerance = -1;
    public int mLiveDashLowWatermarkMs = -1;
    public int mLiveDashHighWatermarkMs = -1;
    public String mSessionId = "";
    public int mStreamLatencyToggle = 0;
    public AudioFocusLossSettings mAudioFocusLossSettings = new AudioFocusLossSettings();
    public int mOverrideBufferWatermarkMs = -1;
    public int mOverrideEndPositionMs = -1;
    public String mPreselectedVideoQualityLabel = null;

    public VideoPlayRequestBuilder(VideoSource videoSource, String str, VideoMetaData.VideoRequestType videoRequestType, int i) {
        this.mClientPlayerType = "";
        this.mVideoSource = videoSource;
        this.mClientPlayerType = str;
        this.mVideoRequestType = videoRequestType;
        this.mRenderMode = i;
    }
}
