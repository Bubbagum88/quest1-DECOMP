package com.facebook.exoplayer.formatevaluator;

import android.net.Uri;
import android.util.Pair;
import com.google.android.exoplayer2.source.dash.DefaultDashChunkSource;
import com.google.android.exoplayer2.source.dash.manifest.RangedUri;
import com.google.android.exoplayer2.upstream.DataSource;

/* loaded from: classes.dex */
public interface DashChunkSourceAccessor {
    RangedUri attemptMergeIndexUri(RangedUri rangedUri, DefaultDashChunkSource.RepresentationHolder representationHolder);

    String getFbManifestExperiment();

    String getFbManifestTimestamp();

    String getFbTagsetUsed();

    RangedUri getNextRangedUri$40b2a14(long j, long j2, Object obj, DefaultDashChunkSource.RepresentationHolder representationHolder);

    RangedUri getRepHolderInitUri(DefaultDashChunkSource.RepresentationHolder representationHolder);

    String getRepresentationCacheKey(String str);

    DefaultDashChunkSource.RepresentationHolder getRepresentationHolder(String str);

    Pair<String, String> getUploadMosScoreWithConfidence();

    Uri getUri(RangedUri rangedUri, DefaultDashChunkSource.RepresentationHolder representationHolder);

    long getVideoDurationMs();

    void initializeInitSegment(DataSource dataSource, Uri uri, long j, long j2, String str, DefaultDashChunkSource.RepresentationHolder representationHolder, boolean z);

    boolean isAudioAbrEligible();

    boolean isRepHolderNull(String str);

    boolean isRepHolderSegmentIndexNull(String str);
}
