package com.google.android.exoplayer2.source.dash.manifest;

import com.google.android.exoplayer2.source.dash.manifest.SegmentBase;

/* loaded from: classes.dex */
public final class HeroSingleSegmentBase extends SegmentBase.SingleSegmentBase {
    final long fbFirstSegmentEndPosition;
    final long fbFourthSegmentEndPosition;
    final long fbPrefetchSegmentEndPosition;
    final long fbSecondSegmentEndPosition;
    final long fbThirdSegmentEndPosition;

    public HeroSingleSegmentBase(RangedUri rangedUri, long j, long j2, long j3, long j4, long j5, long j6, long j7, long j8, long j9) {
        super(rangedUri, j, j2, j3, j4);
        this.fbFirstSegmentEndPosition = j5;
        this.fbSecondSegmentEndPosition = j6;
        this.fbThirdSegmentEndPosition = j7;
        this.fbFourthSegmentEndPosition = j8;
        this.fbPrefetchSegmentEndPosition = j9;
    }
}
