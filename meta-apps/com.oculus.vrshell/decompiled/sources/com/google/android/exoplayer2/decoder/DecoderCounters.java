package com.google.android.exoplayer2.decoder;

/* loaded from: classes.dex */
public final class DecoderCounters {
    public int avgDecodeTimeMs;
    public int avgRenderTimeMs;
    public int decoderInitCount;
    public int decoderReleaseCount;
    public int droppedBufferCount;
    public int droppedToKeyframeCount;
    public int inputBufferCount;
    public int maxConsecutiveDroppedBufferCount;
    public int renderedOutputBufferCount;
    public int skippedInputBufferCount;
    public int skippedOutputBufferCount;
    public int videoFramesSkippedFromGap;

    public final void updateRenderTimeStats(long j) {
        int i = this.renderedOutputBufferCount;
        this.avgRenderTimeMs = i == 0 ? -1 : (int) (j / i);
    }
}
