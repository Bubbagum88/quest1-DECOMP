package com.oculus.android.exoplayer2.source.chunk;

import android.util.Log;
import com.oculus.android.exoplayer2.extractor.DummyTrackOutput;
import com.oculus.android.exoplayer2.extractor.TrackOutput;
import com.oculus.android.exoplayer2.source.SampleQueue;
import com.oculus.android.exoplayer2.source.chunk.ChunkExtractorWrapper;

/* loaded from: classes.dex */
final class BaseMediaChunkOutput implements ChunkExtractorWrapper.TrackOutputProvider {
    final SampleQueue[] sampleQueues;
    private final int[] trackTypes;

    public BaseMediaChunkOutput(int[] iArr, SampleQueue[] sampleQueueArr) {
        this.trackTypes = iArr;
        this.sampleQueues = sampleQueueArr;
    }

    @Override // com.oculus.android.exoplayer2.source.chunk.ChunkExtractorWrapper.TrackOutputProvider
    public final TrackOutput track$182f0027(int i) {
        int i2 = 0;
        while (true) {
            int[] iArr = this.trackTypes;
            if (i2 < iArr.length) {
                if (i == iArr[i2]) {
                    return this.sampleQueues[i2];
                }
                i2++;
            } else {
                Log.e("BaseMediaChunkOutput", "Unmatched track of type: " + i);
                return new DummyTrackOutput();
            }
        }
    }

    public final void setSampleOffsetUs(long j) {
        for (SampleQueue sampleQueue : this.sampleQueues) {
            if (sampleQueue != null) {
                sampleQueue.setSampleOffsetUs(j);
            }
        }
    }
}
