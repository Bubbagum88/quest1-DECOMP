package com.google.android.exoplayer2.source.chunk;

import com.google.android.exoplayer2.Format;
import com.google.android.exoplayer2.upstream.DataSource;
import com.google.android.exoplayer2.upstream.DataSpec;

/* loaded from: classes.dex */
public abstract class BaseMediaChunk extends MediaChunk {
    int[] firstSampleIndices;
    private BaseMediaChunkOutput output;
    public final long predictedNum;
    public final long seekTimeUs;

    public BaseMediaChunk(DataSource dataSource, DataSpec dataSpec, Format format, int i, Object obj, long j, long j2, long j3, long j4, long j5) {
        super(dataSource, dataSpec, format, i, obj, j, j2, j4);
        this.seekTimeUs = j3;
        this.predictedNum = j5;
    }

    public final void init(BaseMediaChunkOutput baseMediaChunkOutput) {
        this.output = baseMediaChunkOutput;
        int[] iArr = new int[baseMediaChunkOutput.sampleQueues.length];
        for (int i = 0; i < baseMediaChunkOutput.sampleQueues.length; i++) {
            if (baseMediaChunkOutput.sampleQueues[i] != null) {
                iArr[i] = baseMediaChunkOutput.sampleQueues[i].metadataQueue.getWriteIndex();
            }
        }
        this.firstSampleIndices = iArr;
    }

    protected final BaseMediaChunkOutput getOutput() {
        return this.output;
    }
}
