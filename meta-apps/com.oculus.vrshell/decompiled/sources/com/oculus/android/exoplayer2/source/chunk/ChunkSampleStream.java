package com.oculus.android.exoplayer2.source.chunk;

import android.util.Log;
import com.oculus.android.exoplayer2.Format;
import com.oculus.android.exoplayer2.FormatHolder;
import com.oculus.android.exoplayer2.SeekParameters;
import com.oculus.android.exoplayer2.decoder.DecoderInputBuffer;
import com.oculus.android.exoplayer2.source.MediaSourceEventListener;
import com.oculus.android.exoplayer2.source.SampleQueue;
import com.oculus.android.exoplayer2.source.SampleStream;
import com.oculus.android.exoplayer2.source.SequenceableLoader;
import com.oculus.android.exoplayer2.source.chunk.ChunkSource;
import com.oculus.android.exoplayer2.upstream.Allocator;
import com.oculus.android.exoplayer2.upstream.Loader;
import com.oculus.android.exoplayer2.util.Assertions;
import com.oculus.android.exoplayer2.util.Util;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;

/* loaded from: classes.dex */
public final class ChunkSampleStream<T extends ChunkSource> implements SampleStream, SequenceableLoader, Loader.Callback<Chunk>, Loader.ReleaseCallback {
    private final SequenceableLoader.Callback<ChunkSampleStream<T>> callback;
    public final T chunkSource;
    long decodeOnlyUntilPositionUs;
    public final SampleQueue[] embeddedSampleQueues;
    final Format[] embeddedTrackFormats;
    public final int[] embeddedTrackTypes;
    public final boolean[] embeddedTracksSelected;
    final MediaSourceEventListener.EventDispatcher eventDispatcher;
    long lastSeekPositionUs;
    boolean loadingFinished;
    private final BaseMediaChunkOutput mediaChunkOutput;
    private final int minLoadableRetryCount;
    private long pendingResetPositionUs;
    private Format primaryDownstreamTrackFormat;
    private final SampleQueue primarySampleQueue;
    public final int primaryTrackType;
    private ReleaseCallback<T> releaseCallback;
    private final Loader loader = new Loader("Loader:ChunkSampleStream");
    private final ChunkHolder nextChunkHolder = new ChunkHolder();
    private final ArrayList<BaseMediaChunk> mediaChunks = new ArrayList<>();
    private final List<BaseMediaChunk> readOnlyMediaChunks = Collections.unmodifiableList(this.mediaChunks);

    public interface ReleaseCallback<T extends ChunkSource> {
        void onSampleStreamReleased(ChunkSampleStream<T> chunkSampleStream);
    }

    @Override // com.oculus.android.exoplayer2.upstream.Loader.Callback
    public final /* bridge */ /* synthetic */ void onLoadCanceled(Loader.Loadable loadable, long j, long j2, boolean z) {
        Chunk chunk = (Chunk) loadable;
        this.eventDispatcher.loadCanceled(chunk.dataSpec, chunk.type, this.primaryTrackType, chunk.trackFormat, chunk.trackSelectionReason, chunk.trackSelectionData, chunk.startTimeUs, chunk.endTimeUs, j, j2, chunk.bytesLoaded());
        if (z) {
            return;
        }
        this.primarySampleQueue.reset(false);
        for (SampleQueue sampleQueue : this.embeddedSampleQueues) {
            sampleQueue.reset(false);
        }
        this.callback.onContinueLoadingRequested(this);
    }

    @Override // com.oculus.android.exoplayer2.upstream.Loader.Callback
    public final /* bridge */ /* synthetic */ void onLoadCompleted(Loader.Loadable loadable, long j, long j2) {
        Chunk chunk = (Chunk) loadable;
        this.chunkSource.onChunkLoadCompleted(chunk);
        this.eventDispatcher.loadCompleted(chunk.dataSpec, chunk.type, this.primaryTrackType, chunk.trackFormat, chunk.trackSelectionReason, chunk.trackSelectionData, chunk.startTimeUs, chunk.endTimeUs, j, j2, chunk.bytesLoaded());
        this.callback.onContinueLoadingRequested(this);
    }

    @Override // com.oculus.android.exoplayer2.upstream.Loader.Callback
    public final /* bridge */ /* synthetic */ int onLoadError(Loader.Loadable loadable, long j, long j2, IOException iOException) {
        boolean z;
        Chunk chunk = (Chunk) loadable;
        long jBytesLoaded = chunk.bytesLoaded();
        boolean z2 = chunk instanceof BaseMediaChunk;
        int size = this.mediaChunks.size() - 1;
        boolean z3 = (jBytesLoaded != 0 && z2 && haveReadFromMediaChunk(size)) ? false : true;
        if (!this.chunkSource.onChunkLoadError(chunk, z3, iOException)) {
            z = false;
        } else if (z3) {
            if (z2) {
                Assertions.checkState(discardUpstreamMediaChunksFromIndex(size) == chunk);
                if (this.mediaChunks.isEmpty()) {
                    this.pendingResetPositionUs = this.lastSeekPositionUs;
                }
            }
            z = true;
        } else {
            Log.w("ChunkSampleStream", "Ignoring attempt to cancel non-cancelable load.");
            z = false;
        }
        this.eventDispatcher.loadError(chunk.dataSpec, chunk.type, this.primaryTrackType, chunk.trackFormat, chunk.trackSelectionReason, chunk.trackSelectionData, chunk.startTimeUs, chunk.endTimeUs, j, j2, jBytesLoaded, iOException, z);
        if (!z) {
            return 0;
        }
        this.callback.onContinueLoadingRequested(this);
        return 2;
    }

    public ChunkSampleStream(int i, int[] iArr, Format[] formatArr, T t, SequenceableLoader.Callback<ChunkSampleStream<T>> callback, Allocator allocator, long j, int i2, MediaSourceEventListener.EventDispatcher eventDispatcher) {
        this.primaryTrackType = i;
        this.embeddedTrackTypes = iArr;
        this.embeddedTrackFormats = formatArr;
        this.chunkSource = t;
        this.callback = callback;
        this.eventDispatcher = eventDispatcher;
        this.minLoadableRetryCount = i2;
        int i3 = 0;
        int length = iArr == null ? 0 : iArr.length;
        this.embeddedSampleQueues = new SampleQueue[length];
        this.embeddedTracksSelected = new boolean[length];
        int i4 = length + 1;
        int[] iArr2 = new int[i4];
        SampleQueue[] sampleQueueArr = new SampleQueue[i4];
        this.primarySampleQueue = new SampleQueue(allocator);
        iArr2[0] = i;
        sampleQueueArr[0] = this.primarySampleQueue;
        while (i3 < length) {
            SampleQueue sampleQueue = new SampleQueue(allocator);
            this.embeddedSampleQueues[i3] = sampleQueue;
            int i5 = i3 + 1;
            sampleQueueArr[i5] = sampleQueue;
            iArr2[i5] = iArr[i3];
            i3 = i5;
        }
        this.mediaChunkOutput = new BaseMediaChunkOutput(iArr2, sampleQueueArr);
        this.pendingResetPositionUs = j;
        this.lastSeekPositionUs = j;
    }

    public final void discardBuffer(long j, boolean z) {
        int firstIndex = this.primarySampleQueue.getFirstIndex();
        this.primarySampleQueue.discardTo(j, z, true);
        int firstIndex2 = this.primarySampleQueue.getFirstIndex();
        if (firstIndex2 > firstIndex) {
            long firstTimestampUs = this.primarySampleQueue.metadataQueue.getFirstTimestampUs();
            int i = 0;
            while (true) {
                SampleQueue[] sampleQueueArr = this.embeddedSampleQueues;
                if (i >= sampleQueueArr.length) {
                    break;
                }
                sampleQueueArr[i].discardTo(firstTimestampUs, z, this.embeddedTracksSelected[i]);
                i++;
            }
            int iPrimaryStreamIndexToMediaChunkIndex = primaryStreamIndexToMediaChunkIndex(firstIndex2, 0);
            if (iPrimaryStreamIndexToMediaChunkIndex > 0) {
                Util.removeRange(this.mediaChunks, 0, iPrimaryStreamIndexToMediaChunkIndex);
            }
        }
    }

    @Override // com.oculus.android.exoplayer2.source.SequenceableLoader
    public final long getBufferedPositionUs() {
        if (this.loadingFinished) {
            return Long.MIN_VALUE;
        }
        if (isPendingReset()) {
            return this.pendingResetPositionUs;
        }
        long jMax = this.lastSeekPositionUs;
        BaseMediaChunk lastMediaChunk = getLastMediaChunk();
        if (!lastMediaChunk.isLoadCompleted()) {
            if (this.mediaChunks.size() > 1) {
                lastMediaChunk = this.mediaChunks.get(r2.size() - 2);
            } else {
                lastMediaChunk = null;
            }
        }
        if (lastMediaChunk != null) {
            jMax = Math.max(jMax, lastMediaChunk.endTimeUs);
        }
        return Math.max(jMax, this.primarySampleQueue.metadataQueue.getLargestQueuedTimestampUs());
    }

    public final long getAdjustedSeekPositionUs(long j, SeekParameters seekParameters) {
        return this.chunkSource.getAdjustedSeekPositionUs(j, seekParameters);
    }

    public final void seekToUs(long j) {
        boolean readPosition;
        this.lastSeekPositionUs = j;
        this.primarySampleQueue.rewind();
        if (isPendingReset()) {
            readPosition = false;
        } else {
            BaseMediaChunk baseMediaChunk = null;
            int i = 0;
            while (true) {
                if (i >= this.mediaChunks.size()) {
                    break;
                }
                BaseMediaChunk baseMediaChunk2 = this.mediaChunks.get(i);
                long j2 = baseMediaChunk2.startTimeUs;
                if (j2 == j) {
                    baseMediaChunk = baseMediaChunk2;
                    break;
                } else if (j2 > j) {
                    break;
                } else {
                    i++;
                }
            }
            if (baseMediaChunk == null) {
                readPosition = this.primarySampleQueue.advanceTo(j, true, (j > getNextLoadPositionUs() ? 1 : (j == getNextLoadPositionUs() ? 0 : -1)) < 0) != -1;
                this.decodeOnlyUntilPositionUs = this.lastSeekPositionUs;
            } else {
                readPosition = this.primarySampleQueue.metadataQueue.setReadPosition(baseMediaChunk.firstSampleIndices[0]);
                this.decodeOnlyUntilPositionUs = Long.MIN_VALUE;
            }
        }
        if (readPosition) {
            for (SampleQueue sampleQueue : this.embeddedSampleQueues) {
                sampleQueue.rewind();
                sampleQueue.advanceTo(j, true, false);
            }
            return;
        }
        this.pendingResetPositionUs = j;
        this.loadingFinished = false;
        this.mediaChunks.clear();
        if (this.loader.isLoading()) {
            this.loader.cancelLoading();
            return;
        }
        this.primarySampleQueue.reset(false);
        for (SampleQueue sampleQueue2 : this.embeddedSampleQueues) {
            sampleQueue2.reset(false);
        }
    }

    public final void release() {
        release(null);
    }

    public final void release(ReleaseCallback<T> releaseCallback) {
        this.releaseCallback = releaseCallback;
        this.primarySampleQueue.discardToEnd();
        for (SampleQueue sampleQueue : this.embeddedSampleQueues) {
            sampleQueue.discardToEnd();
        }
        this.loader.release(this);
    }

    @Override // com.oculus.android.exoplayer2.upstream.Loader.ReleaseCallback
    public final void onLoaderReleased() {
        this.primarySampleQueue.reset(false);
        for (SampleQueue sampleQueue : this.embeddedSampleQueues) {
            sampleQueue.reset(false);
        }
        ReleaseCallback<T> releaseCallback = this.releaseCallback;
        if (releaseCallback != null) {
            releaseCallback.onSampleStreamReleased(this);
        }
    }

    @Override // com.oculus.android.exoplayer2.source.SampleStream
    public final boolean isReady() {
        if (this.loadingFinished) {
            return true;
        }
        return !isPendingReset() && this.primarySampleQueue.metadataQueue.hasNextSample();
    }

    @Override // com.oculus.android.exoplayer2.source.SampleStream
    public final void maybeThrowError() throws IOException {
        this.loader.maybeThrowError(Integer.MIN_VALUE);
        if (this.loader.isLoading()) {
            return;
        }
        this.chunkSource.maybeThrowError();
    }

    @Override // com.oculus.android.exoplayer2.source.SampleStream
    public final int readData(FormatHolder formatHolder, DecoderInputBuffer decoderInputBuffer, boolean z) throws IllegalStateException {
        if (isPendingReset()) {
            return -3;
        }
        int i = this.primarySampleQueue.read(formatHolder, decoderInputBuffer, z, this.loadingFinished, this.decodeOnlyUntilPositionUs);
        if (i == -4) {
            maybeNotifyPrimaryTrackFormatChanged(this.primarySampleQueue.metadataQueue.getReadIndex(), 1);
        }
        return i;
    }

    @Override // com.oculus.android.exoplayer2.source.SampleStream
    public final int skipData(long j) {
        int iAdvanceToEnd = 0;
        if (isPendingReset()) {
            return 0;
        }
        if (!this.loadingFinished || j <= this.primarySampleQueue.metadataQueue.getLargestQueuedTimestampUs()) {
            int iAdvanceTo = this.primarySampleQueue.advanceTo(j, true, true);
            if (iAdvanceTo != -1) {
                iAdvanceToEnd = iAdvanceTo;
            }
        } else {
            iAdvanceToEnd = this.primarySampleQueue.metadataQueue.advanceToEnd();
        }
        if (iAdvanceToEnd > 0) {
            maybeNotifyPrimaryTrackFormatChanged(this.primarySampleQueue.metadataQueue.getReadIndex(), iAdvanceToEnd);
        }
        return iAdvanceToEnd;
    }

    @Override // com.oculus.android.exoplayer2.source.SequenceableLoader
    public final boolean continueLoading(long j) {
        BaseMediaChunk baseMediaChunk;
        long j2;
        if (this.loadingFinished || this.loader.isLoading()) {
            return false;
        }
        boolean zIsPendingReset = isPendingReset();
        if (zIsPendingReset) {
            baseMediaChunk = null;
            j2 = this.pendingResetPositionUs;
        } else {
            BaseMediaChunk lastMediaChunk = getLastMediaChunk();
            baseMediaChunk = lastMediaChunk;
            j2 = lastMediaChunk.endTimeUs;
        }
        this.chunkSource.getNextChunk(baseMediaChunk, j, j2, this.nextChunkHolder);
        boolean z = this.nextChunkHolder.endOfStream;
        Chunk chunk = this.nextChunkHolder.chunk;
        ChunkHolder chunkHolder = this.nextChunkHolder;
        chunkHolder.chunk = null;
        chunkHolder.endOfStream = false;
        if (z) {
            this.pendingResetPositionUs = -9223372036854775807L;
            this.loadingFinished = true;
            return true;
        }
        if (chunk == null) {
            return false;
        }
        if (chunk instanceof BaseMediaChunk) {
            BaseMediaChunk baseMediaChunk2 = (BaseMediaChunk) chunk;
            if (zIsPendingReset) {
                this.decodeOnlyUntilPositionUs = (baseMediaChunk2.startTimeUs > this.pendingResetPositionUs ? 1 : (baseMediaChunk2.startTimeUs == this.pendingResetPositionUs ? 0 : -1)) == 0 ? Long.MIN_VALUE : this.pendingResetPositionUs;
                this.pendingResetPositionUs = -9223372036854775807L;
            }
            BaseMediaChunkOutput baseMediaChunkOutput = this.mediaChunkOutput;
            baseMediaChunk2.output = baseMediaChunkOutput;
            int[] iArr = new int[baseMediaChunkOutput.sampleQueues.length];
            for (int i = 0; i < baseMediaChunkOutput.sampleQueues.length; i++) {
                if (baseMediaChunkOutput.sampleQueues[i] != null) {
                    iArr[i] = baseMediaChunkOutput.sampleQueues[i].metadataQueue.getWriteIndex();
                }
            }
            baseMediaChunk2.firstSampleIndices = iArr;
            this.mediaChunks.add(baseMediaChunk2);
        }
        this.eventDispatcher.loadStarted(chunk.dataSpec, chunk.type, this.primaryTrackType, chunk.trackFormat, chunk.trackSelectionReason, chunk.trackSelectionData, chunk.startTimeUs, chunk.endTimeUs, this.loader.startLoading(chunk, this, this.minLoadableRetryCount));
        return true;
    }

    @Override // com.oculus.android.exoplayer2.source.SequenceableLoader
    public final long getNextLoadPositionUs() {
        if (isPendingReset()) {
            return this.pendingResetPositionUs;
        }
        if (this.loadingFinished) {
            return Long.MIN_VALUE;
        }
        return getLastMediaChunk().endTimeUs;
    }

    @Override // com.oculus.android.exoplayer2.source.SequenceableLoader
    public final void reevaluateBuffer(long j) {
        int size;
        int preferredQueueSize;
        if (this.loader.isLoading() || isPendingReset() || (size = this.mediaChunks.size()) <= (preferredQueueSize = this.chunkSource.getPreferredQueueSize(j, this.readOnlyMediaChunks))) {
            return;
        }
        while (true) {
            if (preferredQueueSize >= size) {
                preferredQueueSize = size;
                break;
            } else if (!haveReadFromMediaChunk(preferredQueueSize)) {
                break;
            } else {
                preferredQueueSize++;
            }
        }
        if (preferredQueueSize == size) {
            return;
        }
        long j2 = getLastMediaChunk().endTimeUs;
        BaseMediaChunk baseMediaChunkDiscardUpstreamMediaChunksFromIndex = discardUpstreamMediaChunksFromIndex(preferredQueueSize);
        if (this.mediaChunks.isEmpty()) {
            this.pendingResetPositionUs = this.lastSeekPositionUs;
        }
        this.loadingFinished = false;
        MediaSourceEventListener.EventDispatcher eventDispatcher = this.eventDispatcher;
        int i = this.primaryTrackType;
        long j3 = baseMediaChunkDiscardUpstreamMediaChunksFromIndex.startTimeUs;
        if (eventDispatcher.listener == null || eventDispatcher.handler == null) {
            return;
        }
        eventDispatcher.handler.post(new Runnable() { // from class: com.oculus.android.exoplayer2.source.MediaSourceEventListener.EventDispatcher.5
            final /* synthetic */ long val$mediaEndTimeUs;
            final /* synthetic */ long val$mediaStartTimeUs;
            final /* synthetic */ int val$trackType;

            public AnonymousClass5(int i2, long j32, long j22) {
                i = i2;
                j = j32;
                j = j22;
            }

            @Override // java.lang.Runnable
            public final void run() {
                MediaSourceEventListener mediaSourceEventListener = EventDispatcher.this.listener;
                EventDispatcher.access$000(EventDispatcher.this, j);
                EventDispatcher.access$000(EventDispatcher.this, j);
            }
        });
    }

    private boolean haveReadFromMediaChunk(int i) {
        int readIndex;
        BaseMediaChunk baseMediaChunk = this.mediaChunks.get(i);
        if (this.primarySampleQueue.metadataQueue.getReadIndex() > baseMediaChunk.firstSampleIndices[0]) {
            return true;
        }
        int i2 = 0;
        do {
            SampleQueue[] sampleQueueArr = this.embeddedSampleQueues;
            if (i2 >= sampleQueueArr.length) {
                return false;
            }
            readIndex = sampleQueueArr[i2].metadataQueue.getReadIndex();
            i2++;
        } while (readIndex <= baseMediaChunk.firstSampleIndices[i2]);
        return true;
    }

    final boolean isPendingReset() {
        return this.pendingResetPositionUs != -9223372036854775807L;
    }

    private void maybeNotifyPrimaryTrackFormatChanged(int i, int i2) {
        int iPrimaryStreamIndexToMediaChunkIndex = primaryStreamIndexToMediaChunkIndex(i - i2, 0);
        int iPrimaryStreamIndexToMediaChunkIndex2 = i2 == 1 ? iPrimaryStreamIndexToMediaChunkIndex : primaryStreamIndexToMediaChunkIndex(i - 1, iPrimaryStreamIndexToMediaChunkIndex);
        while (iPrimaryStreamIndexToMediaChunkIndex <= iPrimaryStreamIndexToMediaChunkIndex2) {
            maybeNotifyPrimaryTrackFormatChanged(iPrimaryStreamIndexToMediaChunkIndex);
            iPrimaryStreamIndexToMediaChunkIndex++;
        }
    }

    private void maybeNotifyPrimaryTrackFormatChanged(int i) {
        BaseMediaChunk baseMediaChunk = this.mediaChunks.get(i);
        Format format = baseMediaChunk.trackFormat;
        if (!format.equals(this.primaryDownstreamTrackFormat)) {
            this.eventDispatcher.downstreamFormatChanged(this.primaryTrackType, format, baseMediaChunk.trackSelectionReason, baseMediaChunk.trackSelectionData, baseMediaChunk.startTimeUs);
        }
        this.primaryDownstreamTrackFormat = format;
    }

    private int primaryStreamIndexToMediaChunkIndex(int i, int i2) {
        do {
            i2++;
            if (i2 >= this.mediaChunks.size()) {
                return this.mediaChunks.size() - 1;
            }
        } while (this.mediaChunks.get(i2).firstSampleIndices[0] <= i);
        return i2 - 1;
    }

    private BaseMediaChunk getLastMediaChunk() {
        return this.mediaChunks.get(r0.size() - 1);
    }

    private BaseMediaChunk discardUpstreamMediaChunksFromIndex(int i) {
        BaseMediaChunk baseMediaChunk = this.mediaChunks.get(i);
        ArrayList<BaseMediaChunk> arrayList = this.mediaChunks;
        Util.removeRange(arrayList, i, arrayList.size());
        int i2 = 0;
        this.primarySampleQueue.discardUpstreamSamples(baseMediaChunk.firstSampleIndices[0]);
        while (true) {
            SampleQueue[] sampleQueueArr = this.embeddedSampleQueues;
            if (i2 >= sampleQueueArr.length) {
                return baseMediaChunk;
            }
            SampleQueue sampleQueue = sampleQueueArr[i2];
            i2++;
            sampleQueue.discardUpstreamSamples(baseMediaChunk.firstSampleIndices[i2]);
        }
    }

    public final class EmbeddedSampleStream implements SampleStream {
        private boolean formatNotificationSent;
        private final int index;
        public final ChunkSampleStream<T> parent;
        private final SampleQueue sampleQueue;

        @Override // com.oculus.android.exoplayer2.source.SampleStream
        public final void maybeThrowError() throws IOException {
        }

        public EmbeddedSampleStream(ChunkSampleStream<T> chunkSampleStream, SampleQueue sampleQueue, int i) {
            this.parent = chunkSampleStream;
            this.sampleQueue = sampleQueue;
            this.index = i;
        }

        @Override // com.oculus.android.exoplayer2.source.SampleStream
        public final boolean isReady() {
            if (ChunkSampleStream.this.loadingFinished) {
                return true;
            }
            return !ChunkSampleStream.this.isPendingReset() && this.sampleQueue.metadataQueue.hasNextSample();
        }

        @Override // com.oculus.android.exoplayer2.source.SampleStream
        public final int skipData(long j) {
            int iAdvanceTo;
            if (!ChunkSampleStream.this.loadingFinished || j <= this.sampleQueue.metadataQueue.getLargestQueuedTimestampUs()) {
                iAdvanceTo = this.sampleQueue.advanceTo(j, true, true);
                if (iAdvanceTo == -1) {
                    iAdvanceTo = 0;
                }
            } else {
                iAdvanceTo = this.sampleQueue.metadataQueue.advanceToEnd();
            }
            if (iAdvanceTo > 0) {
                maybeNotifyTrackFormatChanged();
            }
            return iAdvanceTo;
        }

        @Override // com.oculus.android.exoplayer2.source.SampleStream
        public final int readData(FormatHolder formatHolder, DecoderInputBuffer decoderInputBuffer, boolean z) throws IllegalStateException {
            if (ChunkSampleStream.this.isPendingReset()) {
                return -3;
            }
            int i = this.sampleQueue.read(formatHolder, decoderInputBuffer, z, ChunkSampleStream.this.loadingFinished, ChunkSampleStream.this.decodeOnlyUntilPositionUs);
            if (i == -4) {
                maybeNotifyTrackFormatChanged();
            }
            return i;
        }

        public final void release() {
            Assertions.checkState(ChunkSampleStream.this.embeddedTracksSelected[this.index]);
            ChunkSampleStream.this.embeddedTracksSelected[this.index] = false;
        }

        private void maybeNotifyTrackFormatChanged() {
            if (this.formatNotificationSent) {
                return;
            }
            ChunkSampleStream.this.eventDispatcher.downstreamFormatChanged(ChunkSampleStream.this.embeddedTrackTypes[this.index], ChunkSampleStream.this.embeddedTrackFormats[this.index], 0, null, ChunkSampleStream.this.lastSeekPositionUs);
            this.formatNotificationSent = true;
        }
    }
}
