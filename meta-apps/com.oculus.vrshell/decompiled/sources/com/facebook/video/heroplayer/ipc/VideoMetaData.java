package com.facebook.video.heroplayer.ipc;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.ipc.VideoSource;
import java.util.Objects;
import java.util.concurrent.atomic.AtomicBoolean;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class VideoMetaData {
    public final VideoSource.ContentType mContentType;
    public final AtomicBoolean mIsInWarmup;
    public final boolean mIsLatencySensitiveBroadcast;
    public final String mPlayOrigin;
    public final String mPlaySubOrigin;
    public boolean mUseThumbnailCacheKey;
    public final String mVideoId;
    public VideoRequestType mVideoRequestType;

    public enum VideoRequestType {
        UNKNOWN,
        WARM_UP,
        PREFETCH,
        IN_PLAY
    }

    public VideoMetaData(String str, String str2, String str3, VideoRequestType videoRequestType, VideoSource.ContentType contentType, boolean z, boolean z2) {
        this.mVideoId = str;
        this.mPlayOrigin = str2;
        this.mPlaySubOrigin = str3;
        this.mIsInWarmup = null;
        this.mVideoRequestType = videoRequestType;
        this.mContentType = contentType;
        this.mIsLatencySensitiveBroadcast = z;
        this.mUseThumbnailCacheKey = z2;
    }

    public VideoMetaData(String str, String str2, String str3, AtomicBoolean atomicBoolean, VideoRequestType videoRequestType, VideoSource.ContentType contentType, boolean z, boolean z2) {
        this.mVideoId = str;
        this.mPlayOrigin = str2;
        this.mPlaySubOrigin = str3;
        this.mIsInWarmup = atomicBoolean;
        this.mVideoRequestType = videoRequestType;
        this.mContentType = contentType;
        this.mIsLatencySensitiveBroadcast = z;
        this.mUseThumbnailCacheKey = z2;
    }

    public VideoMetaData(String str, VideoRequestType videoRequestType, AtomicBoolean atomicBoolean, boolean z) {
        this(str, null, null, null, videoRequestType, VideoSource.ContentType.GENERAL, false, z);
    }

    public final boolean equals(Object obj) {
        boolean z;
        if (this == obj) {
            return true;
        }
        if (obj != null && getClass() == obj.getClass()) {
            VideoMetaData videoMetaData = (VideoMetaData) obj;
            if (Objects.equals(this.mVideoId, videoMetaData.mVideoId) && Objects.equals(this.mPlayOrigin, videoMetaData.mPlayOrigin) && Objects.equals(this.mPlaySubOrigin, videoMetaData.mPlaySubOrigin) && Objects.equals(this.mIsInWarmup, videoMetaData.mIsInWarmup) && this.mContentType == videoMetaData.mContentType && this.mVideoRequestType == videoMetaData.mVideoRequestType && this.mIsLatencySensitiveBroadcast == videoMetaData.mIsLatencySensitiveBroadcast && (z = this.mUseThumbnailCacheKey) == z) {
                return true;
            }
        }
        return false;
    }

    public final int hashCode() {
        return Objects.hash(this.mVideoId, this.mPlayOrigin, this.mPlaySubOrigin, this.mIsInWarmup, this.mVideoRequestType, this.mContentType, Boolean.valueOf(this.mIsLatencySensitiveBroadcast), Boolean.valueOf(this.mUseThumbnailCacheKey));
    }
}
