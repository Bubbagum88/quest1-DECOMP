package com.oculus.android.exoplayer2.source.smoothstreaming;

import com.oculus.android.exoplayer2.Format;
import com.oculus.android.exoplayer2.SeekParameters;
import com.oculus.android.exoplayer2.extractor.mp4.FragmentedMp4Extractor;
import com.oculus.android.exoplayer2.extractor.mp4.Track;
import com.oculus.android.exoplayer2.extractor.mp4.TrackEncryptionBox;
import com.oculus.android.exoplayer2.source.BehindLiveWindowException;
import com.oculus.android.exoplayer2.source.chunk.Chunk;
import com.oculus.android.exoplayer2.source.chunk.ChunkExtractorWrapper;
import com.oculus.android.exoplayer2.source.chunk.ChunkHolder;
import com.oculus.android.exoplayer2.source.chunk.ChunkedTrackBlacklistUtil;
import com.oculus.android.exoplayer2.source.chunk.ContainerMediaChunk;
import com.oculus.android.exoplayer2.source.chunk.MediaChunk;
import com.oculus.android.exoplayer2.source.smoothstreaming.SsChunkSource;
import com.oculus.android.exoplayer2.source.smoothstreaming.manifest.SsManifest;
import com.oculus.android.exoplayer2.trackselection.TrackSelection;
import com.oculus.android.exoplayer2.upstream.DataSource;
import com.oculus.android.exoplayer2.upstream.DataSpec;
import com.oculus.android.exoplayer2.upstream.LoaderErrorThrower;
import com.oculus.android.exoplayer2.util.Assertions;
import com.oculus.android.exoplayer2.util.UriUtil;
import com.oculus.android.exoplayer2.util.Util;
import java.io.IOException;
import java.util.List;

/* loaded from: classes.dex */
public final class DefaultSsChunkSource implements SsChunkSource {
    private int currentManifestChunkOffset;
    private final DataSource dataSource;
    private final ChunkExtractorWrapper[] extractorWrappers;
    private IOException fatalError;
    private SsManifest manifest;
    private final LoaderErrorThrower manifestLoaderErrorThrower;
    private final int streamElementIndex;
    private final TrackSelection trackSelection;

    @Override // com.oculus.android.exoplayer2.source.chunk.ChunkSource
    public final void onChunkLoadCompleted(Chunk chunk) {
    }

    public static final class Factory implements SsChunkSource.Factory {
        private final DataSource.Factory dataSourceFactory;

        public Factory(DataSource.Factory factory) {
            this.dataSourceFactory = factory;
        }

        @Override // com.oculus.android.exoplayer2.source.smoothstreaming.SsChunkSource.Factory
        public final SsChunkSource createChunkSource(LoaderErrorThrower loaderErrorThrower, SsManifest ssManifest, int i, TrackSelection trackSelection, TrackEncryptionBox[] trackEncryptionBoxArr) {
            return new DefaultSsChunkSource(loaderErrorThrower, ssManifest, i, trackSelection, this.dataSourceFactory.createDataSource(), trackEncryptionBoxArr);
        }
    }

    public DefaultSsChunkSource(LoaderErrorThrower loaderErrorThrower, SsManifest ssManifest, int i, TrackSelection trackSelection, DataSource dataSource, TrackEncryptionBox[] trackEncryptionBoxArr) {
        this.manifestLoaderErrorThrower = loaderErrorThrower;
        this.manifest = ssManifest;
        this.streamElementIndex = i;
        this.trackSelection = trackSelection;
        this.dataSource = dataSource;
        SsManifest.StreamElement streamElement = ssManifest.streamElements[i];
        this.extractorWrappers = new ChunkExtractorWrapper[trackSelection.length()];
        int i2 = 0;
        while (i2 < this.extractorWrappers.length) {
            int indexInTrackGroup = trackSelection.getIndexInTrackGroup(i2);
            Format format = streamElement.formats[indexInTrackGroup];
            int i3 = i2;
            this.extractorWrappers[i3] = new ChunkExtractorWrapper(new FragmentedMp4Extractor(3, null, new Track(indexInTrackGroup, streamElement.type, streamElement.timescale, -9223372036854775807L, ssManifest.durationUs, format, 0, trackEncryptionBoxArr, streamElement.type == 2 ? 4 : 0, null, null), null), streamElement.type, format);
            i2 = i3 + 1;
        }
    }

    @Override // com.oculus.android.exoplayer2.source.chunk.ChunkSource
    public final long getAdjustedSeekPositionUs(long j, SeekParameters seekParameters) {
        long j2;
        SsManifest.StreamElement streamElement = this.manifest.streamElements[this.streamElementIndex];
        int chunkIndex = streamElement.getChunkIndex(j);
        long j3 = streamElement.chunkStartTimesUs[chunkIndex];
        if (j3 >= j || chunkIndex >= streamElement.chunkCount - 1) {
            j2 = j3;
        } else {
            j2 = streamElement.chunkStartTimesUs[chunkIndex + 1];
        }
        return Util.resolveSeekPositionUs(j, seekParameters, j3, j2);
    }

    @Override // com.oculus.android.exoplayer2.source.smoothstreaming.SsChunkSource
    public final void updateManifest(SsManifest ssManifest) {
        SsManifest.StreamElement streamElement = this.manifest.streamElements[this.streamElementIndex];
        int i = streamElement.chunkCount;
        SsManifest.StreamElement streamElement2 = ssManifest.streamElements[this.streamElementIndex];
        if (i == 0 || streamElement2.chunkCount == 0) {
            this.currentManifestChunkOffset += i;
        } else {
            int i2 = i - 1;
            long chunkDurationUs = streamElement.chunkStartTimesUs[i2] + streamElement.getChunkDurationUs(i2);
            long j = streamElement2.chunkStartTimesUs[0];
            if (chunkDurationUs <= j) {
                this.currentManifestChunkOffset += i;
            } else {
                this.currentManifestChunkOffset += streamElement.getChunkIndex(j);
            }
        }
        this.manifest = ssManifest;
    }

    @Override // com.oculus.android.exoplayer2.source.chunk.ChunkSource
    public final void maybeThrowError() throws IOException {
        IOException iOException = this.fatalError;
        if (iOException != null) {
            throw iOException;
        }
        this.manifestLoaderErrorThrower.maybeThrowError();
    }

    @Override // com.oculus.android.exoplayer2.source.chunk.ChunkSource
    public final int getPreferredQueueSize(long j, List<? extends MediaChunk> list) {
        if (this.fatalError != null || this.trackSelection.length() < 2) {
            return list.size();
        }
        return this.trackSelection.evaluateQueueSize(j, list);
    }

    @Override // com.oculus.android.exoplayer2.source.chunk.ChunkSource
    public final void getNextChunk(MediaChunk mediaChunk, long j, long j2, ChunkHolder chunkHolder) {
        int nextChunkIndex;
        long chunkDurationUs;
        if (this.fatalError != null) {
            return;
        }
        SsManifest.StreamElement streamElement = this.manifest.streamElements[this.streamElementIndex];
        if (streamElement.chunkCount == 0) {
            chunkHolder.endOfStream = !this.manifest.isLive;
            return;
        }
        if (mediaChunk == null) {
            nextChunkIndex = streamElement.getChunkIndex(j2);
        } else {
            nextChunkIndex = (int) (mediaChunk.getNextChunkIndex() - this.currentManifestChunkOffset);
            if (nextChunkIndex < 0) {
                this.fatalError = new BehindLiveWindowException();
                return;
            }
        }
        if (nextChunkIndex >= streamElement.chunkCount) {
            chunkHolder.endOfStream = !this.manifest.isLive;
            return;
        }
        long j3 = j2 - j;
        if (this.manifest.isLive) {
            SsManifest.StreamElement streamElement2 = this.manifest.streamElements[this.streamElementIndex];
            int i = streamElement2.chunkCount - 1;
            chunkDurationUs = (streamElement2.chunkStartTimesUs[i] + streamElement2.getChunkDurationUs(i)) - j;
        } else {
            chunkDurationUs = -9223372036854775807L;
        }
        this.trackSelection.updateSelectedTrack$487762af(j3, chunkDurationUs);
        long j4 = streamElement.chunkStartTimesUs[nextChunkIndex];
        long chunkDurationUs2 = j4 + streamElement.getChunkDurationUs(nextChunkIndex);
        int i2 = this.currentManifestChunkOffset + nextChunkIndex;
        int selectedIndex = this.trackSelection.getSelectedIndex();
        ChunkExtractorWrapper chunkExtractorWrapper = this.extractorWrappers[selectedIndex];
        int indexInTrackGroup = this.trackSelection.getIndexInTrackGroup(selectedIndex);
        Assertions.checkState(streamElement.formats != null);
        Assertions.checkState(streamElement.chunkStartTimes != null);
        Assertions.checkState(nextChunkIndex < streamElement.chunkStartTimes.size());
        String string = Integer.toString(streamElement.formats[indexInTrackGroup].bitrate);
        String string2 = streamElement.chunkStartTimes.get(nextChunkIndex).toString();
        chunkHolder.chunk = new ContainerMediaChunk(this.dataSource, new DataSpec(UriUtil.resolveToUri(streamElement.baseUri, streamElement.chunkTemplate.replace("{bitrate}", string).replace("{Bitrate}", string).replace("{start time}", string2).replace("{start_time}", string2)), 0L, -1L, null), this.trackSelection.getSelectedFormat(), this.trackSelection.getSelectionReason(), this.trackSelection.getSelectionData(), j4, chunkDurationUs2, i2, 1, j4, chunkExtractorWrapper);
    }

    @Override // com.oculus.android.exoplayer2.source.chunk.ChunkSource
    public final boolean onChunkLoadError(Chunk chunk, boolean z, Exception exc) {
        if (!z) {
            return false;
        }
        TrackSelection trackSelection = this.trackSelection;
        return ChunkedTrackBlacklistUtil.maybeBlacklistTrack(trackSelection, trackSelection.indexOf(chunk.trackFormat), exc);
    }
}
