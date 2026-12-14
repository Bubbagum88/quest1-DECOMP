package com.facebook.cameracore.audio.common;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class AudioPerfStats {
    public final long mFrameSizeInSamples;
    public final long mFrameSizeNs;
    public long mTotalProcessingTimeNs = 0;
    public long mTotalProcessedFrames = 0;
    public boolean mWasEffectOn = false;
    public boolean mWasRecording = false;
    public long mNumDeadlineMissed = 0;
    public long mNumEmptyReads = 0;
    public long mNumNonemptyReads = 0;
    public long mNumReadErrors = 0;
    public long mTotalBytesRead = 0;
    public String mFbaProfileInfo = "";

    public AudioPerfStats(long j, long j2) {
        this.mFrameSizeNs = j;
        this.mFrameSizeInSamples = j2;
    }
}
