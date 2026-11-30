package com.facebook.video.heroplayer.service.heroexoplayer2;

import com.facebook.infer.annotation.Nullsafe;
import com.google.android.exoplayer2.Format;

/* compiled from: FrameMetaDataBlackBox.java */
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
final class FrameMetaDataBlackbox {
    private int index;
    private final long[] mPresentationTimeUsList = new long[30];
    private final long[] mDisplayTimeNsList = new long[30];
    private final Format[] mFormatList = new Format[30];

    FrameMetaDataBlackbox() {
    }

    public final synchronized void addFrame(long j, long j2, Format format) {
        this.mPresentationTimeUsList[this.index] = j;
        this.mDisplayTimeNsList[this.index] = j2;
        this.mFormatList[this.index] = format;
        int i = this.index;
        this.index = i + 1;
        this.index = i % 30;
    }
}
