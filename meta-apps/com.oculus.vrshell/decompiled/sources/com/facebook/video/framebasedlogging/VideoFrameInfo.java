package com.facebook.video.framebasedlogging;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class VideoFrameInfo {
    private final int UNIT_CONVERSION_FACTOR = 100;
    long audioTimestamp = -1;
    public long displayPlayerTimestamp;
    long displayUnixTimestamp;
    public long encodingTimestamp;
    private String videoId;

    public VideoFrameInfo(String str, long j, long j2, long j3) {
        this.videoId = str;
        this.encodingTimestamp = j * 100;
        this.displayPlayerTimestamp = j2 * 100;
        this.displayUnixTimestamp = j3 * 100;
    }
}
