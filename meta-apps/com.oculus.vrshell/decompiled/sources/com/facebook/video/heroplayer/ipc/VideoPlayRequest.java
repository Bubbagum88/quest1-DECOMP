package com.facebook.video.heroplayer.ipc;

import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.video.heroplayer.common.ReadAheadBufferPolicy;
import com.facebook.video.heroplayer.common.oculus.VrVideoInfo;
import com.facebook.video.heroplayer.ipc.VideoMetaData;
import com.facebook.video.heroplayer.ipc.VideoSource;

/* loaded from: classes.dex */
public final class VideoPlayRequest implements Parcelable {
    public static final Parcelable.Creator<VideoPlayRequest> CREATOR = new Parcelable.Creator<VideoPlayRequest>() { // from class: com.facebook.video.heroplayer.ipc.VideoPlayRequest.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ VideoPlayRequest[] newArray(int i) {
            return new VideoPlayRequest[i];
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ VideoPlayRequest createFromParcel(Parcel parcel) {
            return new VideoPlayRequest(parcel);
        }
    };
    public final AudioFocusLossSettings mAudioFocusLossSettings;
    public final int mAudioFocusType;
    public final float mBufferForUnpausePlaybackFactor;
    public boolean mCanRaisePriority;
    public String mClientPlayerType;
    public final int mClippingEndPositionMs;
    public final int mClippingStartPositionMs;
    public boolean mDisableVideoTrackBeforePlay;
    public final boolean mEnableLazyAudioLoading;
    public boolean mIsApiBroadcast;
    public boolean mIsBackGroundEligible;
    public boolean mIsClientTriggeredTraceEnabled;
    public boolean mIsGrootPlayer;
    public boolean mIsHuddleAudioRequest;
    public boolean mIsPremiumBroadcast;
    public boolean mIsThumbnailVideo;
    public int mLiveDashHighWatermarkMs;
    public int mLiveDashLowWatermarkMs;
    public long mLiveLatency;
    public long mLiveLatencyTolerance;
    public final boolean mLoadDataBeforePlayed;
    public final boolean mNeedCentering;
    public final boolean mOptimizeSeekToStartPosition;
    public final int mOverrideBufferWatermarkMs;
    public final int mOverrideEndPositionMs;
    public final int mOverridingPlayerWarmUpWatermarkMs;
    public final int mOverridingPlayerWatermarkBeforePlayedMs;
    public boolean mPlayLowestQuality;
    public int mPositionInUnit;
    public boolean mPrepareExoplayerUponPrepare;
    public final String mPreselectedVideoQualityLabel;
    public ReadAheadBufferPolicy mReadAheadBufferPolicy;
    public int mRenderMode;
    public final boolean mSeekToPreviousKeyFrame;
    public final boolean mSeekToStartPositionAfterPlayerReady;
    public final boolean mServicePlayerReuseEnabled;
    public String mSessionId;
    public final boolean mShouldCropToFit;
    public boolean mShouldSupportBackgroundAudio;
    public boolean mSkipForegroundPlayerCleanup;
    public boolean mSkipPreloadWhileScrolling;
    public int mStartPositionMs;
    public final boolean mStopLoadingOnPausedForLive;
    public final boolean mStopLoadingOnPausedForVOD;
    public int mStreamLatencyToggle;
    public final boolean mUseMEIntentBasedBuffering;
    public final VideoPlayContextualSetting mVideoPlayContextualSetting;
    public VideoMetaData.VideoRequestType mVideoRequestType;
    public final VideoSource mVideoSource;
    public VrVideoInfo mVrVideoInfo;
    public int mWatermarkInPauseMs;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    public VideoPlayRequest(VideoSource videoSource, String str, int i, VideoMetaData.VideoRequestType videoRequestType, int i2, boolean z, boolean z2, boolean z3, boolean z4, ReadAheadBufferPolicy readAheadBufferPolicy, int i3, int i4, int i5, boolean z5, int i6, VideoPlayContextualSetting videoPlayContextualSetting, int i7, int i8, boolean z6, boolean z7, boolean z8, float f, int i9, boolean z9, boolean z10, boolean z11, boolean z12, boolean z13, boolean z14, boolean z15, long j, long j2, int i10, int i11, boolean z16, boolean z17, boolean z18, String str2, int i12, int i13, int i14, boolean z19, AudioFocusLossSettings audioFocusLossSettings, boolean z20, boolean z21, boolean z22, boolean z23, boolean z24, boolean z25, String str3) {
        this.mVideoSource = videoSource;
        this.mClientPlayerType = str;
        this.mPositionInUnit = i;
        this.mVideoRequestType = videoRequestType;
        this.mRenderMode = i2;
        this.mIsApiBroadcast = z;
        this.mIsPremiumBroadcast = z2;
        this.mPlayLowestQuality = z3;
        this.mPrepareExoplayerUponPrepare = z4;
        this.mReadAheadBufferPolicy = readAheadBufferPolicy;
        this.mStartPositionMs = i3;
        this.mClippingStartPositionMs = i4;
        this.mClippingEndPositionMs = i5;
        this.mCanRaisePriority = z5;
        this.mWatermarkInPauseMs = i6;
        this.mVideoPlayContextualSetting = videoPlayContextualSetting;
        this.mOverridingPlayerWatermarkBeforePlayedMs = i7;
        this.mOverridingPlayerWarmUpWatermarkMs = i8;
        this.mLoadDataBeforePlayed = z6;
        this.mSeekToPreviousKeyFrame = z7;
        this.mEnableLazyAudioLoading = z8;
        this.mBufferForUnpausePlaybackFactor = f;
        this.mAudioFocusType = i9;
        this.mUseMEIntentBasedBuffering = z9;
        this.mIsGrootPlayer = z10;
        this.mIsBackGroundEligible = z11;
        this.mStopLoadingOnPausedForVOD = z12;
        this.mStopLoadingOnPausedForLive = z13;
        this.mDisableVideoTrackBeforePlay = z14;
        this.mSkipPreloadWhileScrolling = z15;
        this.mLiveLatency = j;
        this.mLiveLatencyTolerance = j2;
        this.mLiveDashLowWatermarkMs = i10;
        this.mLiveDashHighWatermarkMs = i11;
        this.mIsClientTriggeredTraceEnabled = z16;
        this.mIsHuddleAudioRequest = z17;
        this.mShouldSupportBackgroundAudio = z18;
        this.mSessionId = str2;
        this.mOverrideBufferWatermarkMs = i12;
        this.mOverrideEndPositionMs = i13;
        this.mStreamLatencyToggle = i14;
        this.mIsThumbnailVideo = z19;
        this.mAudioFocusLossSettings = audioFocusLossSettings == null ? AudioFocusLossSettings.DEFAULT : audioFocusLossSettings;
        this.mServicePlayerReuseEnabled = z20;
        this.mSkipForegroundPlayerCleanup = z21;
        this.mSeekToStartPositionAfterPlayerReady = z22;
        this.mOptimizeSeekToStartPosition = z23;
        this.mShouldCropToFit = z24;
        this.mNeedCentering = z25;
        this.mPreselectedVideoQualityLabel = str3;
    }

    public VideoPlayRequest(Parcel parcel) {
        this.mVideoSource = VideoSource.CREATOR.createFromParcel(parcel);
        this.mClientPlayerType = parcel.readString();
        this.mPositionInUnit = parcel.readInt();
        this.mVideoRequestType = VideoMetaData.VideoRequestType.valueOf(parcel.readString());
        this.mRenderMode = parcel.readInt();
        this.mIsApiBroadcast = parcel.readInt() == 1;
        this.mIsPremiumBroadcast = parcel.readInt() == 1;
        this.mPlayLowestQuality = parcel.readInt() == 1;
        this.mPrepareExoplayerUponPrepare = parcel.readInt() == 1;
        this.mReadAheadBufferPolicy = ReadAheadBufferPolicy.fromValue(parcel.readInt());
        this.mStartPositionMs = parcel.readInt();
        this.mClippingStartPositionMs = parcel.readInt();
        this.mClippingEndPositionMs = parcel.readInt();
        this.mSeekToStartPositionAfterPlayerReady = parcel.readInt() == 1;
        this.mOptimizeSeekToStartPosition = parcel.readInt() == 1;
        this.mCanRaisePriority = parcel.readInt() == 1;
        this.mWatermarkInPauseMs = parcel.readInt();
        this.mVideoPlayContextualSetting = VideoPlayContextualSetting.CREATOR.createFromParcel(parcel);
        this.mOverridingPlayerWatermarkBeforePlayedMs = parcel.readInt();
        this.mOverridingPlayerWarmUpWatermarkMs = parcel.readInt();
        this.mLoadDataBeforePlayed = parcel.readInt() == 1;
        this.mSeekToPreviousKeyFrame = parcel.readInt() == 1;
        this.mEnableLazyAudioLoading = parcel.readInt() == 1;
        this.mBufferForUnpausePlaybackFactor = parcel.readFloat();
        this.mAudioFocusType = parcel.readInt();
        this.mUseMEIntentBasedBuffering = parcel.readInt() == 1;
        this.mIsGrootPlayer = parcel.readInt() == 1;
        this.mIsBackGroundEligible = parcel.readInt() == 1;
        this.mStopLoadingOnPausedForVOD = parcel.readInt() == 1;
        this.mStopLoadingOnPausedForLive = parcel.readInt() == 1;
        this.mDisableVideoTrackBeforePlay = parcel.readInt() == 1;
        this.mSkipPreloadWhileScrolling = parcel.readInt() == 1;
        this.mLiveLatency = parcel.readLong();
        this.mLiveLatencyTolerance = parcel.readLong();
        this.mLiveDashLowWatermarkMs = parcel.readInt();
        this.mLiveDashHighWatermarkMs = parcel.readInt();
        this.mIsHuddleAudioRequest = parcel.readInt() == 1;
        this.mShouldSupportBackgroundAudio = parcel.readInt() == 1;
        this.mSessionId = parcel.readString();
        this.mOverrideBufferWatermarkMs = parcel.readInt();
        this.mOverrideEndPositionMs = parcel.readInt();
        this.mStreamLatencyToggle = parcel.readInt();
        this.mIsThumbnailVideo = parcel.readInt() == 1;
        this.mAudioFocusLossSettings = AudioFocusLossSettings.CREATOR.createFromParcel(parcel);
        this.mServicePlayerReuseEnabled = parcel.readInt() == 1;
        this.mIsClientTriggeredTraceEnabled = parcel.readInt() == 1;
        this.mSkipForegroundPlayerCleanup = parcel.readInt() == 1;
        this.mShouldCropToFit = parcel.readInt() == 1;
        this.mNeedCentering = parcel.readInt() == 1;
        this.mPreselectedVideoQualityLabel = parcel.readString();
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        this.mVideoSource.writeToParcel(parcel, i);
        parcel.writeString(this.mClientPlayerType);
        parcel.writeInt(this.mPositionInUnit);
        parcel.writeString(this.mVideoRequestType.name());
        parcel.writeInt(this.mRenderMode);
        parcel.writeInt(this.mIsApiBroadcast ? 1 : 0);
        parcel.writeInt(this.mIsPremiumBroadcast ? 1 : 0);
        parcel.writeInt(this.mPlayLowestQuality ? 1 : 0);
        parcel.writeInt(this.mPrepareExoplayerUponPrepare ? 1 : 0);
        parcel.writeInt(this.mReadAheadBufferPolicy.getValue());
        parcel.writeInt(this.mStartPositionMs);
        parcel.writeInt(this.mClippingStartPositionMs);
        parcel.writeInt(this.mClippingEndPositionMs);
        parcel.writeInt(this.mSeekToStartPositionAfterPlayerReady ? 1 : 0);
        parcel.writeInt(this.mOptimizeSeekToStartPosition ? 1 : 0);
        parcel.writeInt(this.mCanRaisePriority ? 1 : 0);
        parcel.writeInt(this.mWatermarkInPauseMs);
        this.mVideoPlayContextualSetting.writeToParcel(parcel, i);
        parcel.writeInt(this.mOverridingPlayerWatermarkBeforePlayedMs);
        parcel.writeInt(this.mOverridingPlayerWarmUpWatermarkMs);
        parcel.writeInt(this.mLoadDataBeforePlayed ? 1 : 0);
        parcel.writeInt(this.mSeekToPreviousKeyFrame ? 1 : 0);
        parcel.writeInt(this.mEnableLazyAudioLoading ? 1 : 0);
        parcel.writeFloat(this.mBufferForUnpausePlaybackFactor);
        parcel.writeInt(this.mAudioFocusType);
        parcel.writeInt(this.mUseMEIntentBasedBuffering ? 1 : 0);
        parcel.writeInt(this.mIsGrootPlayer ? 1 : 0);
        parcel.writeInt(this.mIsBackGroundEligible ? 1 : 0);
        parcel.writeInt(this.mStopLoadingOnPausedForVOD ? 1 : 0);
        parcel.writeInt(this.mStopLoadingOnPausedForLive ? 1 : 0);
        parcel.writeInt(this.mDisableVideoTrackBeforePlay ? 1 : 0);
        parcel.writeInt(this.mSkipPreloadWhileScrolling ? 1 : 0);
        parcel.writeLong(this.mLiveLatency);
        parcel.writeLong(this.mLiveLatencyTolerance);
        parcel.writeInt(this.mLiveDashLowWatermarkMs);
        parcel.writeInt(this.mLiveDashHighWatermarkMs);
        parcel.writeInt(this.mIsHuddleAudioRequest ? 1 : 0);
        parcel.writeInt(this.mShouldSupportBackgroundAudio ? 1 : 0);
        parcel.writeString(this.mSessionId);
        parcel.writeInt(this.mOverrideBufferWatermarkMs);
        parcel.writeInt(this.mOverrideEndPositionMs);
        parcel.writeInt(this.mStreamLatencyToggle);
        parcel.writeInt(this.mIsThumbnailVideo ? 1 : 0);
        this.mAudioFocusLossSettings.writeToParcel(parcel, i);
        parcel.writeInt(this.mServicePlayerReuseEnabled ? 1 : 0);
        parcel.writeInt(this.mIsClientTriggeredTraceEnabled ? 1 : 0);
        parcel.writeInt(this.mSkipForegroundPlayerCleanup ? 1 : 0);
        parcel.writeInt(this.mShouldCropToFit ? 1 : 0);
        parcel.writeInt(this.mNeedCentering ? 1 : 0);
        parcel.writeString(this.mPreselectedVideoQualityLabel);
    }

    public final boolean equals(Object obj) {
        if (this.mVideoSource.mVideoId != null && (obj instanceof VideoPlayRequest)) {
            VideoPlayRequest videoPlayRequest = (VideoPlayRequest) obj;
            if (this.mVideoSource.equals(videoPlayRequest.mVideoSource) && this.mClippingStartPositionMs == videoPlayRequest.mClippingStartPositionMs && this.mClippingEndPositionMs == videoPlayRequest.mClippingEndPositionMs) {
                return true;
            }
        }
        return false;
    }

    public final int hashCode() {
        return this.mVideoSource.hashCode() * 31;
    }

    public final boolean isDashLive() {
        return VideoSource.VideoType.isDashLive(this.mVideoSource.mVideoType);
    }

    public final boolean hasClipping() {
        return (this.mClippingStartPositionMs == -1 && this.mClippingEndPositionMs == -1) ? false : true;
    }
}
