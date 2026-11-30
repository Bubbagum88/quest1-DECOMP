package com.facebook.video.heroplayer.exocustom;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class SegmentTimeDurationInfo {
    public long segmentDurationUs;
    public long segmentStartUs;

    public SegmentTimeDurationInfo(long j, long j2) {
        this.segmentStartUs = j;
        this.segmentDurationUs = j2;
    }
}
