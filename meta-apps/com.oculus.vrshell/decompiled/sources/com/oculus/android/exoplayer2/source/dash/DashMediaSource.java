package com.oculus.android.exoplayer2.source.dash;

import android.net.Uri;
import android.os.Handler;
import android.os.SystemClock;
import android.text.TextUtils;
import android.util.Log;
import android.util.SparseArray;
import com.oculus.android.exoplayer2.C;
import com.oculus.android.exoplayer2.ExoPlayer;
import com.oculus.android.exoplayer2.ExoPlayerLibraryInfo;
import com.oculus.android.exoplayer2.ParserException;
import com.oculus.android.exoplayer2.Timeline;
import com.oculus.android.exoplayer2.source.CompositeSequenceableLoaderFactory;
import com.oculus.android.exoplayer2.source.DefaultCompositeSequenceableLoaderFactory;
import com.oculus.android.exoplayer2.source.MediaPeriod;
import com.oculus.android.exoplayer2.source.MediaSource;
import com.oculus.android.exoplayer2.source.MediaSourceEventListener;
import com.oculus.android.exoplayer2.source.chunk.ChunkSampleStream;
import com.oculus.android.exoplayer2.source.dash.DashChunkSource;
import com.oculus.android.exoplayer2.source.dash.PlayerEmsgHandler;
import com.oculus.android.exoplayer2.source.dash.manifest.DashManifest;
import com.oculus.android.exoplayer2.source.dash.manifest.DashManifestParser;
import com.oculus.android.exoplayer2.source.dash.manifest.Period;
import com.oculus.android.exoplayer2.source.dash.manifest.UtcTimingElement;
import com.oculus.android.exoplayer2.upstream.Allocator;
import com.oculus.android.exoplayer2.upstream.DataSource;
import com.oculus.android.exoplayer2.upstream.Loader;
import com.oculus.android.exoplayer2.upstream.LoaderErrorThrower;
import com.oculus.android.exoplayer2.upstream.ParsingLoadable;
import com.oculus.android.exoplayer2.util.Assertions;
import com.oculus.android.exoplayer2.util.Util;
import java.io.BufferedReader;
import java.io.IOException;
import java.io.InputStream;
import java.io.InputStreamReader;
import java.nio.charset.Charset;
import java.text.ParseException;
import java.text.SimpleDateFormat;
import java.util.Locale;
import java.util.TimeZone;
import java.util.regex.Matcher;
import java.util.regex.Pattern;

/* loaded from: classes.dex */
public final class DashMediaSource implements MediaSource {
    private final DashChunkSource.Factory chunkSourceFactory;
    private final CompositeSequenceableLoaderFactory compositeSequenceableLoaderFactory;
    private DataSource dataSource;
    boolean dynamicMediaPresentationEnded;
    private long elapsedRealtimeOffsetMs;
    final MediaSourceEventListener.EventDispatcher eventDispatcher;
    long expiredManifestPublishTimeUs;
    int firstPeriodId;
    Handler handler;
    private Uri initialManifestUri;
    private final long livePresentationDelayMs;
    Loader loader;
    DashManifest manifest;
    private final ManifestCallback manifestCallback;
    private final DataSource.Factory manifestDataSourceFactory;
    IOException manifestFatalError;
    long manifestLoadEndTimestampMs;
    private final LoaderErrorThrower manifestLoadErrorThrower;
    boolean manifestLoadPending;
    long manifestLoadStartTimestampMs;
    private final ParsingLoadable.Parser<? extends DashManifest> manifestParser;
    Uri manifestUri;
    final Object manifestUriLock;
    final int minLoadableRetryCount;
    private final SparseArray<DashMediaPeriod> periodsById;
    private final PlayerEmsgHandler.PlayerEmsgCallback playerEmsgCallback;
    private final Runnable refreshManifestRunnable;
    private final boolean sideloadedManifest;
    final Runnable simulateManifestRefreshRunnable;
    private MediaSource.Listener sourceListener;
    int staleManifestReloadAttempt;

    /* synthetic */ DashMediaSource(DashManifest dashManifest, Uri uri, DataSource.Factory factory, ParsingLoadable.Parser parser, DashChunkSource.Factory factory2, CompositeSequenceableLoaderFactory compositeSequenceableLoaderFactory, int i, long j, Handler handler, MediaSourceEventListener mediaSourceEventListener, byte b) {
        this(dashManifest, uri, factory, parser, factory2, compositeSequenceableLoaderFactory, i, j, handler, mediaSourceEventListener);
    }

    static {
        ExoPlayerLibraryInfo.registerModule("goog.exo.dash");
    }

    public static final class Factory {
        private final DashChunkSource.Factory chunkSourceFactory;
        private boolean isCreateCalled;
        private final DataSource.Factory manifestDataSourceFactory;
        private ParsingLoadable.Parser<? extends DashManifest> manifestParser;
        private int minLoadableRetryCount = 3;
        private long livePresentationDelayMs = -1;
        private CompositeSequenceableLoaderFactory compositeSequenceableLoaderFactory = new DefaultCompositeSequenceableLoaderFactory();

        public Factory(DashChunkSource.Factory factory, DataSource.Factory factory2) {
            this.chunkSourceFactory = (DashChunkSource.Factory) Assertions.checkNotNull(factory);
            this.manifestDataSourceFactory = factory2;
        }

        public final Factory setManifestParser(ParsingLoadable.Parser<? extends DashManifest> parser) {
            Assertions.checkState(!this.isCreateCalled);
            this.manifestParser = (ParsingLoadable.Parser) Assertions.checkNotNull(parser);
            return this;
        }

        public final DashMediaSource createMediaSource(DashManifest dashManifest, Handler handler, MediaSourceEventListener mediaSourceEventListener) {
            Assertions.checkArgument(!dashManifest.dynamic);
            this.isCreateCalled = true;
            return new DashMediaSource(dashManifest, null, null, null, this.chunkSourceFactory, this.compositeSequenceableLoaderFactory, this.minLoadableRetryCount, this.livePresentationDelayMs, handler, null, (byte) 0);
        }

        public final DashMediaSource createMediaSource(Uri uri, Handler handler, MediaSourceEventListener mediaSourceEventListener) {
            this.isCreateCalled = true;
            if (this.manifestParser == null) {
                this.manifestParser = new DashManifestParser();
            }
            return new DashMediaSource(null, (Uri) Assertions.checkNotNull(uri), this.manifestDataSourceFactory, this.manifestParser, this.chunkSourceFactory, this.compositeSequenceableLoaderFactory, this.minLoadableRetryCount, this.livePresentationDelayMs, handler, null, (byte) 0);
        }
    }

    private DashMediaSource(DashManifest dashManifest, Uri uri, DataSource.Factory factory, ParsingLoadable.Parser<? extends DashManifest> parser, DashChunkSource.Factory factory2, CompositeSequenceableLoaderFactory compositeSequenceableLoaderFactory, int i, long j, Handler handler, MediaSourceEventListener mediaSourceEventListener) {
        this.initialManifestUri = uri;
        this.manifest = dashManifest;
        this.manifestUri = uri;
        this.manifestDataSourceFactory = factory;
        this.manifestParser = parser;
        this.chunkSourceFactory = factory2;
        this.minLoadableRetryCount = i;
        this.livePresentationDelayMs = j;
        this.compositeSequenceableLoaderFactory = compositeSequenceableLoaderFactory;
        byte b = 0;
        this.sideloadedManifest = dashManifest != null;
        this.eventDispatcher = new MediaSourceEventListener.EventDispatcher(handler, mediaSourceEventListener);
        this.manifestUriLock = new Object();
        this.periodsById = new SparseArray<>();
        this.playerEmsgCallback = new DefaultPlayerEmsgCallback(this, b);
        this.expiredManifestPublishTimeUs = -9223372036854775807L;
        if (this.sideloadedManifest) {
            Assertions.checkState(!dashManifest.dynamic);
            this.manifestCallback = null;
            this.refreshManifestRunnable = null;
            this.simulateManifestRefreshRunnable = null;
            this.manifestLoadErrorThrower = new LoaderErrorThrower.Dummy();
            return;
        }
        this.manifestCallback = new ManifestCallback(this, b);
        this.manifestLoadErrorThrower = new ManifestLoadErrorThrower();
        this.refreshManifestRunnable = new Runnable() { // from class: com.oculus.android.exoplayer2.source.dash.DashMediaSource.1
            @Override // java.lang.Runnable
            public final void run() {
                DashMediaSource.this.startLoadingManifest();
            }
        };
        this.simulateManifestRefreshRunnable = new Runnable() { // from class: com.oculus.android.exoplayer2.source.dash.DashMediaSource.2
            @Override // java.lang.Runnable
            public final void run() {
                DashMediaSource.this.processManifest(false);
            }
        };
    }

    @Override // com.oculus.android.exoplayer2.source.MediaSource
    public final void prepareSource(ExoPlayer exoPlayer, boolean z, MediaSource.Listener listener) {
        this.sourceListener = listener;
        if (this.sideloadedManifest) {
            processManifest(false);
            return;
        }
        this.dataSource = this.manifestDataSourceFactory.createDataSource();
        this.loader = new Loader("Loader:DashMediaSource");
        this.handler = new Handler();
        startLoadingManifest();
    }

    @Override // com.oculus.android.exoplayer2.source.MediaSource
    public final void maybeThrowSourceInfoRefreshError() throws IOException {
        this.manifestLoadErrorThrower.maybeThrowError();
    }

    @Override // com.oculus.android.exoplayer2.source.MediaSource
    public final MediaPeriod createPeriod(MediaSource.MediaPeriodId mediaPeriodId, Allocator allocator) {
        int i = mediaPeriodId.periodIndex;
        MediaSourceEventListener.EventDispatcher eventDispatcher = this.eventDispatcher;
        DashMediaPeriod dashMediaPeriod = new DashMediaPeriod(this.firstPeriodId + i, this.manifest, i, this.chunkSourceFactory, this.minLoadableRetryCount, new MediaSourceEventListener.EventDispatcher(eventDispatcher.handler, eventDispatcher.listener, this.manifest.getPeriod(i).startMs), this.elapsedRealtimeOffsetMs, this.manifestLoadErrorThrower, allocator, this.compositeSequenceableLoaderFactory, this.playerEmsgCallback);
        this.periodsById.put(dashMediaPeriod.id, dashMediaPeriod);
        return dashMediaPeriod;
    }

    @Override // com.oculus.android.exoplayer2.source.MediaSource
    public final void releasePeriod(MediaPeriod mediaPeriod) {
        DashMediaPeriod dashMediaPeriod = (DashMediaPeriod) mediaPeriod;
        PlayerEmsgHandler playerEmsgHandler = dashMediaPeriod.playerEmsgHandler;
        playerEmsgHandler.released = true;
        playerEmsgHandler.handler.removeCallbacksAndMessages(null);
        for (ChunkSampleStream<DashChunkSource> chunkSampleStream : dashMediaPeriod.sampleStreams) {
            chunkSampleStream.release(dashMediaPeriod);
        }
        this.periodsById.remove(dashMediaPeriod.id);
    }

    @Override // com.oculus.android.exoplayer2.source.MediaSource
    public final void releaseSource() {
        this.manifestLoadPending = false;
        this.dataSource = null;
        Loader loader = this.loader;
        if (loader != null) {
            loader.release(null);
            this.loader = null;
        }
        this.manifestLoadStartTimestampMs = 0L;
        this.manifestLoadEndTimestampMs = 0L;
        this.manifest = this.sideloadedManifest ? this.manifest : null;
        this.manifestUri = this.initialManifestUri;
        this.manifestFatalError = null;
        Handler handler = this.handler;
        if (handler != null) {
            handler.removeCallbacksAndMessages(null);
            this.handler = null;
        }
        this.elapsedRealtimeOffsetMs = 0L;
        this.staleManifestReloadAttempt = 0;
        this.expiredManifestPublishTimeUs = -9223372036854775807L;
        this.dynamicMediaPresentationEnded = false;
        this.firstPeriodId = 0;
        this.periodsById.clear();
    }

    final void onLoadCanceled(ParsingLoadable<?> parsingLoadable, long j, long j2) {
        this.eventDispatcher.loadCanceled(parsingLoadable.dataSpec, parsingLoadable.type, j, j2, parsingLoadable.bytesLoaded);
    }

    void resolveUtcTimingElementDirect(UtcTimingElement utcTimingElement) {
        try {
            onUtcTimestampResolved(Util.parseXsDateTime(utcTimingElement.value) - this.manifestLoadEndTimestampMs);
        } catch (ParserException e) {
            onUtcTimestampResolutionError(e);
        }
    }

    void resolveUtcTimingElementHttp(UtcTimingElement utcTimingElement, ParsingLoadable.Parser<Long> parser) {
        startLoading(new ParsingLoadable(this.dataSource, Uri.parse(utcTimingElement.value), 5, parser), new UtcTimestampCallback(this, (byte) 0), 1);
    }

    void onUtcTimestampResolved(long j) {
        this.elapsedRealtimeOffsetMs = j;
        processManifest(true);
    }

    void onUtcTimestampResolutionError(IOException iOException) {
        Log.e("DashMediaSource", "Failed to resolve UtcTiming element.", iOException);
        processManifest(true);
    }

    void processManifest(boolean z) {
        long j;
        boolean z2;
        long j2;
        long periodDurationUs;
        for (int i = 0; i < this.periodsById.size(); i++) {
            int iKeyAt = this.periodsById.keyAt(i);
            if (iKeyAt >= this.firstPeriodId) {
                this.periodsById.valueAt(i).updateManifest(this.manifest, iKeyAt - this.firstPeriodId);
            }
        }
        int periodCount = this.manifest.getPeriodCount() - 1;
        PeriodSeekInfo periodSeekInfoCreatePeriodSeekInfo = PeriodSeekInfo.createPeriodSeekInfo(this.manifest.getPeriod(0), this.manifest.getPeriodDurationUs(0));
        PeriodSeekInfo periodSeekInfoCreatePeriodSeekInfo2 = PeriodSeekInfo.createPeriodSeekInfo(this.manifest.getPeriod(periodCount), this.manifest.getPeriodDurationUs(periodCount));
        long j3 = periodSeekInfoCreatePeriodSeekInfo.availableStartTimeUs;
        long jMin = periodSeekInfoCreatePeriodSeekInfo2.availableEndTimeUs;
        if (!this.manifest.dynamic || periodSeekInfoCreatePeriodSeekInfo2.isIndexExplicit) {
            j = j3;
            z2 = false;
        } else {
            jMin = Math.min((getNowUnixTimeUs() - C.msToUs(this.manifest.availabilityStartTimeMs)) - C.msToUs(this.manifest.getPeriod(periodCount).startMs), jMin);
            if (this.manifest.timeShiftBufferDepthMs != -9223372036854775807L) {
                long jMsToUs = jMin - C.msToUs(this.manifest.timeShiftBufferDepthMs);
                while (jMsToUs < 0 && periodCount > 0) {
                    periodCount--;
                    jMsToUs += this.manifest.getPeriodDurationUs(periodCount);
                }
                if (periodCount == 0) {
                    periodDurationUs = Math.max(j3, jMsToUs);
                } else {
                    periodDurationUs = this.manifest.getPeriodDurationUs(0);
                }
                j3 = periodDurationUs;
            }
            j = j3;
            z2 = true;
        }
        long periodDurationUs2 = jMin - j;
        for (int i2 = 0; i2 < this.manifest.getPeriodCount() - 1; i2++) {
            periodDurationUs2 += this.manifest.getPeriodDurationUs(i2);
        }
        if (this.manifest.dynamic) {
            long j4 = this.livePresentationDelayMs;
            if (j4 == -1) {
                j4 = this.manifest.suggestedPresentationDelayMs != -9223372036854775807L ? this.manifest.suggestedPresentationDelayMs : 30000L;
            }
            long jMsToUs2 = periodDurationUs2 - C.msToUs(j4);
            if (jMsToUs2 < 5000000) {
                jMsToUs2 = Math.min(5000000L, periodDurationUs2 / 2);
            }
            j2 = jMsToUs2;
        } else {
            j2 = 0;
        }
        this.sourceListener.onSourceInfoRefreshed(this, new DashTimeline(this.manifest.availabilityStartTimeMs, this.manifest.availabilityStartTimeMs + this.manifest.getPeriod(0).startMs + C.usToMs(j), this.firstPeriodId, j, periodDurationUs2, j2, this.manifest), this.manifest);
        if (this.sideloadedManifest) {
            return;
        }
        this.handler.removeCallbacks(this.simulateManifestRefreshRunnable);
        if (z2) {
            this.handler.postDelayed(this.simulateManifestRefreshRunnable, 5000L);
        }
        if (this.manifestLoadPending) {
            startLoadingManifest();
            return;
        }
        if (z && this.manifest.dynamic) {
            long j5 = this.manifest.minUpdatePeriodMs;
            if (j5 == 0) {
                j5 = 5000;
            }
            scheduleManifestRefresh(Math.max(0L, (this.manifestLoadStartTimestampMs + j5) - SystemClock.elapsedRealtime()));
        }
    }

    void scheduleManifestRefresh(long j) {
        this.handler.postDelayed(this.refreshManifestRunnable, j);
    }

    void startLoadingManifest() {
        Uri uri;
        this.handler.removeCallbacks(this.refreshManifestRunnable);
        if (this.loader.isLoading()) {
            this.manifestLoadPending = true;
            return;
        }
        synchronized (this.manifestUriLock) {
            uri = this.manifestUri;
        }
        this.manifestLoadPending = false;
        startLoading(new ParsingLoadable(this.dataSource, uri, 4, this.manifestParser), this.manifestCallback, this.minLoadableRetryCount);
    }

    private <T> void startLoading(ParsingLoadable<T> parsingLoadable, Loader.Callback<ParsingLoadable<T>> callback, int i) {
        this.eventDispatcher.loadStarted(parsingLoadable.dataSpec, parsingLoadable.type, this.loader.startLoading(parsingLoadable, callback, i));
    }

    private long getNowUnixTimeUs() {
        if (this.elapsedRealtimeOffsetMs != 0) {
            return C.msToUs(SystemClock.elapsedRealtime() + this.elapsedRealtimeOffsetMs);
        }
        return C.msToUs(System.currentTimeMillis());
    }

    static final class PeriodSeekInfo {
        public final long availableEndTimeUs;
        public final long availableStartTimeUs;
        public final boolean isIndexExplicit;

        public static PeriodSeekInfo createPeriodSeekInfo(Period period, long j) {
            int i;
            int size = period.adaptationSets.size();
            int i2 = 0;
            long jMin = Long.MAX_VALUE;
            int i3 = 0;
            boolean z = false;
            boolean zIsExplicit = false;
            long j2 = 0;
            while (i3 < size) {
                DashSegmentIndex index = period.adaptationSets.get(i3).representations.get(i2).getIndex();
                if (index == null) {
                    return new PeriodSeekInfo(true, 0L, j);
                }
                zIsExplicit |= index.isExplicit();
                int segmentCount = index.getSegmentCount(j);
                if (segmentCount == 0) {
                    z = true;
                    i = i3;
                    j2 = 0;
                    jMin = 0;
                } else if (z) {
                    i = i3;
                } else {
                    long firstSegmentNum = index.getFirstSegmentNum();
                    i = i3;
                    long jMax = Math.max(j2, index.getTimeUs(firstSegmentNum));
                    if (segmentCount != -1) {
                        long j3 = (firstSegmentNum + segmentCount) - 1;
                        jMin = Math.min(jMin, index.getTimeUs(j3) + index.getDurationUs(j3, j));
                    }
                    j2 = jMax;
                }
                i3 = i + 1;
                i2 = 0;
            }
            return new PeriodSeekInfo(zIsExplicit, j2, jMin);
        }

        private PeriodSeekInfo(boolean z, long j, long j2) {
            this.isIndexExplicit = z;
            this.availableStartTimeUs = j;
            this.availableEndTimeUs = j2;
        }
    }

    static final class DashTimeline extends Timeline {
        private final int firstPeriodId;
        private final DashManifest manifest;
        private final long offsetInFirstPeriodUs;
        private final long presentationStartTimeMs;
        private final long windowDefaultStartPositionUs;
        private final long windowDurationUs;
        private final long windowStartTimeMs;

        @Override // com.oculus.android.exoplayer2.Timeline
        public final int getWindowCount() {
            return 1;
        }

        public DashTimeline(long j, long j2, int i, long j3, long j4, long j5, DashManifest dashManifest) {
            this.presentationStartTimeMs = j;
            this.windowStartTimeMs = j2;
            this.firstPeriodId = i;
            this.offsetInFirstPeriodUs = j3;
            this.windowDurationUs = j4;
            this.windowDefaultStartPositionUs = j5;
            this.manifest = dashManifest;
        }

        @Override // com.oculus.android.exoplayer2.Timeline
        public final int getPeriodCount() {
            return this.manifest.getPeriodCount();
        }

        @Override // com.oculus.android.exoplayer2.Timeline
        public final Timeline.Period getPeriod(int i, Timeline.Period period, boolean z) {
            Assertions.checkIndex(i, 0, this.manifest.getPeriodCount());
            return period.set(z ? this.manifest.getPeriod(i).id : null, z ? Integer.valueOf(this.firstPeriodId + Assertions.checkIndex(i, 0, this.manifest.getPeriodCount())) : null, 0, this.manifest.getPeriodDurationUs(i), C.msToUs(this.manifest.getPeriod(i).startMs - this.manifest.getPeriod(0).startMs) - this.offsetInFirstPeriodUs);
        }

        /* JADX WARN: Removed duplicated region for block: B:10:0x0028 A[PHI: r3
          0x0028: PHI (r3v2 long) = (r3v1 long), (r3v5 long) binds: [B:6:0x0018, B:8:0x0020] A[DONT_GENERATE, DONT_INLINE]] */
        @Override // com.oculus.android.exoplayer2.Timeline
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final com.oculus.android.exoplayer2.Timeline.Window getWindow(int r22, com.oculus.android.exoplayer2.Timeline.Window r23, boolean r24, long r25) {
            /*
                r21 = this;
                r0 = r21
                r1 = 1
                r2 = 0
                r3 = r22
                com.oculus.android.exoplayer2.util.Assertions.checkIndex(r3, r2, r1)
                long r3 = r0.windowDefaultStartPositionUs
                com.oculus.android.exoplayer2.source.dash.manifest.DashManifest r5 = r0.manifest
                boolean r5 = r5.dynamic
                if (r5 != 0) goto L14
            L11:
                r13 = r3
                goto L99
            L14:
                r5 = 0
                int r7 = (r25 > r5 ? 1 : (r25 == r5 ? 0 : -1))
                if (r7 <= 0) goto L28
                long r3 = r3 + r25
                long r5 = r0.windowDurationUs
                int r7 = (r3 > r5 ? 1 : (r3 == r5 ? 0 : -1))
                if (r7 <= 0) goto L28
                r3 = -9223372036854775807(0x8000000000000001, double:-4.9E-324)
                goto L11
            L28:
                long r5 = r0.offsetInFirstPeriodUs
                long r5 = r5 + r3
                com.oculus.android.exoplayer2.source.dash.manifest.DashManifest r7 = r0.manifest
                long r7 = r7.getPeriodDurationUs(r2)
                r8 = r7
                r6 = r5
                r5 = 0
            L34:
                com.oculus.android.exoplayer2.source.dash.manifest.DashManifest r10 = r0.manifest
                int r10 = r10.getPeriodCount()
                int r10 = r10 - r1
                if (r5 >= r10) goto L4b
                int r10 = (r6 > r8 ? 1 : (r6 == r8 ? 0 : -1))
                if (r10 < 0) goto L4b
                long r6 = r6 - r8
                int r5 = r5 + 1
                com.oculus.android.exoplayer2.source.dash.manifest.DashManifest r8 = r0.manifest
                long r8 = r8.getPeriodDurationUs(r5)
                goto L34
            L4b:
                com.oculus.android.exoplayer2.source.dash.manifest.DashManifest r10 = r0.manifest
                com.oculus.android.exoplayer2.source.dash.manifest.Period r5 = r10.getPeriod(r5)
                java.util.List<com.oculus.android.exoplayer2.source.dash.manifest.AdaptationSet> r10 = r5.adaptationSets
                int r10 = r10.size()
                r11 = 0
            L58:
                r12 = -1
                if (r11 >= r10) goto L6c
                java.util.List<com.oculus.android.exoplayer2.source.dash.manifest.AdaptationSet> r13 = r5.adaptationSets
                java.lang.Object r13 = r13.get(r11)
                com.oculus.android.exoplayer2.source.dash.manifest.AdaptationSet r13 = (com.oculus.android.exoplayer2.source.dash.manifest.AdaptationSet) r13
                int r13 = r13.type
                r14 = 2
                if (r13 != r14) goto L69
                goto L6d
            L69:
                int r11 = r11 + 1
                goto L58
            L6c:
                r11 = -1
            L6d:
                if (r11 != r12) goto L70
                goto L11
            L70:
                java.util.List<com.oculus.android.exoplayer2.source.dash.manifest.AdaptationSet> r5 = r5.adaptationSets
                java.lang.Object r5 = r5.get(r11)
                com.oculus.android.exoplayer2.source.dash.manifest.AdaptationSet r5 = (com.oculus.android.exoplayer2.source.dash.manifest.AdaptationSet) r5
                java.util.List<com.oculus.android.exoplayer2.source.dash.manifest.Representation> r5 = r5.representations
                java.lang.Object r2 = r5.get(r2)
                com.oculus.android.exoplayer2.source.dash.manifest.Representation r2 = (com.oculus.android.exoplayer2.source.dash.manifest.Representation) r2
                com.oculus.android.exoplayer2.source.dash.DashSegmentIndex r2 = r2.getIndex()
                if (r2 == 0) goto L11
                int r5 = r2.getSegmentCount(r8)
                if (r5 != 0) goto L8d
                goto L11
            L8d:
                long r8 = r2.getSegmentNum(r6, r8)
                long r8 = r2.getTimeUs(r8)
                long r3 = r3 + r8
                long r3 = r3 - r6
                goto L11
            L99:
                r6 = 0
                long r7 = r0.presentationStartTimeMs
                long r9 = r0.windowStartTimeMs
                r11 = 1
                com.oculus.android.exoplayer2.source.dash.manifest.DashManifest r2 = r0.manifest
                boolean r12 = r2.dynamic
                long r2 = r0.windowDurationUs
                r17 = 0
                com.oculus.android.exoplayer2.source.dash.manifest.DashManifest r4 = r0.manifest
                int r4 = r4.getPeriodCount()
                int r18 = r4 + (-1)
                long r4 = r0.offsetInFirstPeriodUs
                r19 = r4
                r5 = r23
                r15 = r2
                com.oculus.android.exoplayer2.Timeline$Window r1 = r5.set(r6, r7, r9, r11, r12, r13, r15, r17, r18, r19)
                return r1
            */
            throw new UnsupportedOperationException("Method not decompiled: com.oculus.android.exoplayer2.source.dash.DashMediaSource.DashTimeline.getWindow(int, com.oculus.android.exoplayer2.Timeline$Window, boolean, long):com.oculus.android.exoplayer2.Timeline$Window");
        }

        @Override // com.oculus.android.exoplayer2.Timeline
        public final int getIndexOfPeriod(Object obj) {
            int iIntValue;
            int i;
            if ((obj instanceof Integer) && (iIntValue = ((Integer) obj).intValue()) >= (i = this.firstPeriodId) && iIntValue < i + this.manifest.getPeriodCount()) {
                return iIntValue - this.firstPeriodId;
            }
            return -1;
        }
    }

    final class DefaultPlayerEmsgCallback implements PlayerEmsgHandler.PlayerEmsgCallback {
        private DefaultPlayerEmsgCallback() {
        }

        /* synthetic */ DefaultPlayerEmsgCallback(DashMediaSource dashMediaSource, byte b) {
            this();
        }

        @Override // com.oculus.android.exoplayer2.source.dash.PlayerEmsgHandler.PlayerEmsgCallback
        public final void onDashManifestRefreshRequested() {
            DashMediaSource dashMediaSource = DashMediaSource.this;
            dashMediaSource.handler.removeCallbacks(dashMediaSource.simulateManifestRefreshRunnable);
            dashMediaSource.startLoadingManifest();
        }

        @Override // com.oculus.android.exoplayer2.source.dash.PlayerEmsgHandler.PlayerEmsgCallback
        public final void onDashManifestPublishTimeExpired(long j) {
            DashMediaSource dashMediaSource = DashMediaSource.this;
            if (dashMediaSource.expiredManifestPublishTimeUs == -9223372036854775807L || dashMediaSource.expiredManifestPublishTimeUs < j) {
                dashMediaSource.expiredManifestPublishTimeUs = j;
            }
        }

        @Override // com.oculus.android.exoplayer2.source.dash.PlayerEmsgHandler.PlayerEmsgCallback
        public final void onDashLiveMediaPresentationEndSignalEncountered() {
            DashMediaSource.this.dynamicMediaPresentationEnded = true;
        }
    }

    final class ManifestCallback implements Loader.Callback<ParsingLoadable<DashManifest>> {
        private ManifestCallback() {
        }

        /* synthetic */ ManifestCallback(DashMediaSource dashMediaSource, byte b) {
            this();
        }

        @Override // com.oculus.android.exoplayer2.upstream.Loader.Callback
        public final /* bridge */ /* synthetic */ void onLoadCanceled(Loader.Loadable loadable, long j, long j2, boolean z) {
            DashMediaSource.this.onLoadCanceled((ParsingLoadable) loadable, j, j2);
        }

        /* JADX WARN: Multi-variable type inference failed */
        /* JADX WARN: Removed duplicated region for block: B:25:0x0093  */
        /* JADX WARN: Removed duplicated region for block: B:30:0x00b6  */
        @Override // com.oculus.android.exoplayer2.upstream.Loader.Callback
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final /* bridge */ /* synthetic */ void onLoadCompleted(com.oculus.android.exoplayer2.upstream.Loader.Loadable r17, long r18, long r20) {
            /*
                Method dump skipped, instructions count: 340
                To view this dump add '--comments-level debug' option
            */
            throw new UnsupportedOperationException("Method not decompiled: com.oculus.android.exoplayer2.source.dash.DashMediaSource.ManifestCallback.onLoadCompleted(com.oculus.android.exoplayer2.upstream.Loader$Loadable, long, long):void");
        }

        @Override // com.oculus.android.exoplayer2.upstream.Loader.Callback
        public final /* bridge */ /* synthetic */ int onLoadError(Loader.Loadable loadable, long j, long j2, IOException iOException) {
            ParsingLoadable parsingLoadable = (ParsingLoadable) loadable;
            boolean z = iOException instanceof ParserException;
            DashMediaSource.this.eventDispatcher.loadError(parsingLoadable.dataSpec, parsingLoadable.type, j, j2, parsingLoadable.bytesLoaded, iOException, z);
            return z ? 3 : 0;
        }
    }

    final class UtcTimestampCallback implements Loader.Callback<ParsingLoadable<Long>> {
        private UtcTimestampCallback() {
        }

        /* synthetic */ UtcTimestampCallback(DashMediaSource dashMediaSource, byte b) {
            this();
        }

        @Override // com.oculus.android.exoplayer2.upstream.Loader.Callback
        public final /* bridge */ /* synthetic */ void onLoadCanceled(Loader.Loadable loadable, long j, long j2, boolean z) {
            DashMediaSource.this.onLoadCanceled((ParsingLoadable) loadable, j, j2);
        }

        /* JADX WARN: Multi-variable type inference failed */
        @Override // com.oculus.android.exoplayer2.upstream.Loader.Callback
        public final /* bridge */ /* synthetic */ void onLoadCompleted(Loader.Loadable loadable, long j, long j2) {
            ParsingLoadable parsingLoadable = (ParsingLoadable) loadable;
            DashMediaSource dashMediaSource = DashMediaSource.this;
            dashMediaSource.eventDispatcher.loadCompleted(parsingLoadable.dataSpec, parsingLoadable.type, j, j2, parsingLoadable.bytesLoaded);
            dashMediaSource.onUtcTimestampResolved(((Long) parsingLoadable.result).longValue() - j);
        }

        @Override // com.oculus.android.exoplayer2.upstream.Loader.Callback
        public final /* bridge */ /* synthetic */ int onLoadError(Loader.Loadable loadable, long j, long j2, IOException iOException) {
            ParsingLoadable parsingLoadable = (ParsingLoadable) loadable;
            DashMediaSource dashMediaSource = DashMediaSource.this;
            dashMediaSource.eventDispatcher.loadError(parsingLoadable.dataSpec, parsingLoadable.type, j, j2, parsingLoadable.bytesLoaded, iOException, true);
            dashMediaSource.onUtcTimestampResolutionError(iOException);
            return 2;
        }
    }

    static final class XsDateTimeParser implements ParsingLoadable.Parser<Long> {
        private XsDateTimeParser() {
        }

        /* synthetic */ XsDateTimeParser(byte b) {
            this();
        }

        @Override // com.oculus.android.exoplayer2.upstream.ParsingLoadable.Parser
        public final /* bridge */ /* synthetic */ Long parse(Uri uri, InputStream inputStream) throws IOException {
            return Long.valueOf(Util.parseXsDateTime(new BufferedReader(new InputStreamReader(inputStream)).readLine()));
        }
    }

    static final class Iso8601Parser implements ParsingLoadable.Parser<Long> {
        private static final Pattern TIMESTAMP_WITH_TIMEZONE_PATTERN = Pattern.compile("(.+?)(Z|((\\+|-|−)(\\d\\d)(:?(\\d\\d))?))");

        Iso8601Parser() {
        }

        @Override // com.oculus.android.exoplayer2.upstream.ParsingLoadable.Parser
        public final /* bridge */ /* synthetic */ Long parse(Uri uri, InputStream inputStream) throws IOException {
            return parse$113b3794(inputStream);
        }

        private static Long parse$113b3794(InputStream inputStream) throws IOException, NumberFormatException {
            String line = new BufferedReader(new InputStreamReader(inputStream, Charset.forName("UTF-8"))).readLine();
            try {
                Matcher matcher = TIMESTAMP_WITH_TIMEZONE_PATTERN.matcher(line);
                if (!matcher.matches()) {
                    throw new ParserException("Couldn't parse timestamp: " + line);
                }
                String strGroup = matcher.group(1);
                SimpleDateFormat simpleDateFormat = new SimpleDateFormat("yyyy-MM-dd'T'HH:mm:ss", Locale.US);
                simpleDateFormat.setTimeZone(TimeZone.getTimeZone("UTC"));
                long time = simpleDateFormat.parse(strGroup).getTime();
                if (!"Z".equals(matcher.group(2))) {
                    long j = "+".equals(matcher.group(4)) ? 1L : -1L;
                    long j2 = Long.parseLong(matcher.group(5));
                    String strGroup2 = matcher.group(7);
                    time -= j * ((((j2 * 60) + (TextUtils.isEmpty(strGroup2) ? 0L : Long.parseLong(strGroup2))) * 60) * 1000);
                }
                return Long.valueOf(time);
            } catch (ParseException e) {
                throw new ParserException(e);
            }
        }
    }

    final class ManifestLoadErrorThrower implements LoaderErrorThrower {
        ManifestLoadErrorThrower() {
        }

        @Override // com.oculus.android.exoplayer2.upstream.LoaderErrorThrower
        public final void maybeThrowError() throws IOException {
            DashMediaSource.this.loader.maybeThrowError(Integer.MIN_VALUE);
            if (DashMediaSource.this.manifestFatalError != null) {
                throw DashMediaSource.this.manifestFatalError;
            }
        }
    }
}
