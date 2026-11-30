package com.google.android.exoplayer2.source.chunk;

import com.facebook.video.heroplayer.exocustom.ConnectivityManagerHolder;
import com.google.android.exoplayer2.SeekParameters;
import java.io.IOException;
import java.util.List;

/* loaded from: classes.dex */
public interface ChunkSource {
    long getAdjustedSeekPositionUs(long j, SeekParameters seekParameters);

    ConnectivityManagerHolder getConnectivityManagerHolder();

    long getMinimumLoadPosition(MediaChunk mediaChunk, long j);

    void getNextChunk(MediaChunk mediaChunk, long j, long j2, long j3, ChunkHolder chunkHolder, long j4);

    int getPreferredQueueSize(long j, List<? extends MediaChunk> list);

    long getSegmentNum(long j);

    long getTrackDurationUs();

    boolean hasFatalError();

    void maybeThrowError() throws IOException;

    void onChunkLoadCompleted(Chunk chunk);

    boolean onChunkLoadError(Chunk chunk, boolean z, boolean z2, long j, Exception exc);

    void resetPredictiveCounter(int i);

    boolean setChunkNetworkPriority(byte b, boolean z);
}
