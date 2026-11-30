package com.google.android.exoplayer2.source.chunk;

import android.util.Log;
import android.util.Pair;
import com.facebook.video.heroplayer.exocustom.HeroDashSetting;
import com.facebook.video.heroplayer.service.errorcallback.ErrorCallbackHolder;
import com.google.android.exoplayer2.Format;
import com.google.android.exoplayer2.FormatHolder;
import com.google.android.exoplayer2.decoder.DecoderInputBuffer;
import com.google.android.exoplayer2.source.MediaSourceEventListener;
import com.google.android.exoplayer2.source.SampleQueue;
import com.google.android.exoplayer2.source.SampleStream;
import com.google.android.exoplayer2.source.SequenceableLoader;
import com.google.android.exoplayer2.source.chunk.ChunkSource;
import com.google.android.exoplayer2.upstream.Allocator;
import com.google.android.exoplayer2.upstream.HttpDataSource;
import com.google.android.exoplayer2.upstream.LoadErrorHandlingPolicy;
import com.google.android.exoplayer2.upstream.Loader;
import com.google.android.exoplayer2.util.Assertions;
import com.google.android.exoplayer2.util.TraceUtil;
import com.google.android.exoplayer2.util.Util;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;

/* loaded from: classes.dex */
public final class ChunkSampleStream<T extends ChunkSource> implements SampleStream, SequenceableLoader, Loader.Callback<Chunk>, Loader.ReleaseCallback {
    private final SequenceableLoader.Callback<ChunkSampleStream<T>> callback;
    public final T chunkSource;
    private HttpDataSource.HttpDataSourceException currentHttpDataSourceError;
    private HttpDataSource.InvalidResponseCodeException currentHttpResponseError;
    long decodeOnlyUntilPositionUs;
    private final BaseMediaChunkOutput dummyMediaChunkOutput;
    public final SampleQueue[] embeddedSampleQueues;
    final Format[] embeddedTrackFormats;
    public final int[] embeddedTrackTypes;
    public final boolean[] embeddedTracksSelected;
    final MediaSourceEventListener.EventDispatcher eventDispatcher;
    public final HeroDashSetting heroDashSetting;
    long lastSeekPositionUs;
    private LoadErrorHandlingPolicy loadErrorHandlingPolicy;
    private final Loader loader;
    boolean loadingFinished;
    private final BaseMediaChunkOutput mediaChunkOutput;
    private int minLoadableRetryCount;
    public long pendingResetPositionUs;
    private Format primaryDownstreamTrackFormat;
    public final SampleQueue primarySampleQueue;
    public final int primaryTrackType;
    private ReleaseCallback<T> releaseCallback;
    public long preSeekPositionUs = -1;
    private boolean queuedSkipAheadChunk = false;
    private int numberOfTrackJumps = 0;
    private Boolean playWhenReady = null;
    public BaseMediaChunk lastRemovedMediaChunk = null;
    private final ChunkHolder nextChunkHolder = new ChunkHolder();
    public final ArrayList<BaseMediaChunk> mediaChunks = new ArrayList<>();
    private final List<BaseMediaChunk> readOnlyMediaChunks = Collections.unmodifiableList(this.mediaChunks);

    public interface ReleaseCallback<T extends ChunkSource> {
        void onSampleStreamReleased(ChunkSampleStream<T> chunkSampleStream);
    }

    @Override // com.google.android.exoplayer2.upstream.Loader.Callback
    public final /* bridge */ /* synthetic */ void onLoadCanceled(Loader.Loadable loadable, long j, long j2, boolean z) {
        ChunkSampleStream<T> chunkSampleStream;
        Chunk chunk = (Chunk) loadable;
        this.eventDispatcher.loadCanceled(chunk.dataSpec, chunk.type, this.primaryTrackType, chunk.trackFormat, chunk.trackSelectionReason, chunk.trackSelectionData, chunk.startTimeUs, chunk.endTimeUs, j, j2, chunk.bytesLoaded());
        if (z) {
            return;
        }
        if (isPendingReset()) {
            chunkSampleStream = this;
            chunkSampleStream.primarySampleQueue.reset(false);
            for (SampleQueue sampleQueue : chunkSampleStream.embeddedSampleQueues) {
                sampleQueue.reset(false);
            }
        } else {
            chunkSampleStream = this;
        }
        chunkSampleStream.callback.onContinueLoadingRequested(chunkSampleStream);
    }

    @Override // com.google.android.exoplayer2.upstream.Loader.Callback
    public final /* bridge */ /* synthetic */ void onLoadCompleted(Loader.Loadable loadable, long j, long j2) {
        Chunk chunk = (Chunk) loadable;
        this.currentHttpDataSourceError = null;
        this.currentHttpResponseError = null;
        this.chunkSource.onChunkLoadCompleted(chunk);
        this.eventDispatcher.loadCompleted(chunk.dataSpec, chunk.type, this.primaryTrackType, chunk.trackFormat, chunk.trackSelectionReason, chunk.trackSelectionData, chunk.startTimeUs, chunk.endTimeUs, j, j2, chunk.bytesLoaded(), chunk);
        this.callback.onContinueLoadingRequested(this);
    }

    @Override // com.google.android.exoplayer2.upstream.Loader.Callback
    public final /* bridge */ /* synthetic */ Loader.LoadErrorAction onLoadError(Loader.Loadable loadable, long j, long j2, IOException iOException, int i) {
        boolean z;
        Loader.LoadErrorAction loadErrorActionCreateRetryAction;
        Loader.LoadErrorAction loadErrorAction;
        Chunk chunk = (Chunk) loadable;
        if (iOException instanceof HttpDataSource.InvalidResponseCodeException) {
            this.currentHttpResponseError = (HttpDataSource.InvalidResponseCodeException) iOException;
        } else if (iOException instanceof HttpDataSource.HttpDataSourceException) {
            this.currentHttpDataSourceError = (HttpDataSource.HttpDataSourceException) iOException;
        }
        if (this.loadErrorHandlingPolicy == null) {
            long jBytesLoaded = chunk.bytesLoaded();
            boolean z2 = chunk instanceof BaseMediaChunk;
            boolean zHasNetworkError = hasNetworkError(chunk);
            int size = this.mediaChunks.size() - 1;
            boolean z3 = ((jBytesLoaded != 0 || zHasNetworkError) && z2 && haveReadFromMediaChunk(size)) ? false : true;
            if (!this.chunkSource.onChunkLoadError(chunk, z3, false, 0L, iOException)) {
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
            if (z) {
                this.callback.onContinueLoadingRequested(this);
                if (this.heroDashSetting.disableLoadingRetryOnFatalError && this.chunkSource.hasFatalError()) {
                    return Loader.DONT_RETRY_FATAL;
                }
                return Loader.DONT_RETRY;
            }
            return Loader.RETRY;
        }
        long jBytesLoaded2 = chunk.bytesLoaded();
        boolean z4 = chunk instanceof BaseMediaChunk;
        boolean zHasNetworkError2 = hasNetworkError(chunk);
        int size2 = this.mediaChunks.size() - 1;
        boolean z5 = ((jBytesLoaded2 != 0 || zHasNetworkError2) && z4 && haveReadFromMediaChunk(size2)) ? false : true;
        Loader.LoadErrorAction loadErrorAction2 = null;
        if (this.chunkSource.onChunkLoadError(chunk, z5, true, z5 ? this.loadErrorHandlingPolicy.getBlockListDurationMsFor$1ea3eb19(iOException) : -9223372036854775807L, iOException)) {
            if (z5) {
                if (this.heroDashSetting.disableLoadingRetryOnFatalError && this.chunkSource.hasFatalError()) {
                    loadErrorAction = Loader.DONT_RETRY_FATAL;
                } else {
                    loadErrorAction = Loader.DONT_RETRY;
                }
                loadErrorAction2 = loadErrorAction;
                if (z4) {
                    if (discardUpstreamMediaChunksFromIndex(size2) != chunk && ErrorCallbackHolder.INSTANCE.errorCallback != null) {
                        String str = (chunk.dataSpec == null || chunk.dataSpec.fbDataSpecExtension == null || chunk.dataSpec.fbDataSpecExtension.taDataSpec == null) ? "" : chunk.dataSpec.fbDataSpecExtension.taDataSpec.videoId;
                        StringBuilder sb = new StringBuilder();
                        sb.append(iOException.getMessage());
                        sb.append("_videoId_");
                        sb.append(str);
                    }
                    if (this.mediaChunks.isEmpty()) {
                        this.pendingResetPositionUs = this.lastSeekPositionUs;
                    }
                }
            } else {
                Log.w("ChunkSampleStream", "Ignoring attempt to cancel non-cancelable load.");
            }
        }
        if (loadErrorAction2 == null) {
            long retryDelayMsFor$1ea3eb19 = this.loadErrorHandlingPolicy.getRetryDelayMsFor$1ea3eb19(iOException, i);
            if (retryDelayMsFor$1ea3eb19 != -9223372036854775807L) {
                loadErrorActionCreateRetryAction = Loader.createRetryAction(false, retryDelayMsFor$1ea3eb19);
            } else {
                loadErrorActionCreateRetryAction = Loader.DONT_RETRY_FATAL;
            }
            loadErrorAction2 = loadErrorActionCreateRetryAction;
        }
        Loader.LoadErrorAction loadErrorAction3 = loadErrorAction2;
        boolean z6 = !(loadErrorAction3.type == 0 || loadErrorAction3.type == 1);
        this.eventDispatcher.loadError(chunk.dataSpec, chunk.type, this.primaryTrackType, chunk.trackFormat, chunk.trackSelectionReason, chunk.trackSelectionData, chunk.startTimeUs, chunk.endTimeUs, j, j2, jBytesLoaded2, iOException, z6);
        if (z6) {
            this.callback.onContinueLoadingRequested(this);
        }
        return loadErrorAction3;
    }

    @Override // com.google.android.exoplayer2.upstream.Loader.Callback
    public final /* bridge */ /* synthetic */ void onLoadRetry(Loader.Loadable loadable, long j, long j2, IOException iOException, int i, boolean z) {
        Chunk chunk = (Chunk) loadable;
        this.eventDispatcher.loadRetry(chunk.dataSpec, chunk.type, this.primaryTrackType, chunk.trackFormat, chunk.trackSelectionReason, chunk.trackSelectionData, chunk.startTimeUs, chunk.endTimeUs, j, j2, chunk.bytesLoaded(), iOException, i, z);
    }

    public ChunkSampleStream(int i, int[] iArr, Format[] formatArr, T t, SequenceableLoader.Callback<ChunkSampleStream<T>> callback, Allocator allocator, long j, int i2, LoadErrorHandlingPolicy loadErrorHandlingPolicy, MediaSourceEventListener.EventDispatcher eventDispatcher, HeroDashSetting heroDashSetting) {
        this.primaryTrackType = i;
        this.embeddedTrackTypes = iArr;
        this.embeddedTrackFormats = formatArr;
        this.chunkSource = t;
        this.callback = callback;
        this.eventDispatcher = eventDispatcher;
        this.minLoadableRetryCount = i2;
        this.loadErrorHandlingPolicy = loadErrorHandlingPolicy;
        this.heroDashSetting = heroDashSetting;
        this.loader = new Loader("Loader:ChunkSampleStream", heroDashSetting.expBackoffBaseDelay, heroDashSetting.enhanceParseException, heroDashSetting.enableRetryOnConnection, heroDashSetting.enableLoaderRetryLoggingForMedia, heroDashSetting.enableContinueLoadingLoggingForMedia, heroDashSetting.disableLoadingRetryOnFatalError);
        int length = iArr == null ? 0 : iArr.length;
        this.embeddedSampleQueues = new SampleQueue[length];
        this.embeddedTracksSelected = new boolean[length];
        int i3 = length + 1;
        int[] iArr2 = new int[i3];
        SampleQueue[] sampleQueueArr = new SampleQueue[i3];
        this.primarySampleQueue = new SampleQueue(allocator);
        iArr2[0] = i;
        sampleQueueArr[0] = this.primarySampleQueue;
        int i4 = 0;
        while (i4 < length) {
            SampleQueue sampleQueue = new SampleQueue(allocator);
            this.embeddedSampleQueues[i4] = sampleQueue;
            int i5 = i4 + 1;
            sampleQueueArr[i5] = sampleQueue;
            iArr2[i5] = iArr[i4];
            i4 = i5;
        }
        this.mediaChunkOutput = new BaseMediaChunkOutput(iArr2, sampleQueueArr);
        this.pendingResetPositionUs = j;
        this.lastSeekPositionUs = j;
        if (heroDashSetting.enablePreSeekToApi) {
            SampleQueue[] sampleQueueArr2 = new SampleQueue[i3];
            sampleQueueArr2[0] = new SampleQueue(allocator);
            this.dummyMediaChunkOutput = new BaseMediaChunkOutput(iArr2, sampleQueueArr2);
            return;
        }
        this.dummyMediaChunkOutput = null;
    }

    @Override // com.google.android.exoplayer2.source.SequenceableLoader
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

    public final void seekToUs(long j, boolean z) {
        boolean readPosition;
        this.preSeekPositionUs = -1L;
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
                if (j2 == j && baseMediaChunk2.seekTimeUs == -9223372036854775807L) {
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
        if (readPosition && (!this.queuedSkipAheadChunk || z)) {
            for (SampleQueue sampleQueue : this.embeddedSampleQueues) {
                sampleQueue.rewind();
                sampleQueue.advanceTo(j, true, false);
            }
        } else {
            this.pendingResetPositionUs = j;
            this.loadingFinished = false;
            this.mediaChunks.clear();
            if (this.loader.isLoading()) {
                this.loader.cancelLoading();
            } else {
                this.primarySampleQueue.reset(false);
                for (SampleQueue sampleQueue2 : this.embeddedSampleQueues) {
                    sampleQueue2.reset(false);
                }
            }
        }
        this.queuedSkipAheadChunk = false;
    }

    public final void release(ReleaseCallback<T> releaseCallback) {
        this.releaseCallback = releaseCallback;
        this.primarySampleQueue.discardToEnd();
        for (SampleQueue sampleQueue : this.embeddedSampleQueues) {
            sampleQueue.discardToEnd();
        }
        this.loader.release(this);
    }

    @Override // com.google.android.exoplayer2.upstream.Loader.ReleaseCallback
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

    @Override // com.google.android.exoplayer2.source.SampleStream
    public final boolean isReady() {
        if (this.loadingFinished) {
            return true;
        }
        return !isPendingReset() && this.primarySampleQueue.metadataQueue.hasNextSample();
    }

    @Override // com.google.android.exoplayer2.source.SampleStream
    public final void maybeThrowError() throws IOException {
        this.loader.maybeThrowError(Integer.MIN_VALUE);
        if (this.loader.isLoading()) {
            return;
        }
        this.chunkSource.maybeThrowError();
    }

    @Override // com.google.android.exoplayer2.source.SampleStream
    public final int readData(FormatHolder formatHolder, DecoderInputBuffer decoderInputBuffer, boolean z) {
        if (isPendingReset()) {
            return -3;
        }
        int i = this.primarySampleQueue.read(formatHolder, decoderInputBuffer, z, this.loadingFinished, this.decodeOnlyUntilPositionUs);
        if (i == -4) {
            maybeNotifyPrimaryTrackFormatChanged(this.primarySampleQueue.metadataQueue.getReadIndex(), 1);
        }
        return i;
    }

    @Override // com.google.android.exoplayer2.source.SampleStream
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

    @Override // com.google.android.exoplayer2.source.SampleStream
    public final boolean isInRetryState() {
        Loader loader = this.loader;
        return loader.currentTask != null && loader.currentTask.isInRetry;
    }

    @Override // com.google.android.exoplayer2.source.SampleStream
    public final Pair<HttpDataSource.InvalidResponseCodeException, HttpDataSource.HttpDataSourceException> getCurrentIOErrors() {
        return Pair.create(this.currentHttpResponseError, this.currentHttpDataSourceError);
    }

    @Override // com.google.android.exoplayer2.source.SequenceableLoader
    public final long getBufferedDurationUs(long j) {
        long jMax;
        Iterator<BaseMediaChunk> it = this.mediaChunks.iterator();
        long j2 = 0;
        while (it.hasNext()) {
            BaseMediaChunk next = it.next();
            if (isPendingReset()) {
                jMax = this.pendingResetPositionUs;
            } else {
                long jMax2 = this.lastSeekPositionUs;
                BaseMediaChunk lastMediaChunk = getLastMediaChunk();
                if (!lastMediaChunk.isLoadCompleted()) {
                    if (this.mediaChunks.size() > 1) {
                        lastMediaChunk = this.mediaChunks.get(r8.size() - 2);
                    } else {
                        lastMediaChunk = null;
                    }
                }
                if (lastMediaChunk != null) {
                    jMax2 = Math.max(jMax2, lastMediaChunk.endTimeUs);
                }
                jMax = Math.max(jMax2, this.primarySampleQueue.metadataQueue.getLargestQueuedTimestampUs());
            }
            long jMin = Math.min(jMax, next.endTimeUs) - Math.max(next.startTimeUs, j);
            if (jMin > 0) {
                j2 += jMin;
            }
        }
        BaseMediaChunk baseMediaChunk = this.lastRemovedMediaChunk;
        return (baseMediaChunk == null || baseMediaChunk.startTimeUs > j || j > this.lastRemovedMediaChunk.endTimeUs) ? j2 : j2 + (this.lastRemovedMediaChunk.endTimeUs - Math.max(this.lastRemovedMediaChunk.startTimeUs, j));
    }

    @Override // com.google.android.exoplayer2.source.SequenceableLoader
    public final boolean continueLoading(long j, long j2) {
        BaseMediaChunk baseMediaChunk;
        long j3;
        long j4;
        long j5;
        BaseMediaChunk baseMediaChunk2;
        try {
            TraceUtil.beginSection("continueLoading");
            if (!this.loadingFinished && !this.loader.isLoading()) {
                boolean zIsPendingReset = isPendingReset();
                if (zIsPendingReset) {
                    j3 = this.pendingResetPositionUs;
                    baseMediaChunk = null;
                } else {
                    BaseMediaChunk lastMediaChunk = getLastMediaChunk();
                    baseMediaChunk = lastMediaChunk;
                    j3 = lastMediaChunk.endTimeUs;
                }
                long bufferedDurationUs = getBufferedDurationUs(j);
                boolean z = this.preSeekPositionUs != -1;
                if (this.preSeekPositionUs != -1) {
                    if (this.heroDashSetting.enablePreSeekToApi) {
                        long j6 = this.preSeekPositionUs;
                        for (int i = 0; i < this.mediaChunks.size(); i++) {
                            baseMediaChunk2 = this.mediaChunks.get(i);
                            if (baseMediaChunk2.startTimeUs <= j6 && baseMediaChunk2.endTimeUs >= j6 && baseMediaChunk2.seekTimeUs == -9223372036854775807L) {
                                break;
                            }
                            if (baseMediaChunk2.startTimeUs > j6) {
                                break;
                            }
                        }
                        baseMediaChunk2 = null;
                        j5 = baseMediaChunk2 != null ? -1L : -1L;
                        if (this.preSeekPositionUs != -1) {
                            z = false;
                        }
                    }
                    this.preSeekPositionUs = j5;
                    z = false;
                } else if (this.preSeekPositionUs != -1 && getBufferedDurationUs(j) < this.heroDashSetting.minBufferForPreSeekUs) {
                    z = false;
                }
                if (z) {
                    Log.d("ChunkSampleStream", "Next chunk is preseek chunk");
                    this.chunkSource.getNextChunk(null, j, this.preSeekPositionUs, 0L, this.nextChunkHolder, -9223372036854775807L);
                    j4 = -1;
                } else {
                    j4 = -1;
                    this.chunkSource.getNextChunk(baseMediaChunk, j, j3, bufferedDurationUs, this.nextChunkHolder, j2);
                }
                boolean z2 = this.nextChunkHolder.endOfStream && z;
                boolean z3 = this.nextChunkHolder.endOfStream && !z;
                Chunk chunk = this.nextChunkHolder.chunk;
                this.queuedSkipAheadChunk = this.queuedSkipAheadChunk || this.nextChunkHolder.skipAheadChunk;
                ChunkHolder chunkHolder = this.nextChunkHolder;
                chunkHolder.chunk = null;
                chunkHolder.endOfStream = false;
                chunkHolder.skipAheadChunk = false;
                if (z3) {
                    this.pendingResetPositionUs = -9223372036854775807L;
                    this.loadingFinished = true;
                    return true;
                }
                long j7 = j4;
                if (chunk == null) {
                    TraceUtil.endSection();
                    return false;
                }
                if (chunk instanceof BaseMediaChunk) {
                    BaseMediaChunk baseMediaChunk3 = (BaseMediaChunk) chunk;
                    if (zIsPendingReset) {
                        this.decodeOnlyUntilPositionUs = (baseMediaChunk3.startTimeUs > this.pendingResetPositionUs ? 1 : (baseMediaChunk3.startTimeUs == this.pendingResetPositionUs ? 0 : -1)) == 0 ? Long.MIN_VALUE : this.pendingResetPositionUs;
                        this.pendingResetPositionUs = -9223372036854775807L;
                    }
                    if (!z) {
                        baseMediaChunk3.init(this.mediaChunkOutput);
                        this.mediaChunks.add(baseMediaChunk3);
                    } else {
                        baseMediaChunk3.init(this.dummyMediaChunkOutput);
                    }
                } else if (chunk instanceof InitializationChunk) {
                    ((InitializationChunk) chunk).trackOutputProvider = this.mediaChunkOutput;
                }
                if (this.heroDashSetting.continuouslyLoadFromPreSeekLocation && (chunk instanceof BaseMediaChunk) && z && !z2) {
                    this.preSeekPositionUs = ((MediaChunk) chunk).endTimeUs;
                } else if (this.preSeekPositionUs == j7 || z) {
                    this.preSeekPositionUs = j7;
                }
                if (this.loader.mConnectivityManagerHolder == null) {
                    this.loader.mConnectivityManagerHolder = this.chunkSource.getConnectivityManagerHolder();
                }
                Loader loader = this.loader;
                int minimumLoadableRetryCount = this.loadErrorHandlingPolicy != null ? this.loadErrorHandlingPolicy.getMinimumLoadableRetryCount(chunk.type) : this.minLoadableRetryCount;
                if (this.heroDashSetting.enableReduceRetryBeforePlay && this.heroDashSetting.minRetryCountBeforePlay >= 0 && (this.playWhenReady == null || !this.playWhenReady.booleanValue())) {
                    minimumLoadableRetryCount = this.heroDashSetting.minRetryCountBeforePlay;
                }
                this.eventDispatcher.loadStarted(chunk.dataSpec, chunk.type, this.primaryTrackType, chunk.trackFormat, chunk.trackSelectionReason, chunk.trackSelectionData, chunk.startTimeUs, chunk.endTimeUs, loader.startLoading(chunk, this, minimumLoadableRetryCount));
                TraceUtil.endSection();
                return true;
            }
            TraceUtil.endSection();
            return false;
        } finally {
            TraceUtil.endSection();
        }
    }

    @Override // com.google.android.exoplayer2.source.SequenceableLoader
    public final void updateLoadingPriority(byte b, boolean z) {
        if (this.chunkSource.setChunkNetworkPriority(b, z)) {
            Log.d("ChunkSampleStream", String.format("Successfully update http/3 priority to %d and incremental %s", Integer.valueOf(b), Boolean.valueOf(z)));
        } else {
            Log.d("ChunkSampleStream", String.format("Failed update http/3 priority to %d and incremental %s", Integer.valueOf(b), Boolean.valueOf(z)));
        }
    }

    @Override // com.google.android.exoplayer2.source.SequenceableLoader
    public final void cancelOngoingRequest(long j) {
        int size = this.mediaChunks.size() - 1;
        if (size < 0) {
            return;
        }
        if (this.heroDashSetting.minBufferedDurationMsToCancel <= 0 || getBufferedDurationUs(j) >= this.heroDashSetting.minBufferedDurationMsToCancel * 1000) {
            BaseMediaChunk baseMediaChunk = this.mediaChunks.get(size);
            if (baseMediaChunk.isLoadCompleted() || !this.loader.isLoading() || haveReadFromMediaChunk(size)) {
                return;
            }
            this.mediaChunks.remove(size);
            if (this.mediaChunks.isEmpty()) {
                this.pendingResetPositionUs = baseMediaChunk.startTimeUs;
            }
            this.loader.cancelLoading();
        }
    }

    @Override // com.google.android.exoplayer2.source.SequenceableLoader
    public final void setPlayWhenReady(boolean z) {
        Log.d("ChunkSampleStream", String.format("playWhenReady changed from %s to %b, this: %d", String.valueOf(this.playWhenReady), Boolean.valueOf(z), Integer.valueOf(hashCode())));
        this.playWhenReady = Boolean.valueOf(z);
        if (z) {
            this.chunkSource.resetPredictiveCounter(2);
        }
    }

    @Override // com.google.android.exoplayer2.source.SequenceableLoader
    public final void trackWillJump() {
        this.numberOfTrackJumps++;
    }

    @Override // com.google.android.exoplayer2.source.SequenceableLoader
    public final boolean trackCanJump() {
        return this.heroDashSetting.enableJumpTrackFallingBehind && this.primaryTrackType == 2 && this.numberOfTrackJumps < this.heroDashSetting.maxTrackJumpsAllowed && !isPendingReset() && getNextLoadPositionUs() != Long.MIN_VALUE;
    }

    @Override // com.google.android.exoplayer2.source.SequenceableLoader
    public final boolean trackCanContinuePastOtherTrack(long j) {
        return this.heroDashSetting.enableJumpTrackFallingBehind && !isPendingReset() && getNextLoadPositionUs() != Long.MIN_VALUE && getNextLoadPositionUs() < j + ((long) (this.heroDashSetting.maxPastOtherTrackDistanceMs * 1000));
    }

    @Override // com.google.android.exoplayer2.source.SequenceableLoader
    public final boolean trackShouldJump(long j) {
        return trackCanJump() && this.mediaChunks.size() < 2 && getNextLoadPositionUs() + ((long) (this.heroDashSetting.maxDistanceBetweenTracksMs * 1000)) < j;
    }

    @Override // com.google.android.exoplayer2.source.SequenceableLoader
    public final long getNextLoadPositionUs() {
        if (isPendingReset()) {
            return this.pendingResetPositionUs;
        }
        if (this.loadingFinished) {
            return Long.MIN_VALUE;
        }
        return getLastMediaChunk().endTimeUs;
    }

    @Override // com.google.android.exoplayer2.source.SequenceableLoader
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
        eventDispatcher.upstreamDiscarded(new MediaSourceEventListener.MediaLoadData(1, this.primaryTrackType, null, 3, null, eventDispatcher.adjustMediaTime(baseMediaChunkDiscardUpstreamMediaChunksFromIndex.startTimeUs), eventDispatcher.adjustMediaTime(j2)));
    }

    private static boolean hasNetworkError(Chunk chunk) {
        if (chunk instanceof ContainerMediaChunk) {
            return ((ContainerMediaChunk) chunk).hasNetworkError();
        }
        return false;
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

    public final boolean isPendingReset() {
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
        if (this.heroDashSetting.dynamicInfoSetting.fixNoChunksNotify && this.mediaChunks.isEmpty()) {
            return;
        }
        BaseMediaChunk baseMediaChunk = this.mediaChunks.get(i);
        Format format = baseMediaChunk.trackFormat;
        if ((!format.equals(this.primaryDownstreamTrackFormat) && !this.heroDashSetting.newDownstreamFormatChange) || (this.heroDashSetting.newDownstreamFormatChange && (this.primaryDownstreamTrackFormat == null || !format.id.equals(this.primaryDownstreamTrackFormat.id)))) {
            this.eventDispatcher.downstreamFormatChanged(this.primaryTrackType, format, baseMediaChunk.trackSelectionReason, baseMediaChunk.trackSelectionData, baseMediaChunk.startTimeUs);
        }
        this.primaryDownstreamTrackFormat = format;
    }

    public int primaryStreamIndexToMediaChunkIndex(int i, int i2) {
        do {
            i2++;
            if (i2 >= this.mediaChunks.size()) {
                return this.mediaChunks.size() - 1;
            }
        } while (this.mediaChunks.get(i2).firstSampleIndices[0] <= i);
        return i2 - 1;
    }

    public BaseMediaChunk getLastMediaChunk() {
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

        @Override // com.google.android.exoplayer2.source.SampleStream
        public final Pair<HttpDataSource.InvalidResponseCodeException, HttpDataSource.HttpDataSourceException> getCurrentIOErrors() {
            return null;
        }

        @Override // com.google.android.exoplayer2.source.SampleStream
        public final boolean isInRetryState() {
            return false;
        }

        @Override // com.google.android.exoplayer2.source.SampleStream
        public final void maybeThrowError() throws IOException {
        }

        public EmbeddedSampleStream(ChunkSampleStream<T> chunkSampleStream, SampleQueue sampleQueue, int i) {
            this.parent = chunkSampleStream;
            this.sampleQueue = sampleQueue;
            this.index = i;
        }

        @Override // com.google.android.exoplayer2.source.SampleStream
        public final boolean isReady() {
            if (ChunkSampleStream.this.loadingFinished) {
                return true;
            }
            return !ChunkSampleStream.this.isPendingReset() && this.sampleQueue.metadataQueue.hasNextSample();
        }

        @Override // com.google.android.exoplayer2.source.SampleStream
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

        @Override // com.google.android.exoplayer2.source.SampleStream
        public final int readData(FormatHolder formatHolder, DecoderInputBuffer decoderInputBuffer, boolean z) {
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
