package com.facebook.video.cache;

import android.util.Pair;
import com.facebook.video.heroplayer.ipc.VideoMetaData;
import java.util.Locale;

/* loaded from: classes.dex */
final class VideoRequestEvent {
    final String mAssetUrl;
    String mCacheKey;
    Pair<Long, Long> mCachedRange;
    int mCachedRequests;
    boolean mHasException;
    boolean mIsKeyCached;
    int mNetworkRequests;
    Long mRequestedRangeEnd;
    Long mRequestedRangeStart;
    final VideoMetaData mVideoMetaData;
    long mCalculatedRangeStart = Long.MAX_VALUE;
    long mCalculatedRangeEnd = -1;

    VideoRequestEvent(VideoMetaData videoMetaData, String str) {
        this.mVideoMetaData = videoMetaData;
        this.mAssetUrl = str;
    }

    public final String toString() {
        return String.format(Locale.US, "isKeyCached=%s, mNetworkRequests=%d, mCacheRequests=%d, mRequestedRange=[%d,%d], mDynamicRange=%s", Boolean.valueOf(this.mIsKeyCached), Integer.valueOf(this.mNetworkRequests), Integer.valueOf(this.mCachedRequests), this.mRequestedRangeStart, this.mRequestedRangeEnd, Pair.create(Long.valueOf(this.mCalculatedRangeStart), Long.valueOf(this.mCalculatedRangeEnd)));
    }
}
