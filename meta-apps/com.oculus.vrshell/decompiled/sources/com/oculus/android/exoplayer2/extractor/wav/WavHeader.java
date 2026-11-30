package com.oculus.android.exoplayer2.extractor.wav;

import com.oculus.android.exoplayer2.extractor.SeekMap;
import com.oculus.android.exoplayer2.extractor.SeekPoint;
import com.oculus.android.exoplayer2.util.Util;

/* loaded from: classes.dex */
final class WavHeader implements SeekMap {
    private final int averageBytesPerSecond;
    final int bitsPerSample;
    final int blockAlignment;
    long dataSize;
    long dataStartPosition;
    final int encoding;
    final int numChannels;
    final int sampleRateHz;

    @Override // com.oculus.android.exoplayer2.extractor.SeekMap
    public final boolean isSeekable() {
        return true;
    }

    public WavHeader(int i, int i2, int i3, int i4, int i5, int i6) {
        this.numChannels = i;
        this.sampleRateHz = i2;
        this.averageBytesPerSecond = i3;
        this.blockAlignment = i4;
        this.bitsPerSample = i5;
        this.encoding = i6;
    }

    @Override // com.oculus.android.exoplayer2.extractor.SeekMap
    public final long getDurationUs() {
        return ((this.dataSize / this.blockAlignment) * 1000000) / this.sampleRateHz;
    }

    @Override // com.oculus.android.exoplayer2.extractor.SeekMap
    public final SeekMap.SeekPoints getSeekPoints(long j) {
        int i = this.blockAlignment;
        long jConstrainValue = Util.constrainValue((((this.averageBytesPerSecond * j) / 1000000) / i) * i, 0L, this.dataSize - i);
        long j2 = this.dataStartPosition + jConstrainValue;
        long timeUs = getTimeUs(j2);
        SeekPoint seekPoint = new SeekPoint(timeUs, j2);
        if (timeUs < j) {
            long j3 = this.dataSize;
            int i2 = this.blockAlignment;
            if (jConstrainValue != j3 - i2) {
                long j4 = j2 + i2;
                return new SeekMap.SeekPoints(seekPoint, new SeekPoint(getTimeUs(j4), j4));
            }
        }
        return new SeekMap.SeekPoints(seekPoint);
    }

    public final long getTimeUs(long j) {
        return (Math.max(0L, j - this.dataStartPosition) * 1000000) / this.averageBytesPerSecond;
    }
}
