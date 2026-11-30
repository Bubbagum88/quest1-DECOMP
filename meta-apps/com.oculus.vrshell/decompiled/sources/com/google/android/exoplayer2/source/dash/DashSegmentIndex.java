package com.google.android.exoplayer2.source.dash;

import com.google.android.exoplayer2.source.dash.manifest.RangedUri;

/* loaded from: classes.dex */
public interface DashSegmentIndex {
    long getDurationUs(long j, long j2);

    long getFirstSegmentNum();

    int getPredictedNumber(long j);

    int getSegmentCount(long j);

    long getSegmentNum(long j, long j2);

    long getSegmentNumberFromPredictedNumber(long j);

    RangedUri getSegmentUrl(long j);

    long getTimeUs(long j);

    boolean isExplicit();
}
