package com.facebook.video.heroplayer.service.heroexoplayer2;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.common.Util;
import com.facebook.video.heroplayer.service.exo2prefetch.Exo2DashLiveManifestFetcher;
import com.google.android.exoplayer2.source.MediaSource;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class MediaSourceInfo {
    public final String availableVideoBitrates;
    public final String fbManifestIdentifier;
    public final String fbValidationErrors;
    public final boolean isFBMS;
    public final boolean isPredictivePlayback;
    public final boolean isTemplatedManifest;
    public final long lastManifestRefreshMs;
    public final long liveManifestFirstAvTimeMs;
    public final long liveManifestLastVideoFrameTimeMs;
    public final long liveManifestServerTimeMs;
    public final Exo2DashLiveManifestFetcher mLiveManifestFetcher;
    public final boolean manifestDynamic;
    public final MediaSource mediaSource;
    public final int numDashAudioStreams;
    public final int numDashVideoStreams;
    public final long publishFrameTime;
    public final Util.StreamingFormat streamingFormat;

    public MediaSourceInfo(MediaSource mediaSource, Util.StreamingFormat streamingFormat, int i, int i2, long j, long j2, long j3, long j4, long j5, boolean z, boolean z2, String str, Exo2DashLiveManifestFetcher exo2DashLiveManifestFetcher, String str2, boolean z3, boolean z4, String str3) {
        this.mediaSource = mediaSource;
        this.streamingFormat = streamingFormat;
        this.numDashVideoStreams = i;
        this.numDashAudioStreams = i2;
        this.publishFrameTime = j;
        this.liveManifestFirstAvTimeMs = j2;
        this.liveManifestServerTimeMs = j3;
        this.liveManifestLastVideoFrameTimeMs = j4;
        this.lastManifestRefreshMs = j5;
        this.isTemplatedManifest = z;
        this.isFBMS = z2;
        this.availableVideoBitrates = str;
        this.mLiveManifestFetcher = exo2DashLiveManifestFetcher;
        this.fbManifestIdentifier = str2;
        this.isPredictivePlayback = z3;
        this.manifestDynamic = z4;
        this.fbValidationErrors = str3;
    }
}
