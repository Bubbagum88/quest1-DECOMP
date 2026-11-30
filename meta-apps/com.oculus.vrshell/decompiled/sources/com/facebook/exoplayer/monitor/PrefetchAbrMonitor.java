package com.facebook.exoplayer.monitor;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.exowrapper.PrefetchInfo;
import com.google.android.exoplayer2.Format;
import com.google.android.exoplayer2.util.Clock;
import java.util.concurrent.atomic.AtomicInteger;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class PrefetchAbrMonitor {
    private final Clock mClock;
    private final boolean mIsLatencySensitiveBroadcast;
    private int mMaxWidthFromPlayerConstraint;
    private final AtomicInteger mNumSegmentsToPrefetch;
    private PrefetchInfo mPrefetchInfo;
    private final String mPrefetchOrigin;
    private int mPrefetchQueueSize;
    private long mPrefetchScheduleTimeMs;
    private Format mPrefetchedFormat;
    private boolean mSkipInvalidSamples;
    private final String mVideoId;
    private final VpsEventCallback mVpsEventCallback;
    public AbrDecision mAbrDecision = null;
    public int mBWConfidencePct = -1;
    private final boolean mIsLive = true;
    private final boolean mIsSpherical = false;
    private final boolean mIsSponsored = false;
    private boolean mReportAbrDecision = true;

    public PrefetchAbrMonitor(String str, Clock clock, VpsEventCallback vpsEventCallback, int i, boolean z, boolean z2, boolean z3, boolean z4, String str2, boolean z5, boolean z6) {
        this.mVideoId = str;
        this.mClock = clock;
        this.mVpsEventCallback = vpsEventCallback;
        this.mIsLatencySensitiveBroadcast = z2;
        this.mNumSegmentsToPrefetch = new AtomicInteger(i);
        this.mPrefetchOrigin = str2;
        this.mSkipInvalidSamples = z6;
    }

    public final synchronized void schedulePrefetch(PrefetchInfo prefetchInfo, Format format, int i, int i2) {
        this.mPrefetchScheduleTimeMs = this.mClock.elapsedRealtime();
        this.mPrefetchedFormat = null;
        this.mPrefetchQueueSize = i;
        this.mMaxWidthFromPlayerConstraint = i2;
        this.mPrefetchInfo = prefetchInfo;
    }

    public final synchronized void finishPrefetch() {
        if (this.mReportAbrDecision && this.mPrefetchInfo != null) {
            Format format = this.mPrefetchInfo.currentFormat;
            if (this.mVpsEventCallback != null && this.mAbrDecision != null) {
                AbrMonitorUtils.reportAbrDecision$1abb248d(format, this.mAbrDecision, this.mVpsEventCallback, this.mIsLive, this.mIsLatencySensitiveBroadcast, this.mVideoId, 1L, false, true, false, this.mBWConfidencePct);
                this.mAbrDecision = null;
            }
        }
    }
}
