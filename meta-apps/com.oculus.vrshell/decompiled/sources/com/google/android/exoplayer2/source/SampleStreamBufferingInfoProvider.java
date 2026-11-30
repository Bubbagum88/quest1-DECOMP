package com.google.android.exoplayer2.source;

/* loaded from: classes.dex */
public interface SampleStreamBufferingInfoProvider {
    long getFirstTimestampUs();

    long getLargestQueuedTimestampUs();

    int getTrackType();
}
