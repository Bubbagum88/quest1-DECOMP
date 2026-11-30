package com.facebook.video.heroplayer.exocustom;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class SegmentInfo {
    public static long NO_ESTIMATE = -1;
    public final long bitrate;
    public final long durationUs;
    public final long size;
    public final long startUs;

    public SegmentInfo(long j, long j2, long j3, long j4) {
        this.startUs = j2;
        this.durationUs = j3;
        if (j > 0) {
            this.size = j;
            this.bitrate = (j * 8000000) / j3;
        } else if (j4 > 0) {
            this.size = (j3 * j4) / 8000000;
            this.bitrate = j4;
        } else {
            this.size = j;
            this.bitrate = j4;
        }
    }

    public final String toString() {
        return "SegmentInfo -> size: " + this.size + ", duration: " + this.durationUs + ", bitrate: " + this.bitrate;
    }
}
