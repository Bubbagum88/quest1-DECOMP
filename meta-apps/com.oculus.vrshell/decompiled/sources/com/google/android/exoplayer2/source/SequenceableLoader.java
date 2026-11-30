package com.google.android.exoplayer2.source;

/* loaded from: classes.dex */
public interface SequenceableLoader {

    public interface Callback<T extends SequenceableLoader> {
        void onContinueLoadingRequested(T t);
    }

    void cancelOngoingRequest(long j);

    boolean continueLoading(long j, long j2);

    long getBufferedDurationUs(long j);

    long getBufferedPositionUs();

    long getNextLoadPositionUs();

    void reevaluateBuffer(long j);

    void setPlayWhenReady(boolean z);

    boolean trackCanContinuePastOtherTrack(long j);

    boolean trackCanJump();

    boolean trackShouldJump(long j);

    void trackWillJump();

    void updateLoadingPriority(byte b, boolean z);
}
