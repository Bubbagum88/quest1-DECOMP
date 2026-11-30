package com.oculus.android.exoplayer2.source.dash;

import com.oculus.android.exoplayer2.Format;
import com.oculus.android.exoplayer2.SeekParameters;
import com.oculus.android.exoplayer2.extractor.ChunkIndex;
import com.oculus.android.exoplayer2.extractor.Extractor;
import com.oculus.android.exoplayer2.extractor.SeekMap;
import com.oculus.android.exoplayer2.extractor.TrackOutput;
import com.oculus.android.exoplayer2.extractor.mkv.MatroskaExtractor;
import com.oculus.android.exoplayer2.extractor.mp4.FragmentedMp4Extractor;
import com.oculus.android.exoplayer2.extractor.rawcc.RawCcExtractor;
import com.oculus.android.exoplayer2.source.chunk.Chunk;
import com.oculus.android.exoplayer2.source.chunk.ChunkExtractorWrapper;
import com.oculus.android.exoplayer2.source.chunk.ChunkedTrackBlacklistUtil;
import com.oculus.android.exoplayer2.source.chunk.InitializationChunk;
import com.oculus.android.exoplayer2.source.chunk.MediaChunk;
import com.oculus.android.exoplayer2.source.dash.DashChunkSource;
import com.oculus.android.exoplayer2.source.dash.PlayerEmsgHandler;
import com.oculus.android.exoplayer2.source.dash.manifest.AdaptationSet;
import com.oculus.android.exoplayer2.source.dash.manifest.DashManifest;
import com.oculus.android.exoplayer2.source.dash.manifest.RangedUri;
import com.oculus.android.exoplayer2.source.dash.manifest.Representation;
import com.oculus.android.exoplayer2.trackselection.TrackSelection;
import com.oculus.android.exoplayer2.upstream.DataSource;
import com.oculus.android.exoplayer2.upstream.HttpDataSource;
import com.oculus.android.exoplayer2.upstream.LoaderErrorThrower;
import com.oculus.android.exoplayer2.util.MimeTypes;
import com.oculus.android.exoplayer2.util.Util;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;

/* loaded from: classes.dex */
public class DefaultDashChunkSource implements DashChunkSource {
    private final int[] adaptationSetIndices;
    private final DataSource dataSource;
    private final long elapsedRealtimeOffsetMs;
    private IOException fatalError;
    private long liveEdgeTimeUs;
    private DashManifest manifest;
    private final LoaderErrorThrower manifestLoaderErrorThrower;
    private final int maxSegmentsPerLoad;
    private boolean missingLastSegment;
    private int periodIndex;
    private final PlayerEmsgHandler.PlayerTrackEmsgHandler playerTrackEmsgHandler;
    protected final RepresentationHolder[] representationHolders;
    protected final TrackSelection trackSelection;
    private final int trackType;

    public static final class Factory implements DashChunkSource.Factory {
        private final DataSource.Factory dataSourceFactory;
        private final int maxSegmentsPerLoad;

        public Factory(DataSource.Factory factory) {
            this(factory, 1);
        }

        private Factory(DataSource.Factory factory, int i) {
            this.dataSourceFactory = factory;
            this.maxSegmentsPerLoad = 1;
        }

        @Override // com.oculus.android.exoplayer2.source.dash.DashChunkSource.Factory
        public final DashChunkSource createDashChunkSource(LoaderErrorThrower loaderErrorThrower, DashManifest dashManifest, int i, int[] iArr, TrackSelection trackSelection, int i2, long j, boolean z, boolean z2, PlayerEmsgHandler.PlayerTrackEmsgHandler playerTrackEmsgHandler) {
            return new DefaultDashChunkSource(loaderErrorThrower, dashManifest, i, iArr, trackSelection, i2, this.dataSourceFactory.createDataSource(), j, this.maxSegmentsPerLoad, z, z2, playerTrackEmsgHandler);
        }
    }

    public DefaultDashChunkSource(LoaderErrorThrower loaderErrorThrower, DashManifest dashManifest, int i, int[] iArr, TrackSelection trackSelection, int i2, DataSource dataSource, long j, int i3, boolean z, boolean z2, PlayerEmsgHandler.PlayerTrackEmsgHandler playerTrackEmsgHandler) {
        this.manifestLoaderErrorThrower = loaderErrorThrower;
        this.manifest = dashManifest;
        this.adaptationSetIndices = iArr;
        this.trackSelection = trackSelection;
        this.trackType = i2;
        this.dataSource = dataSource;
        this.periodIndex = i;
        this.elapsedRealtimeOffsetMs = j;
        this.maxSegmentsPerLoad = i3;
        this.playerTrackEmsgHandler = playerTrackEmsgHandler;
        long periodDurationUs = dashManifest.getPeriodDurationUs(i);
        this.liveEdgeTimeUs = -9223372036854775807L;
        ArrayList<Representation> representations = getRepresentations();
        this.representationHolders = new RepresentationHolder[trackSelection.length()];
        for (int i4 = 0; i4 < this.representationHolders.length; i4++) {
            this.representationHolders[i4] = new RepresentationHolder(periodDurationUs, i2, representations.get(trackSelection.getIndexInTrackGroup(i4)), z, z2, playerTrackEmsgHandler);
        }
    }

    @Override // com.oculus.android.exoplayer2.source.chunk.ChunkSource
    public final long getAdjustedSeekPositionUs(long j, SeekParameters seekParameters) {
        for (RepresentationHolder representationHolder : this.representationHolders) {
            if (representationHolder.segmentIndex != null) {
                long segmentNum = representationHolder.getSegmentNum(j);
                long segmentStartTimeUs = representationHolder.getSegmentStartTimeUs(segmentNum);
                return Util.resolveSeekPositionUs(j, seekParameters, segmentStartTimeUs, (segmentStartTimeUs >= j || segmentNum >= ((long) (representationHolder.getSegmentCount() + (-1)))) ? segmentStartTimeUs : representationHolder.getSegmentStartTimeUs(segmentNum + 1));
            }
        }
        return j;
    }

    /* JADX WARN: Removed duplicated region for block: B:20:0x008e  */
    @Override // com.oculus.android.exoplayer2.source.dash.DashChunkSource
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void updateManifest(com.oculus.android.exoplayer2.source.dash.manifest.DashManifest r18, int r19) throws com.oculus.android.exoplayer2.source.BehindLiveWindowException {
        /*
            r17 = this;
            r1 = r17
            r0 = r18
            r1.manifest = r0     // Catch: com.oculus.android.exoplayer2.source.BehindLiveWindowException -> L94
            r0 = r19
            r1.periodIndex = r0     // Catch: com.oculus.android.exoplayer2.source.BehindLiveWindowException -> L94
            com.oculus.android.exoplayer2.source.dash.manifest.DashManifest r0 = r1.manifest     // Catch: com.oculus.android.exoplayer2.source.BehindLiveWindowException -> L94
            int r2 = r1.periodIndex     // Catch: com.oculus.android.exoplayer2.source.BehindLiveWindowException -> L94
            long r2 = r0.getPeriodDurationUs(r2)     // Catch: com.oculus.android.exoplayer2.source.BehindLiveWindowException -> L94
            java.util.ArrayList r0 = r17.getRepresentations()     // Catch: com.oculus.android.exoplayer2.source.BehindLiveWindowException -> L94
            r4 = 0
        L17:
            com.oculus.android.exoplayer2.source.dash.DefaultDashChunkSource$RepresentationHolder[] r5 = r1.representationHolders     // Catch: com.oculus.android.exoplayer2.source.BehindLiveWindowException -> L94
            int r5 = r5.length     // Catch: com.oculus.android.exoplayer2.source.BehindLiveWindowException -> L94
            if (r4 >= r5) goto L93
            com.oculus.android.exoplayer2.trackselection.TrackSelection r5 = r1.trackSelection     // Catch: com.oculus.android.exoplayer2.source.BehindLiveWindowException -> L94
            int r5 = r5.getIndexInTrackGroup(r4)     // Catch: com.oculus.android.exoplayer2.source.BehindLiveWindowException -> L94
            java.lang.Object r5 = r0.get(r5)     // Catch: com.oculus.android.exoplayer2.source.BehindLiveWindowException -> L94
            com.oculus.android.exoplayer2.source.dash.manifest.Representation r5 = (com.oculus.android.exoplayer2.source.dash.manifest.Representation) r5     // Catch: com.oculus.android.exoplayer2.source.BehindLiveWindowException -> L94
            com.oculus.android.exoplayer2.source.dash.DefaultDashChunkSource$RepresentationHolder[] r6 = r1.representationHolders     // Catch: com.oculus.android.exoplayer2.source.BehindLiveWindowException -> L94
            r6 = r6[r4]     // Catch: com.oculus.android.exoplayer2.source.BehindLiveWindowException -> L94
            com.oculus.android.exoplayer2.source.dash.manifest.Representation r7 = r6.representation     // Catch: com.oculus.android.exoplayer2.source.BehindLiveWindowException -> L94
            com.oculus.android.exoplayer2.source.dash.DashSegmentIndex r7 = r7.getIndex()     // Catch: com.oculus.android.exoplayer2.source.BehindLiveWindowException -> L94
            com.oculus.android.exoplayer2.source.dash.DashSegmentIndex r8 = r5.getIndex()     // Catch: com.oculus.android.exoplayer2.source.BehindLiveWindowException -> L94
            r6.periodDurationUs = r2     // Catch: com.oculus.android.exoplayer2.source.BehindLiveWindowException -> L94
            r6.representation = r5     // Catch: com.oculus.android.exoplayer2.source.BehindLiveWindowException -> L94
            if (r7 == 0) goto L8e
            r6.segmentIndex = r8     // Catch: com.oculus.android.exoplayer2.source.BehindLiveWindowException -> L94
            boolean r5 = r7.isExplicit()     // Catch: com.oculus.android.exoplayer2.source.BehindLiveWindowException -> L94
            if (r5 == 0) goto L8e
            long r9 = r6.periodDurationUs     // Catch: com.oculus.android.exoplayer2.source.BehindLiveWindowException -> L94
            int r5 = r7.getSegmentCount(r9)     // Catch: com.oculus.android.exoplayer2.source.BehindLiveWindowException -> L94
            if (r5 == 0) goto L8e
            long r9 = r7.getFirstSegmentNum()     // Catch: com.oculus.android.exoplayer2.source.BehindLiveWindowException -> L94
            long r11 = (long) r5     // Catch: com.oculus.android.exoplayer2.source.BehindLiveWindowException -> L94
            long r9 = r9 + r11
            r11 = 1
            long r9 = r9 - r11
            long r13 = r7.getTimeUs(r9)     // Catch: com.oculus.android.exoplayer2.source.BehindLiveWindowException -> L94
            long r11 = r6.periodDurationUs     // Catch: com.oculus.android.exoplayer2.source.BehindLiveWindowException -> L94
            long r11 = r7.getDurationUs(r9, r11)     // Catch: com.oculus.android.exoplayer2.source.BehindLiveWindowException -> L94
            long r13 = r13 + r11
            long r11 = r8.getFirstSegmentNum()     // Catch: com.oculus.android.exoplayer2.source.BehindLiveWindowException -> L94
            r15 = r2
            long r2 = r8.getTimeUs(r11)     // Catch: com.oculus.android.exoplayer2.source.BehindLiveWindowException -> L94
            int r5 = (r13 > r2 ? 1 : (r13 == r2 ? 0 : -1))
            if (r5 != 0) goto L77
            long r2 = r6.segmentNumShift     // Catch: com.oculus.android.exoplayer2.source.BehindLiveWindowException -> L94
            r7 = 1
            long r9 = r9 + r7
            long r9 = r9 - r11
            long r2 = r2 + r9
            r6.segmentNumShift = r2     // Catch: com.oculus.android.exoplayer2.source.BehindLiveWindowException -> L94
            goto L8f
        L77:
            int r5 = (r13 > r2 ? 1 : (r13 == r2 ? 0 : -1))
            if (r5 < 0) goto L88
            long r8 = r6.segmentNumShift     // Catch: com.oculus.android.exoplayer2.source.BehindLiveWindowException -> L94
            long r13 = r6.periodDurationUs     // Catch: com.oculus.android.exoplayer2.source.BehindLiveWindowException -> L94
            long r2 = r7.getSegmentNum(r2, r13)     // Catch: com.oculus.android.exoplayer2.source.BehindLiveWindowException -> L94
            long r2 = r2 - r11
            long r8 = r8 + r2
            r6.segmentNumShift = r8     // Catch: com.oculus.android.exoplayer2.source.BehindLiveWindowException -> L94
            goto L8f
        L88:
            com.oculus.android.exoplayer2.source.BehindLiveWindowException r0 = new com.oculus.android.exoplayer2.source.BehindLiveWindowException     // Catch: com.oculus.android.exoplayer2.source.BehindLiveWindowException -> L94
            r0.<init>()     // Catch: com.oculus.android.exoplayer2.source.BehindLiveWindowException -> L94
            throw r0     // Catch: com.oculus.android.exoplayer2.source.BehindLiveWindowException -> L94
        L8e:
            r15 = r2
        L8f:
            int r4 = r4 + 1
            r2 = r15
            goto L17
        L93:
            return
        L94:
            r0 = move-exception
            r1.fatalError = r0
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.android.exoplayer2.source.dash.DefaultDashChunkSource.updateManifest(com.oculus.android.exoplayer2.source.dash.manifest.DashManifest, int):void");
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

    /* JADX WARN: Removed duplicated region for block: B:35:0x009b  */
    @Override // com.oculus.android.exoplayer2.source.chunk.ChunkSource
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void getNextChunk(com.oculus.android.exoplayer2.source.chunk.MediaChunk r30, long r31, long r33, com.oculus.android.exoplayer2.source.chunk.ChunkHolder r35) {
        /*
            Method dump skipped, instructions count: 675
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.android.exoplayer2.source.dash.DefaultDashChunkSource.getNextChunk(com.oculus.android.exoplayer2.source.chunk.MediaChunk, long, long, com.oculus.android.exoplayer2.source.chunk.ChunkHolder):void");
    }

    @Override // com.oculus.android.exoplayer2.source.chunk.ChunkSource
    public void onChunkLoadCompleted(Chunk chunk) {
        SeekMap seekMap;
        if (chunk instanceof InitializationChunk) {
            RepresentationHolder representationHolder = this.representationHolders[this.trackSelection.indexOf(((InitializationChunk) chunk).trackFormat)];
            if (representationHolder.segmentIndex == null && (seekMap = representationHolder.extractorWrapper.seekMap) != null) {
                representationHolder.segmentIndex = new DashWrappingSegmentIndex((ChunkIndex) seekMap);
            }
        }
        PlayerEmsgHandler.PlayerTrackEmsgHandler playerTrackEmsgHandler = this.playerTrackEmsgHandler;
        if (playerTrackEmsgHandler != null) {
            PlayerEmsgHandler playerEmsgHandler = PlayerEmsgHandler.this;
            if (playerEmsgHandler.lastLoadedChunkEndTimeUs != -9223372036854775807L || chunk.endTimeUs > playerEmsgHandler.lastLoadedChunkEndTimeUs) {
                playerEmsgHandler.lastLoadedChunkEndTimeUs = chunk.endTimeUs;
            }
        }
    }

    @Override // com.oculus.android.exoplayer2.source.chunk.ChunkSource
    public final boolean onChunkLoadError(Chunk chunk, boolean z, Exception exc) {
        RepresentationHolder representationHolder;
        int segmentCount;
        boolean z2 = false;
        if (!z) {
            return false;
        }
        PlayerEmsgHandler.PlayerTrackEmsgHandler playerTrackEmsgHandler = this.playerTrackEmsgHandler;
        if (playerTrackEmsgHandler != null) {
            PlayerEmsgHandler playerEmsgHandler = PlayerEmsgHandler.this;
            if (playerEmsgHandler.manifest.dynamic) {
                if (playerEmsgHandler.isWaitingForManifestRefresh) {
                    z2 = true;
                } else {
                    if (playerEmsgHandler.lastLoadedChunkEndTimeUs != -9223372036854775807L && playerEmsgHandler.lastLoadedChunkEndTimeUs < chunk.startTimeUs) {
                        playerEmsgHandler.maybeNotifyDashManifestRefreshNeeded();
                        z2 = true;
                    }
                }
            }
            if (z2) {
                return true;
            }
        }
        if (!this.manifest.dynamic && (chunk instanceof MediaChunk) && (exc instanceof HttpDataSource.InvalidResponseCodeException) && ((HttpDataSource.InvalidResponseCodeException) exc).responseCode == 404 && (segmentCount = (representationHolder = this.representationHolders[this.trackSelection.indexOf(chunk.trackFormat)]).getSegmentCount()) != -1 && segmentCount != 0) {
            if (((MediaChunk) chunk).getNextChunkIndex() > (representationHolder.getFirstSegmentNum() + segmentCount) - 1) {
                this.missingLastSegment = true;
                return true;
            }
        }
        TrackSelection trackSelection = this.trackSelection;
        return ChunkedTrackBlacklistUtil.maybeBlacklistTrack(trackSelection, trackSelection.indexOf(chunk.trackFormat), exc);
    }

    private ArrayList<Representation> getRepresentations() {
        List<AdaptationSet> list = this.manifest.getPeriod(this.periodIndex).adaptationSets;
        ArrayList<Representation> arrayList = new ArrayList<>();
        for (int i : this.adaptationSetIndices) {
            arrayList.addAll(list.get(i).representations);
        }
        return arrayList;
    }

    public static final class RepresentationHolder {
        final ChunkExtractorWrapper extractorWrapper;
        long periodDurationUs;
        public Representation representation;
        public DashSegmentIndex segmentIndex;
        long segmentNumShift;

        RepresentationHolder(long j, int i, Representation representation, boolean z, boolean z2, TrackOutput trackOutput) {
            List listEmptyList;
            Extractor fragmentedMp4Extractor;
            this.periodDurationUs = j;
            this.representation = representation;
            String str = representation.format.containerMimeType;
            if (MimeTypes.isText(str) || "application/ttml+xml".equals(str)) {
                this.extractorWrapper = null;
            } else {
                if ("application/x-rawcc".equals(str)) {
                    fragmentedMp4Extractor = new RawCcExtractor(representation.format);
                } else {
                    if (str.startsWith("video/webm") || str.startsWith("audio/webm") || str.startsWith("application/webm")) {
                        fragmentedMp4Extractor = new MatroskaExtractor(1);
                    } else {
                        int i2 = z ? 4 : 0;
                        if (z2) {
                            listEmptyList = Collections.singletonList(Format.createTextSampleFormat(null, "application/cea-608", 0, null));
                        } else {
                            listEmptyList = Collections.emptyList();
                        }
                        fragmentedMp4Extractor = new FragmentedMp4Extractor(i2, null, null, null, listEmptyList, trackOutput);
                    }
                }
                this.extractorWrapper = new ChunkExtractorWrapper(fragmentedMp4Extractor, i, representation.format);
            }
            this.segmentIndex = representation.getIndex();
        }

        public final long getFirstSegmentNum() {
            return this.segmentIndex.getFirstSegmentNum() + this.segmentNumShift;
        }

        public final int getSegmentCount() {
            return this.segmentIndex.getSegmentCount(this.periodDurationUs);
        }

        public final long getSegmentStartTimeUs(long j) {
            return this.segmentIndex.getTimeUs(j - this.segmentNumShift);
        }

        public final long getSegmentEndTimeUs(long j) {
            return getSegmentStartTimeUs(j) + this.segmentIndex.getDurationUs(j - this.segmentNumShift, this.periodDurationUs);
        }

        public final long getSegmentNum(long j) {
            return this.segmentIndex.getSegmentNum(j, this.periodDurationUs) + this.segmentNumShift;
        }

        public final RangedUri getSegmentUrl(long j) {
            return this.segmentIndex.getSegmentUrl(j - this.segmentNumShift);
        }
    }
}
