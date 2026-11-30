package com.facebook.exoplayer.common;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.traffic.constants.BweAnnotationRequestType;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class PlaybackPreferences {
    public long mDefaultLiveLatency;
    public long mLiveLatency;
    public int mLowWatermarkMs;
    private String mPlayerType = "inline";
    private String mVideoId = null;
    private boolean mIsSpherical = false;
    private boolean mIsSponsored = false;
    private String mPlayerOrigin = null;
    private String mPlayerSubOrigin = null;
    public boolean mIsPredictiveDash = false;
    private boolean mPlayLowestQuality = false;
    private boolean mIsThumbnailVideo = false;
    private String mHostName = null;
    private BweAnnotationRequestType mBweAnnotationRequestType = BweAnnotationRequestType.UNKNOWN;
    public String mPreselectedVideoQualityLabel = null;

    public final synchronized void setPlayerType(String str) {
        this.mPlayerType = str;
    }

    public final synchronized String getPlayerType() {
        return this.mPlayerType;
    }

    public final synchronized void setVideoId(String str) {
        this.mVideoId = str;
    }

    public final synchronized String getVideoId() {
        return this.mVideoId;
    }

    public final synchronized void setIsSpherical(boolean z) {
        this.mIsSpherical = z;
    }

    public final synchronized boolean isSpherical() {
        return this.mIsSpherical;
    }

    public final synchronized void setIsSponsored(boolean z) {
        this.mIsSponsored = z;
    }

    public final synchronized boolean isSponsored() {
        return this.mIsSponsored;
    }

    public final synchronized void setPlayerOrigin(String str) {
        this.mPlayerOrigin = str;
    }

    public final synchronized void setPlayerSubOrigin(String str) {
        this.mPlayerSubOrigin = str;
    }

    public final synchronized String getPlayerOrigin() {
        return this.mPlayerOrigin;
    }

    public final synchronized String getPlayerSubOrigin() {
        return this.mPlayerSubOrigin;
    }

    public final synchronized void setShouldPlayLowestQuality(boolean z) {
        this.mPlayLowestQuality = z;
    }

    public final synchronized boolean shouldPlayLowestQuality() {
        return this.mPlayLowestQuality;
    }

    public final synchronized void setIsThumbnailVideo(boolean z) {
        this.mIsThumbnailVideo = z;
    }

    public final synchronized boolean isThumbnailVideo() {
        return this.mIsThumbnailVideo;
    }

    public final synchronized void setHostName(String str) {
        this.mHostName = str;
    }

    public final synchronized String getHostName() {
        return this.mHostName;
    }

    public final synchronized void setBweAnnotationRequestType(BweAnnotationRequestType bweAnnotationRequestType) {
        this.mBweAnnotationRequestType = bweAnnotationRequestType;
    }

    public final synchronized BweAnnotationRequestType getBweAnnotationRequestType() {
        return this.mBweAnnotationRequestType;
    }
}
