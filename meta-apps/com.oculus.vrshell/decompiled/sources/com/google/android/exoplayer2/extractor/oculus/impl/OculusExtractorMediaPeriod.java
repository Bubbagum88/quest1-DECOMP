package com.google.android.exoplayer2.extractor.oculus.impl;

import android.content.Context;
import android.net.Uri;
import android.os.Handler;
import android.util.Pair;
import com.google.android.exoplayer2.Format;
import com.google.android.exoplayer2.FormatHolder;
import com.google.android.exoplayer2.SeekParameters;
import com.google.android.exoplayer2.decoder.DecoderInputBuffer;
import com.google.android.exoplayer2.extractor.DefaultExtractorInput;
import com.google.android.exoplayer2.extractor.Extractor;
import com.google.android.exoplayer2.extractor.ExtractorInput;
import com.google.android.exoplayer2.extractor.ExtractorOutput;
import com.google.android.exoplayer2.extractor.PositionHolder;
import com.google.android.exoplayer2.extractor.SeekMap;
import com.google.android.exoplayer2.extractor.TrackOutput;
import com.google.android.exoplayer2.extractor.oculus.OculusExtractorMediaPeriodListener;
import com.google.android.exoplayer2.extractor.oculus.impl.OculusExtractorMediaSource;
import com.google.android.exoplayer2.source.MediaPeriod;
import com.google.android.exoplayer2.source.SampleQueue;
import com.google.android.exoplayer2.source.SampleStream;
import com.google.android.exoplayer2.source.SampleStreamBufferingInfoProvider;
import com.google.android.exoplayer2.source.TrackGroup;
import com.google.android.exoplayer2.source.TrackGroupArray;
import com.google.android.exoplayer2.source.UnrecognizedInputFormatException;
import com.google.android.exoplayer2.trackselection.TrackSelection;
import com.google.android.exoplayer2.upstream.Allocator;
import com.google.android.exoplayer2.upstream.DataSource;
import com.google.android.exoplayer2.upstream.DataSourceUtil;
import com.google.android.exoplayer2.upstream.DataSpec;
import com.google.android.exoplayer2.upstream.HttpDataSource;
import com.google.android.exoplayer2.upstream.Loader;
import com.google.android.exoplayer2.util.Assertions;
import com.google.android.exoplayer2.util.ConditionVariable;
import com.google.android.exoplayer2.util.MimeTypes;
import com.google.android.exoplayer2.util.Util;
import java.io.EOFException;
import java.io.IOException;
import java.util.Arrays;

/* loaded from: classes.dex */
public final class OculusExtractorMediaPeriod implements ExtractorOutput, MediaPeriod, SampleQueue.UpstreamFormatChangedListener, Loader.Callback<ExtractingLoadable>, Loader.ReleaseCallback {
    int actualMinLoadableRetryCount;
    private final Allocator allocator;
    MediaPeriod.Callback callback;
    final long continueLoadingCheckIntervalBytes;
    final String customCacheKey;
    private final DataSource dataSource;
    private int enabledTrackCount;
    private final Handler eventHandler;
    final OculusExtractorMediaSource.EventListener eventListener;
    private int extractedSamplesCountAtStartOfLoad;
    private final ExtractorHolder extractorHolder;
    boolean haveAudioVideoTracks;
    long lastSeekPositionUs;
    final OculusExtractorMediaPeriodListener listener;
    boolean loadingFinished;
    final int minLoadableRetryCount;
    boolean notifyDiscontinuity;
    private boolean pendingDeferredRetry;
    boolean prepared;
    boolean released;
    boolean sampleQueuesBuilt;
    SeekMap seekMap;
    private boolean seenFirstTrackSelection;
    boolean[] trackEnabledStates;
    boolean[] trackIsAudioVideoFlags;
    TrackGroupArray tracks;
    private final Uri uri;
    final Loader loader = new Loader("Loader:OculusExtractorMediaPeriod", 0, false, false, false, false, false);
    final ConditionVariable loadCondition = new ConditionVariable();
    private final Runnable maybeFinishPrepareRunnable = new Runnable() { // from class: com.google.android.exoplayer2.extractor.oculus.impl.OculusExtractorMediaPeriod.1
        @Override // java.lang.Runnable
        public final void run() {
            OculusExtractorMediaPeriod oculusExtractorMediaPeriod = OculusExtractorMediaPeriod.this;
            if (oculusExtractorMediaPeriod.released || oculusExtractorMediaPeriod.prepared || oculusExtractorMediaPeriod.seekMap == null || !oculusExtractorMediaPeriod.sampleQueuesBuilt) {
                return;
            }
            for (SampleQueue sampleQueue : oculusExtractorMediaPeriod.sampleQueues) {
                if (sampleQueue.metadataQueue.getUpstreamFormat() == null) {
                    return;
                }
            }
            oculusExtractorMediaPeriod.loadCondition.close();
            int length = oculusExtractorMediaPeriod.sampleQueues.length;
            TrackGroup[] trackGroupArr = new TrackGroup[length];
            oculusExtractorMediaPeriod.trackIsAudioVideoFlags = new boolean[length];
            oculusExtractorMediaPeriod.trackEnabledStates = new boolean[length];
            oculusExtractorMediaPeriod.durationUs = oculusExtractorMediaPeriod.seekMap.getDurationUs();
            int i = 0;
            while (true) {
                boolean z = true;
                if (i >= length) {
                    break;
                }
                Format upstreamFormat = oculusExtractorMediaPeriod.sampleQueues[i].metadataQueue.getUpstreamFormat();
                trackGroupArr[i] = new TrackGroup(upstreamFormat);
                String str = upstreamFormat.sampleMimeType;
                if (!MimeTypes.isVideo(str) && !MimeTypes.isAudio(str)) {
                    z = false;
                }
                oculusExtractorMediaPeriod.trackIsAudioVideoFlags[i] = z;
                oculusExtractorMediaPeriod.haveAudioVideoTracks = z | oculusExtractorMediaPeriod.haveAudioVideoTracks;
                i++;
            }
            oculusExtractorMediaPeriod.tracks = new TrackGroupArray(trackGroupArr);
            if (oculusExtractorMediaPeriod.minLoadableRetryCount == -1 && oculusExtractorMediaPeriod.length == -1 && oculusExtractorMediaPeriod.seekMap.getDurationUs() == -9223372036854775807L) {
                oculusExtractorMediaPeriod.actualMinLoadableRetryCount = 6;
            }
            oculusExtractorMediaPeriod.prepared = true;
            oculusExtractorMediaPeriod.listener.onSourceInfoRefreshed(oculusExtractorMediaPeriod.durationUs, oculusExtractorMediaPeriod.seekMap.isSeekable());
            oculusExtractorMediaPeriod.callback.onPrepared(oculusExtractorMediaPeriod);
        }
    };
    final Runnable onContinueLoadingRequestedRunnable = new Runnable() { // from class: com.google.android.exoplayer2.extractor.oculus.impl.OculusExtractorMediaPeriod.2
        @Override // java.lang.Runnable
        public final void run() {
            if (OculusExtractorMediaPeriod.this.released) {
                return;
            }
            OculusExtractorMediaPeriod.this.callback.onContinueLoadingRequested(OculusExtractorMediaPeriod.this);
        }
    };
    final Handler handler = new Handler();
    private int[] sampleQueueTrackIds = new int[0];
    SampleQueue[] sampleQueues = new SampleQueue[0];
    private long pendingResetPositionUs = -9223372036854775807L;
    long length = -1;
    long durationUs = -9223372036854775807L;

    @Override // com.google.android.exoplayer2.source.SequenceableLoader
    public final void cancelOngoingRequest(long j) {
    }

    @Override // com.google.android.exoplayer2.upstream.Loader.Callback
    public final /* bridge */ /* synthetic */ void onLoadRetry(Loader.Loadable loadable, long j, long j2, IOException iOException, int i, boolean z) {
    }

    @Override // com.google.android.exoplayer2.source.MediaPeriod
    public final long preSeekToUs(long j) {
        return j;
    }

    @Override // com.google.android.exoplayer2.source.MediaPeriod, com.google.android.exoplayer2.source.SequenceableLoader
    public final void reevaluateBuffer(long j) {
    }

    @Override // com.google.android.exoplayer2.source.SequenceableLoader
    public final void setPlayWhenReady(boolean z) {
    }

    @Override // com.google.android.exoplayer2.source.SequenceableLoader
    public final boolean trackCanContinuePastOtherTrack(long j) {
        return false;
    }

    @Override // com.google.android.exoplayer2.source.SequenceableLoader
    public final boolean trackCanJump() {
        return false;
    }

    @Override // com.google.android.exoplayer2.source.SequenceableLoader
    public final boolean trackShouldJump(long j) {
        return false;
    }

    @Override // com.google.android.exoplayer2.source.SequenceableLoader
    public final void trackWillJump() {
    }

    @Override // com.google.android.exoplayer2.source.SequenceableLoader
    public final void updateLoadingPriority(byte b, boolean z) {
    }

    @Override // com.google.android.exoplayer2.upstream.Loader.Callback
    public final /* bridge */ /* synthetic */ void onLoadCanceled(Loader.Loadable loadable, long j, long j2, boolean z) {
        ExtractingLoadable extractingLoadable = (ExtractingLoadable) loadable;
        if (z) {
            return;
        }
        copyLengthFromLoader(extractingLoadable);
        for (SampleQueue sampleQueue : this.sampleQueues) {
            sampleQueue.reset(false);
        }
        if (this.enabledTrackCount > 0) {
            this.callback.onContinueLoadingRequested(this);
        }
    }

    @Override // com.google.android.exoplayer2.upstream.Loader.Callback
    public final /* bridge */ /* synthetic */ void onLoadCompleted(Loader.Loadable loadable, long j, long j2) {
        ExtractingLoadable extractingLoadable = (ExtractingLoadable) loadable;
        if (this.durationUs == -9223372036854775807L) {
            long largestQueuedTimestampUs = getLargestQueuedTimestampUs();
            this.durationUs = largestQueuedTimestampUs == Long.MIN_VALUE ? 0L : largestQueuedTimestampUs + 10000;
            this.listener.onSourceInfoRefreshed(this.durationUs, this.seekMap.isSeekable());
        }
        copyLengthFromLoader(extractingLoadable);
        this.loadingFinished = true;
        this.callback.onContinueLoadingRequested(this);
    }

    @Override // com.google.android.exoplayer2.upstream.Loader.Callback
    public final /* bridge */ /* synthetic */ Loader.LoadErrorAction onLoadError(Loader.Loadable loadable, long j, long j2, final IOException iOException, int i) {
        SeekMap seekMap;
        ExtractingLoadable extractingLoadable = (ExtractingLoadable) loadable;
        copyLengthFromLoader(extractingLoadable);
        Handler handler = this.eventHandler;
        if (handler != null && this.eventListener != null) {
            handler.post(new Runnable() { // from class: com.google.android.exoplayer2.extractor.oculus.impl.OculusExtractorMediaPeriod.3
                @Override // java.lang.Runnable
                public final void run() {
                    OculusExtractorMediaSource.EventListener eventListener = OculusExtractorMediaPeriod.this.eventListener;
                }
            });
        }
        if (iOException instanceof UnrecognizedInputFormatException) {
            return Loader.DONT_RETRY_FATAL;
        }
        int extractedSamplesCount = getExtractedSamplesCount();
        boolean z = true;
        boolean z2 = extractedSamplesCount > this.extractedSamplesCountAtStartOfLoad;
        if (this.length != -1 || ((seekMap = this.seekMap) != null && seekMap.getDurationUs() != -9223372036854775807L)) {
            this.extractedSamplesCountAtStartOfLoad = extractedSamplesCount;
        } else if (this.prepared && !suppressRead()) {
            this.pendingDeferredRetry = true;
            z = false;
        } else {
            this.notifyDiscontinuity = this.prepared;
            this.lastSeekPositionUs = 0L;
            this.extractedSamplesCountAtStartOfLoad = 0;
            for (SampleQueue sampleQueue : this.sampleQueues) {
                sampleQueue.reset(false);
            }
            extractingLoadable.setLoadPosition(0L, 0L);
        }
        if (z) {
            return z2 ? Loader.RETRY_RESET_ERROR_COUNT : Loader.RETRY;
        }
        return Loader.DONT_RETRY;
    }

    public OculusExtractorMediaPeriod(Context context, Uri uri, DataSource dataSource, Extractor[] extractorArr, int i, Handler handler, OculusExtractorMediaSource.EventListener eventListener, OculusExtractorMediaPeriodListener oculusExtractorMediaPeriodListener, Allocator allocator, String str, int i2) {
        int i3 = i;
        this.uri = uri;
        this.dataSource = dataSource;
        this.minLoadableRetryCount = i3;
        this.eventHandler = handler;
        this.eventListener = eventListener;
        this.listener = oculusExtractorMediaPeriodListener;
        this.allocator = allocator;
        this.customCacheKey = str;
        this.continueLoadingCheckIntervalBytes = i2;
        this.extractorHolder = new ExtractorHolder(context, extractorArr, this);
        this.actualMinLoadableRetryCount = i3 == -1 ? 3 : i3;
    }

    @Override // com.google.android.exoplayer2.upstream.Loader.ReleaseCallback
    public final void onLoaderReleased() {
        for (SampleQueue sampleQueue : this.sampleQueues) {
            sampleQueue.reset(false);
        }
        ExtractorHolder extractorHolder = this.extractorHolder;
        if (extractorHolder.extractor != null) {
            extractorHolder.extractor.release();
            extractorHolder.extractor = null;
        }
    }

    @Override // com.google.android.exoplayer2.source.MediaPeriod
    public final void prepare(MediaPeriod.Callback callback, long j) {
        this.callback = callback;
        this.loadCondition.open();
        startLoading();
    }

    @Override // com.google.android.exoplayer2.source.MediaPeriod
    public final void maybeThrowPrepareError() throws IOException {
        maybeThrowError();
    }

    @Override // com.google.android.exoplayer2.source.MediaPeriod
    public final TrackGroupArray getTrackGroups() {
        return this.tracks;
    }

    @Override // com.google.android.exoplayer2.source.MediaPeriod
    public final long selectTracks(TrackSelection[] trackSelectionArr, boolean[] zArr, SampleStream[] sampleStreamArr, boolean[] zArr2, long j) {
        Assertions.checkState(this.prepared);
        int i = this.enabledTrackCount;
        int i2 = 0;
        for (int i3 = 0; i3 < trackSelectionArr.length; i3++) {
            if (sampleStreamArr[i3] != null && (trackSelectionArr[i3] == null || !zArr[i3])) {
                int i4 = ((SampleStreamImpl) sampleStreamArr[i3]).track;
                Assertions.checkState(this.trackEnabledStates[i4]);
                this.enabledTrackCount--;
                this.trackEnabledStates[i4] = false;
                sampleStreamArr[i3] = null;
            }
        }
        boolean z = !this.seenFirstTrackSelection ? j == 0 : i != 0;
        for (int i5 = 0; i5 < trackSelectionArr.length; i5++) {
            if (sampleStreamArr[i5] == null && trackSelectionArr[i5] != null) {
                TrackSelection trackSelection = trackSelectionArr[i5];
                Assertions.checkState(trackSelection.length() == 1);
                Assertions.checkState(trackSelection.getIndexInTrackGroup(0) == 0);
                int iIndexOf = this.tracks.indexOf(trackSelection.getTrackGroup());
                Assertions.checkState(!this.trackEnabledStates[iIndexOf]);
                this.enabledTrackCount++;
                this.trackEnabledStates[iIndexOf] = true;
                sampleStreamArr[i5] = new SampleStreamImpl(iIndexOf);
                zArr2[i5] = true;
                if (!z) {
                    SampleQueue sampleQueue = this.sampleQueues[iIndexOf];
                    sampleQueue.rewind();
                    z = sampleQueue.advanceTo(j, true, true) == -1 && sampleQueue.metadataQueue.getReadIndex() != 0;
                }
            }
        }
        if (this.enabledTrackCount == 0) {
            this.pendingDeferredRetry = false;
            this.notifyDiscontinuity = false;
            if (this.loader.isLoading()) {
                SampleQueue[] sampleQueueArr = this.sampleQueues;
                int length = sampleQueueArr.length;
                while (i2 < length) {
                    sampleQueueArr[i2].discardToEnd();
                    i2++;
                }
                this.loader.cancelLoading();
            } else {
                for (SampleQueue sampleQueue2 : this.sampleQueues) {
                    sampleQueue2.reset(false);
                }
            }
        } else if (z) {
            j = seekToUs(j, false);
            while (i2 < sampleStreamArr.length) {
                if (sampleStreamArr[i2] != null) {
                    zArr2[i2] = true;
                }
                i2++;
            }
        }
        this.seenFirstTrackSelection = true;
        return j;
    }

    @Override // com.google.android.exoplayer2.source.MediaPeriod
    public final void discardBuffer(long j, boolean z) {
        int length = this.sampleQueues.length;
        for (int i = 0; i < length; i++) {
            this.sampleQueues[i].discardTo(j, z, this.trackEnabledStates[i]);
        }
    }

    @Override // com.google.android.exoplayer2.source.MediaPeriod, com.google.android.exoplayer2.source.SequenceableLoader
    public final boolean continueLoading(long j, long j2) {
        if (this.loadingFinished || this.pendingDeferredRetry) {
            return false;
        }
        if (this.prepared && this.enabledTrackCount == 0) {
            return false;
        }
        boolean zOpen = this.loadCondition.open();
        if (this.loader.isLoading()) {
            return zOpen;
        }
        startLoading();
        return true;
    }

    @Override // com.google.android.exoplayer2.source.MediaPeriod, com.google.android.exoplayer2.source.SequenceableLoader
    public final long getNextLoadPositionUs() {
        if (this.enabledTrackCount == 0) {
            return Long.MIN_VALUE;
        }
        return getBufferedPositionUs();
    }

    @Override // com.google.android.exoplayer2.source.MediaPeriod
    public final long readDiscontinuity() {
        if (!this.notifyDiscontinuity) {
            return -9223372036854775807L;
        }
        this.notifyDiscontinuity = false;
        return this.lastSeekPositionUs;
    }

    @Override // com.google.android.exoplayer2.source.MediaPeriod, com.google.android.exoplayer2.source.SequenceableLoader
    public final long getBufferedPositionUs() {
        long largestQueuedTimestampUs;
        if (this.loadingFinished) {
            return Long.MIN_VALUE;
        }
        if (isPendingReset()) {
            return this.pendingResetPositionUs;
        }
        if (this.haveAudioVideoTracks) {
            largestQueuedTimestampUs = Long.MAX_VALUE;
            int length = this.sampleQueues.length;
            for (int i = 0; i < length; i++) {
                if (this.trackIsAudioVideoFlags[i]) {
                    largestQueuedTimestampUs = Math.min(largestQueuedTimestampUs, this.sampleQueues[i].metadataQueue.getLargestQueuedTimestampUs());
                }
            }
        } else {
            largestQueuedTimestampUs = getLargestQueuedTimestampUs();
        }
        return largestQueuedTimestampUs == Long.MIN_VALUE ? this.lastSeekPositionUs : largestQueuedTimestampUs;
    }

    @Override // com.google.android.exoplayer2.source.SequenceableLoader
    public final long getBufferedDurationUs(long j) {
        long bufferedPositionUs;
        if (this.loadingFinished) {
            bufferedPositionUs = this.durationUs;
        } else {
            bufferedPositionUs = getBufferedPositionUs();
        }
        return bufferedPositionUs - j;
    }

    @Override // com.google.android.exoplayer2.source.MediaPeriod
    public final long seekToUs(long j, boolean z) {
        if (!this.seekMap.isSeekable()) {
            j = 0;
        }
        SeekMap seekMap = this.seekMap;
        if (seekMap instanceof OculusFrameworkSourceExtractor) {
            j = ((OculusFrameworkSourceExtractor) seekMap).getSyncFrmPosition(j);
        }
        this.lastSeekPositionUs = j;
        this.notifyDiscontinuity = false;
        if (!isPendingReset() && seekInsideBufferUs(j)) {
            return j;
        }
        this.pendingDeferredRetry = false;
        this.pendingResetPositionUs = j;
        this.loadingFinished = false;
        if (this.loader.isLoading()) {
            this.loader.cancelLoading();
        } else {
            for (SampleQueue sampleQueue : this.sampleQueues) {
                sampleQueue.reset(false);
            }
        }
        return j;
    }

    @Override // com.google.android.exoplayer2.source.MediaPeriod
    public final long getAdjustedSeekPositionUs(long j, SeekParameters seekParameters) {
        if (!this.seekMap.isSeekable()) {
            return 0L;
        }
        SeekMap.SeekPoints seekPoints = this.seekMap.getSeekPoints(j);
        return seekParameters.resolveSeekPositionUs(j, seekPoints.first.timeUs, seekPoints.second.timeUs);
    }

    final void maybeThrowError() throws IOException {
        this.loader.maybeThrowError(this.actualMinLoadableRetryCount);
    }

    void maybeStartDeferredRetry(int i) {
        if (this.pendingDeferredRetry && this.trackIsAudioVideoFlags[i] && !this.sampleQueues[i].metadataQueue.hasNextSample()) {
            this.pendingResetPositionUs = 0L;
            this.pendingDeferredRetry = false;
            this.notifyDiscontinuity = true;
            this.lastSeekPositionUs = 0L;
            this.extractedSamplesCountAtStartOfLoad = 0;
            for (SampleQueue sampleQueue : this.sampleQueues) {
                sampleQueue.reset(false);
            }
            this.callback.onContinueLoadingRequested(this);
        }
    }

    boolean suppressRead() {
        return this.notifyDiscontinuity || isPendingReset();
    }

    @Override // com.google.android.exoplayer2.extractor.ExtractorOutput
    public final TrackOutput track(int i, int i2) {
        int length = this.sampleQueues.length;
        for (int i3 = 0; i3 < length; i3++) {
            if (this.sampleQueueTrackIds[i3] == i) {
                return this.sampleQueues[i3];
            }
        }
        SampleQueue sampleQueue = new SampleQueue(this.allocator);
        sampleQueue.upstreamFormatChangeListener = this;
        int i4 = length + 1;
        this.sampleQueueTrackIds = Arrays.copyOf(this.sampleQueueTrackIds, i4);
        this.sampleQueueTrackIds[length] = i;
        this.sampleQueues = (SampleQueue[]) Arrays.copyOf(this.sampleQueues, i4);
        this.sampleQueues[length] = sampleQueue;
        return sampleQueue;
    }

    @Override // com.google.android.exoplayer2.extractor.ExtractorOutput
    public final void endTracks() {
        this.sampleQueuesBuilt = true;
        this.handler.post(this.maybeFinishPrepareRunnable);
    }

    @Override // com.google.android.exoplayer2.extractor.ExtractorOutput
    public final void seekMap(SeekMap seekMap) {
        this.seekMap = seekMap;
        this.handler.post(this.maybeFinishPrepareRunnable);
    }

    @Override // com.google.android.exoplayer2.source.SampleQueue.UpstreamFormatChangedListener
    public final void onUpstreamFormatChanged$a0bce1b() {
        this.handler.post(this.maybeFinishPrepareRunnable);
    }

    private void copyLengthFromLoader(ExtractingLoadable extractingLoadable) {
        if (this.length == -1) {
            this.length = extractingLoadable.length;
        }
    }

    private void startLoading() {
        ExtractingLoadable extractingLoadable = new ExtractingLoadable(this.uri, this.dataSource, this.extractorHolder, this.loadCondition);
        if (this.prepared) {
            Assertions.checkState(isPendingReset());
            long j = this.durationUs;
            if (j != -9223372036854775807L && this.pendingResetPositionUs >= j) {
                this.loadingFinished = true;
                this.pendingResetPositionUs = -9223372036854775807L;
                return;
            } else {
                extractingLoadable.setLoadPosition(this.seekMap.getSeekPoints(this.pendingResetPositionUs).first.position, this.pendingResetPositionUs);
                this.pendingResetPositionUs = -9223372036854775807L;
            }
        }
        this.extractedSamplesCountAtStartOfLoad = getExtractedSamplesCount();
        this.loader.startLoading(extractingLoadable, this, this.actualMinLoadableRetryCount);
    }

    private boolean seekInsideBufferUs(long j) {
        int length = this.sampleQueues.length;
        int i = 0;
        while (true) {
            if (i >= length) {
                return true;
            }
            SampleQueue sampleQueue = this.sampleQueues[i];
            sampleQueue.rewind();
            if (!(sampleQueue.advanceTo(j, true, false) != -1) && (this.trackIsAudioVideoFlags[i] || !this.haveAudioVideoTracks)) {
                break;
            }
            i++;
        }
        return false;
    }

    private int getExtractedSamplesCount() {
        int writeIndex = 0;
        for (SampleQueue sampleQueue : this.sampleQueues) {
            writeIndex += sampleQueue.metadataQueue.getWriteIndex();
        }
        return writeIndex;
    }

    private long getLargestQueuedTimestampUs() {
        long jMax = Long.MIN_VALUE;
        for (SampleQueue sampleQueue : this.sampleQueues) {
            jMax = Math.max(jMax, sampleQueue.metadataQueue.getLargestQueuedTimestampUs());
        }
        return jMax;
    }

    boolean isPendingReset() {
        return this.pendingResetPositionUs != -9223372036854775807L;
    }

    final class SampleStreamImpl implements SampleStream, SampleStreamBufferingInfoProvider {
        final int track;

        @Override // com.google.android.exoplayer2.source.SampleStream
        public final Pair<HttpDataSource.InvalidResponseCodeException, HttpDataSource.HttpDataSourceException> getCurrentIOErrors() {
            return null;
        }

        @Override // com.google.android.exoplayer2.source.SampleStream
        public final boolean isInRetryState() {
            return false;
        }

        public SampleStreamImpl(int i) {
            this.track = i;
        }

        @Override // com.google.android.exoplayer2.source.SampleStream
        public final boolean isReady() {
            OculusExtractorMediaPeriod oculusExtractorMediaPeriod = OculusExtractorMediaPeriod.this;
            int i = this.track;
            if (oculusExtractorMediaPeriod.loadingFinished) {
                return true;
            }
            return !oculusExtractorMediaPeriod.isPendingReset() && oculusExtractorMediaPeriod.sampleQueues[i].metadataQueue.hasNextSample();
        }

        @Override // com.google.android.exoplayer2.source.SampleStream
        public final void maybeThrowError() throws IOException {
            OculusExtractorMediaPeriod.this.maybeThrowError();
        }

        @Override // com.google.android.exoplayer2.source.SampleStream
        public final int readData(FormatHolder formatHolder, DecoderInputBuffer decoderInputBuffer, boolean z) {
            OculusExtractorMediaPeriod oculusExtractorMediaPeriod = OculusExtractorMediaPeriod.this;
            int i = this.track;
            if (oculusExtractorMediaPeriod.notifyDiscontinuity || oculusExtractorMediaPeriod.isPendingReset()) {
                return -3;
            }
            int i2 = oculusExtractorMediaPeriod.sampleQueues[i].read(formatHolder, decoderInputBuffer, z, oculusExtractorMediaPeriod.loadingFinished, oculusExtractorMediaPeriod.lastSeekPositionUs);
            if (i2 != -4 && i2 == -3) {
                oculusExtractorMediaPeriod.maybeStartDeferredRetry(i);
            }
            return i2;
        }

        @Override // com.google.android.exoplayer2.source.SampleStream
        public final int skipData(long j) {
            OculusExtractorMediaPeriod oculusExtractorMediaPeriod = OculusExtractorMediaPeriod.this;
            int i = this.track;
            int iAdvanceToEnd = 0;
            if (oculusExtractorMediaPeriod.suppressRead()) {
                return 0;
            }
            SampleQueue sampleQueue = oculusExtractorMediaPeriod.sampleQueues[i];
            if (!oculusExtractorMediaPeriod.loadingFinished || j <= sampleQueue.metadataQueue.getLargestQueuedTimestampUs()) {
                int iAdvanceTo = sampleQueue.advanceTo(j, true, true);
                if (iAdvanceTo != -1) {
                    iAdvanceToEnd = iAdvanceTo;
                }
            } else {
                iAdvanceToEnd = sampleQueue.metadataQueue.advanceToEnd();
            }
            if (iAdvanceToEnd <= 0) {
                oculusExtractorMediaPeriod.maybeStartDeferredRetry(i);
            }
            return iAdvanceToEnd;
        }

        @Override // com.google.android.exoplayer2.source.SampleStreamBufferingInfoProvider
        public final long getLargestQueuedTimestampUs() {
            return OculusExtractorMediaPeriod.this.sampleQueues[this.track].metadataQueue.getLargestQueuedTimestampUs();
        }

        @Override // com.google.android.exoplayer2.source.SampleStreamBufferingInfoProvider
        public final long getFirstTimestampUs() {
            return OculusExtractorMediaPeriod.this.sampleQueues[this.track].metadataQueue.getFirstTimestampUs();
        }

        @Override // com.google.android.exoplayer2.source.SampleStreamBufferingInfoProvider
        public final int getTrackType() {
            TrackGroupArray trackGroupArray = OculusExtractorMediaPeriod.this.tracks;
            return MimeTypes.getTrackType(trackGroupArray.trackGroups[this.track].formats[0].sampleMimeType);
        }
    }

    public class ExtractingLoadable implements Loader.Loadable {
        private final DataSource dataSource;
        private final ExtractorHolder extractorHolder;
        private volatile boolean loadCanceled;
        private final ConditionVariable loadCondition;
        private long seekTimeUs;
        private final Uri uri;
        private final PositionHolder positionHolder = new PositionHolder();
        private boolean pendingExtractorSeek = true;
        long length = -1;

        public ExtractingLoadable(Uri uri, DataSource dataSource, ExtractorHolder extractorHolder, ConditionVariable conditionVariable) {
            this.uri = (Uri) Assertions.checkNotNull(uri);
            this.dataSource = (DataSource) Assertions.checkNotNull(dataSource);
            this.extractorHolder = (ExtractorHolder) Assertions.checkNotNull(extractorHolder);
            this.loadCondition = conditionVariable;
        }

        public final void setLoadPosition(long j, long j2) {
            this.positionHolder.position = j;
            this.seekTimeUs = j2;
            this.pendingExtractorSeek = true;
        }

        @Override // com.google.android.exoplayer2.upstream.Loader.Loadable
        public final void cancelLoad() {
            this.loadCanceled = true;
        }

        @Override // com.google.android.exoplayer2.upstream.Loader.Loadable
        public final void load() throws Throwable {
            int i = 0;
            while (i == 0 && !this.loadCanceled) {
                DefaultExtractorInput defaultExtractorInput = null;
                try {
                    ExtractorHolder extractorHolder = this.extractorHolder;
                    if (extractorHolder.extractor != null && (extractorHolder.extractor instanceof OculusFrameworkSourceExtractor)) {
                        long j = this.positionHolder.position;
                        Extractor extractorSelectExtractor = this.extractorHolder.selectExtractor(null, this.uri);
                        if (this.pendingExtractorSeek) {
                            extractorSelectExtractor.seek(j, this.seekTimeUs);
                            this.pendingExtractorSeek = false;
                        }
                        while (i == 0 && !this.loadCanceled) {
                            this.loadCondition.block();
                            i = extractorSelectExtractor.read(null, this.positionHolder);
                        }
                    } else {
                        long position = this.positionHolder.position;
                        this.length = this.dataSource.open(new DataSpec(this.uri, position, -1L, OculusExtractorMediaPeriod.this.customCacheKey));
                        if (this.length != -1) {
                            this.length += position;
                        }
                        DefaultExtractorInput defaultExtractorInput2 = new DefaultExtractorInput(this.dataSource, position, this.length);
                        try {
                            Extractor extractorSelectExtractor2 = this.extractorHolder.selectExtractor(defaultExtractorInput2, this.dataSource.getUri());
                            if (this.pendingExtractorSeek) {
                                extractorSelectExtractor2.seek(position, this.seekTimeUs);
                                this.pendingExtractorSeek = false;
                            }
                            while (i == 0 && !this.loadCanceled) {
                                this.loadCondition.block();
                                i = extractorSelectExtractor2.read(defaultExtractorInput2, this.positionHolder);
                                if (defaultExtractorInput2.getPosition() > OculusExtractorMediaPeriod.this.continueLoadingCheckIntervalBytes + position) {
                                    position = defaultExtractorInput2.getPosition();
                                    this.loadCondition.close();
                                    OculusExtractorMediaPeriod.this.handler.post(OculusExtractorMediaPeriod.this.onContinueLoadingRequestedRunnable);
                                }
                            }
                            defaultExtractorInput = defaultExtractorInput2;
                        } catch (Throwable th) {
                            th = th;
                            defaultExtractorInput = defaultExtractorInput2;
                            if (i != 1 && defaultExtractorInput != null) {
                                this.positionHolder.position = defaultExtractorInput.getPosition();
                            }
                            DataSourceUtil.closeQuietly(this.dataSource);
                            throw th;
                        }
                    }
                    if (i == 1) {
                        i = 0;
                    } else if (defaultExtractorInput != null) {
                        this.positionHolder.position = defaultExtractorInput.getPosition();
                    }
                    DataSourceUtil.closeQuietly(this.dataSource);
                } catch (Throwable th2) {
                    th = th2;
                }
            }
        }
    }

    static final class ExtractorHolder {
        private final Context context;
        Extractor extractor;
        private final ExtractorOutput extractorOutput;
        private final Extractor[] extractors;

        public ExtractorHolder(Context context, Extractor[] extractorArr, ExtractorOutput extractorOutput) {
            this.context = context;
            this.extractors = extractorArr;
            this.extractorOutput = extractorOutput;
        }

        public final Extractor selectExtractor(ExtractorInput extractorInput, Uri uri) throws InterruptedException, IOException {
            boolean zSniff;
            Extractor extractor = this.extractor;
            if (extractor != null) {
                return extractor;
            }
            Extractor[] extractorArr = this.extractors;
            int length = extractorArr.length;
            int i = 0;
            while (true) {
                if (i >= length) {
                    break;
                }
                Extractor extractor2 = extractorArr[i];
                try {
                    if (extractor2 instanceof OculusFrameworkSourceExtractor) {
                        zSniff = ((OculusFrameworkSourceExtractor) extractor2).sniff(this.context, uri);
                    } else {
                        zSniff = extractor2.sniff(extractorInput);
                    }
                } catch (EOFException unused) {
                    if (extractorInput != null) {
                    }
                } catch (Throwable th) {
                    if (extractorInput != null) {
                        extractorInput.resetPeekPosition();
                    }
                    throw th;
                }
                if (zSniff) {
                    this.extractor = extractor2;
                    if (extractorInput != null) {
                        extractorInput.resetPeekPosition();
                    }
                } else {
                    if (extractorInput != null) {
                        extractorInput.resetPeekPosition();
                    }
                    i++;
                }
            }
            Extractor extractor3 = this.extractor;
            if (extractor3 == null) {
                throw new UnrecognizedInputFormatException("None of the available extractors (" + Util.getCommaDelimitedSimpleClassNames(this.extractors) + ") could read the stream.", uri);
            }
            extractor3.init(this.extractorOutput);
            return this.extractor;
        }
    }
}
