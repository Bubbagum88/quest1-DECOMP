package com.google.android.exoplayer2.source.dash;

import android.net.Uri;
import android.os.Handler;
import android.os.SystemClock;
import android.text.TextUtils;
import android.util.Log;
import android.util.Pair;
import android.util.SparseArray;
import com.facebook.video.heroplayer.exocustom.ConnectivityManagerHolder;
import com.facebook.video.heroplayer.exocustom.DebugEventLogger;
import com.facebook.video.heroplayer.exocustom.ErrorReporter;
import com.facebook.video.heroplayer.exocustom.HeroDashSetting;
import com.facebook.video.heroplayer.exocustom.ManifestRefreshSchedule;
import com.facebook.video.heroplayer.exocustom.OneSemanticUtil;
import com.google.android.exoplayer2.ExoPlayer;
import com.google.android.exoplayer2.ExoPlayerLibraryInfo;
import com.google.android.exoplayer2.Format;
import com.google.android.exoplayer2.ParserException;
import com.google.android.exoplayer2.Timeline;
import com.google.android.exoplayer2.source.BaseMediaSource;
import com.google.android.exoplayer2.source.CompositeSequenceableLoaderFactory;
import com.google.android.exoplayer2.source.DefaultCompositeSequenceableLoaderFactory;
import com.google.android.exoplayer2.source.MediaPeriod;
import com.google.android.exoplayer2.source.MediaSource;
import com.google.android.exoplayer2.source.MediaSourceEventListener;
import com.google.android.exoplayer2.source.chunk.ChunkSampleStream;
import com.google.android.exoplayer2.source.dash.DashChunkSource;
import com.google.android.exoplayer2.source.dash.PlayerEmsgHandler;
import com.google.android.exoplayer2.source.dash.manifest.AdaptationSet;
import com.google.android.exoplayer2.source.dash.manifest.DashManifest;
import com.google.android.exoplayer2.source.dash.manifest.DashManifestParser;
import com.google.android.exoplayer2.source.dash.manifest.Period;
import com.google.android.exoplayer2.source.dash.manifest.Representation;
import com.google.android.exoplayer2.source.dash.manifest.UtcTimingElement;
import com.google.android.exoplayer2.upstream.Allocator;
import com.google.android.exoplayer2.upstream.DataSource;
import com.google.android.exoplayer2.upstream.DataSpec;
import com.google.android.exoplayer2.upstream.DefaultLoadErrorHandlingPolicy;
import com.google.android.exoplayer2.upstream.LoadErrorHandlingPolicy;
import com.google.android.exoplayer2.upstream.Loader;
import com.google.android.exoplayer2.upstream.LoaderErrorThrower;
import com.google.android.exoplayer2.upstream.ParsingLoadable;
import com.google.android.exoplayer2.upstream.VideoPlayMetadata;
import com.google.android.exoplayer2.util.Assertions;
import com.google.android.exoplayer2.util.Util;
import java.io.BufferedReader;
import java.io.IOException;
import java.io.InputStream;
import java.io.InputStreamReader;
import java.nio.charset.Charset;
import java.text.ParseException;
import java.text.SimpleDateFormat;
import java.util.Collections;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.LinkedList;
import java.util.List;
import java.util.Locale;
import java.util.Set;
import java.util.TimeZone;
import java.util.regex.Matcher;
import java.util.regex.Pattern;

/* loaded from: classes.dex */
public final class DashMediaSource extends BaseMediaSource {
    private final DashChunkSource.Factory chunkSourceFactory;
    private final CompositeSequenceableLoaderFactory compositeSequenceableLoaderFactory;
    private DataSource dataSource;
    boolean dynamicMediaPresentationEnded;
    private long elapsedRealtimeOffsetMs;
    final ErrorReporter errorReporter;
    private MediaSourceEventListener.EventDispatcher eventMessageEventDispatcher;
    long expiredManifestPublishTimeUs;
    boolean finishFirstManifest;
    private long firstManifestRefreshScheduleTimeMs;
    int firstPeriodId;
    int forcedManifestUpdates;
    public Handler handler;
    final HeroDashSetting heroDashSetting;
    long initialForcedRefreshTimeMs;
    private Uri initialManifestUri;
    long lastDVLInfoReceivedMs;
    private long lastOnPlayReadyRefreshTimeMs;
    private long lastScheduledManifestRefreshMs;
    private long lastUnscheduledManifestRefreshMs;
    public long livePresentationDelayMs;
    LoadErrorHandlingPolicy loadErrorHandlingPolicy;
    Loader loader;
    private ConnectivityManagerHolder mConnectivityManagerHolder;
    private final DebugEventLogger mDebugEventLogger;
    private final ManifestRefreshSchedule mManifestRefreshSchedule;
    private final VideoPlayMetadata mVideoPlayMetadata;
    public DashManifest manifest;
    private final ManifestCallback manifestCallback;
    private final DataSource.Factory manifestDataSourceFactory;
    final MediaSourceEventListener.EventDispatcher manifestEventDispatcher;
    IOException manifestFatalError;
    long manifestLoadEndTimestampMs;
    private final LoaderErrorThrower manifestLoadErrorThrower;
    boolean manifestLoadPending;
    long manifestLoadStartTimestampMs;
    private boolean manifestOnceMisaligned;
    private final ParsingLoadable.Parser<? extends DashManifest> manifestParser;
    Uri manifestUri;
    final Object manifestUriLock;
    private final int minLoadableRetryCount;
    private final SparseArray<DashMediaPeriod> periodsById;
    boolean playWhenReady;
    private final PlayerEmsgHandler.PlayerEmsgCallback playerEmsgCallback;
    final RunnableWithReason refreshManifestRunnable;
    private final Runnable scheduleStopManifestRefreshRunnable;
    private final boolean shouldEnableEsmgRender;
    private final boolean sideloadedManifest;
    private final Runnable simulateManifestRefreshRunnable;
    int staleManifestReloadAttempt;
    int successfulManifestUpdates;
    private final Object tag;

    /* synthetic */ DashMediaSource(DashManifest dashManifest, Uri uri, DataSource.Factory factory, ParsingLoadable.Parser parser, DashChunkSource.Factory factory2, CompositeSequenceableLoaderFactory compositeSequenceableLoaderFactory, int i, LoadErrorHandlingPolicy loadErrorHandlingPolicy, long j, Object obj, HeroDashSetting heroDashSetting, ErrorReporter errorReporter, ConnectivityManagerHolder connectivityManagerHolder, boolean z, DebugEventLogger debugEventLogger, VideoPlayMetadata videoPlayMetadata, ManifestRefreshSchedule manifestRefreshSchedule, byte b) {
        this(dashManifest, uri, factory, parser, factory2, compositeSequenceableLoaderFactory, i, loadErrorHandlingPolicy, j, obj, heroDashSetting, errorReporter, connectivityManagerHolder, z, debugEventLogger, videoPlayMetadata, manifestRefreshSchedule);
    }

    static {
        ExoPlayerLibraryInfo.registerModule("goog.exo.dash");
    }

    public static final class Factory {
        private final DashChunkSource.Factory chunkSourceFactory;
        private CompositeSequenceableLoaderFactory compositeSequenceableLoaderFactory;
        private final ErrorReporter errorReporter;
        private final HeroDashSetting heroDashSetting;
        public boolean isCreateCalled;
        public long livePresentationDelayMs;
        public LoadErrorHandlingPolicy loadErrorHandlingPolicy;
        public ConnectivityManagerHolder mConnectivityManagerHolder;
        private final DebugEventLogger mDebugEventLogger;
        private final ManifestRefreshSchedule mManifestRefreshSchedule;
        private final VideoPlayMetadata mVideoPlayMetadata;
        private final DataSource.Factory manifestDataSourceFactory;
        private ParsingLoadable.Parser<? extends DashManifest> manifestParser;
        private int minLoadableRetryCount;
        private boolean shouldEnableEmsgRender;
        private Object tag;

        public Factory(DashChunkSource.Factory factory, DataSource.Factory factory2) {
            this(factory, factory2, null, HeroDashSetting.getDefaultSetting(), new DebugEventLogger.AnonymousClass1(), VideoPlayMetadata.getDefault(), new ManifestRefreshSchedule() { // from class: com.facebook.video.heroplayer.exocustom.ManifestRefreshSchedule.1
                @Override // com.facebook.video.heroplayer.exocustom.ManifestRefreshSchedule
                public final int getManifestRefreshOverrideMs() {
                    return 1000;
                }
            });
        }

        public Factory(DashChunkSource.Factory factory, DataSource.Factory factory2, ErrorReporter errorReporter, HeroDashSetting heroDashSetting, DebugEventLogger debugEventLogger, VideoPlayMetadata videoPlayMetadata, ManifestRefreshSchedule manifestRefreshSchedule) {
            this.mConnectivityManagerHolder = null;
            this.chunkSourceFactory = (DashChunkSource.Factory) Assertions.checkNotNull(factory);
            this.manifestDataSourceFactory = factory2;
            this.heroDashSetting = heroDashSetting;
            this.errorReporter = errorReporter;
            this.mDebugEventLogger = debugEventLogger;
            this.mVideoPlayMetadata = videoPlayMetadata;
            this.mManifestRefreshSchedule = manifestRefreshSchedule;
            this.minLoadableRetryCount = 3;
            if (heroDashSetting.enableLoadErrorHandlingPolicy || heroDashSetting.forceOneSemanticsWaveHandling > 0 || heroDashSetting.forceOneSemanticsHandling) {
                this.loadErrorHandlingPolicy = new DefaultLoadErrorHandlingPolicy(heroDashSetting.liveMinRetryCounts, heroDashSetting.expBackoffBaseDelay, heroDashSetting.forceOneSemanticsHandling, heroDashSetting.forceOneSemanticsWaveHandling, heroDashSetting.oneSemanticsOsParamValue);
            }
            this.livePresentationDelayMs = -1L;
            this.compositeSequenceableLoaderFactory = new DefaultCompositeSequenceableLoaderFactory();
        }

        public final Factory setShouldEnableEmsgRender(boolean z) {
            Assertions.checkState(!this.isCreateCalled);
            this.shouldEnableEmsgRender = z;
            return this;
        }

        public final Factory setManifestParser(ParsingLoadable.Parser<? extends DashManifest> parser) {
            Assertions.checkState(!this.isCreateCalled);
            this.manifestParser = (ParsingLoadable.Parser) Assertions.checkNotNull(parser);
            return this;
        }

        public final DashMediaSource createMediaSource(DashManifest dashManifest) {
            Assertions.checkArgument(!dashManifest.dynamic);
            this.isCreateCalled = true;
            return new DashMediaSource(dashManifest, null, null, null, this.chunkSourceFactory, this.compositeSequenceableLoaderFactory, this.minLoadableRetryCount, this.loadErrorHandlingPolicy, this.livePresentationDelayMs, this.tag, this.heroDashSetting, this.errorReporter, this.mConnectivityManagerHolder, this.shouldEnableEmsgRender, this.mDebugEventLogger, this.mVideoPlayMetadata, this.mManifestRefreshSchedule, (byte) 0);
        }

        public final DashMediaSource createMediaSource(Uri uri) {
            this.isCreateCalled = true;
            if (this.manifestParser == null) {
                this.manifestParser = new DashManifestParser();
            }
            return new DashMediaSource(null, (Uri) Assertions.checkNotNull(uri), this.manifestDataSourceFactory, this.manifestParser, this.chunkSourceFactory, this.compositeSequenceableLoaderFactory, this.minLoadableRetryCount, this.loadErrorHandlingPolicy, this.livePresentationDelayMs, this.tag, this.heroDashSetting, this.errorReporter, this.mConnectivityManagerHolder, this.shouldEnableEmsgRender, this.mDebugEventLogger, this.mVideoPlayMetadata, this.mManifestRefreshSchedule, (byte) 0);
        }
    }

    class RunnableWithReason implements Runnable {
        protected String mReason;

        @Override // java.lang.Runnable
        public void run() {
        }

        public RunnableWithReason() {
        }

        public final void setReason(String str) {
            this.mReason = str;
        }
    }

    private DashMediaSource(DashManifest dashManifest, Uri uri, DataSource.Factory factory, ParsingLoadable.Parser<? extends DashManifest> parser, DashChunkSource.Factory factory2, CompositeSequenceableLoaderFactory compositeSequenceableLoaderFactory, int i, LoadErrorHandlingPolicy loadErrorHandlingPolicy, long j, Object obj, HeroDashSetting heroDashSetting, ErrorReporter errorReporter, ConnectivityManagerHolder connectivityManagerHolder, boolean z, DebugEventLogger debugEventLogger, VideoPlayMetadata videoPlayMetadata, ManifestRefreshSchedule manifestRefreshSchedule) {
        byte b = 0;
        this.manifestOnceMisaligned = false;
        this.firstManifestRefreshScheduleTimeMs = 0L;
        this.successfulManifestUpdates = 0;
        this.forcedManifestUpdates = 0;
        this.initialForcedRefreshTimeMs = 0L;
        this.lastOnPlayReadyRefreshTimeMs = 0L;
        this.lastDVLInfoReceivedMs = 0L;
        this.lastScheduledManifestRefreshMs = 0L;
        this.lastUnscheduledManifestRefreshMs = 0L;
        this.initialManifestUri = uri;
        this.manifest = dashManifest;
        this.manifestUri = uri;
        this.manifestDataSourceFactory = factory;
        this.manifestParser = parser;
        this.chunkSourceFactory = factory2;
        this.minLoadableRetryCount = i;
        this.loadErrorHandlingPolicy = loadErrorHandlingPolicy;
        this.livePresentationDelayMs = j;
        this.compositeSequenceableLoaderFactory = compositeSequenceableLoaderFactory;
        this.tag = obj;
        this.heroDashSetting = heroDashSetting;
        this.errorReporter = errorReporter;
        this.shouldEnableEsmgRender = z;
        this.mDebugEventLogger = debugEventLogger;
        this.mVideoPlayMetadata = videoPlayMetadata;
        this.mManifestRefreshSchedule = manifestRefreshSchedule;
        this.sideloadedManifest = (dashManifest == null || dashManifest.dynamic) ? false : true;
        this.manifestEventDispatcher = createEventDispatcher(null);
        this.manifestUriLock = new Object();
        this.periodsById = new SparseArray<>();
        this.mConnectivityManagerHolder = connectivityManagerHolder;
        this.playerEmsgCallback = new DefaultPlayerEmsgCallback(this, b);
        this.expiredManifestPublishTimeUs = -9223372036854775807L;
        if (this.sideloadedManifest) {
            Assertions.checkState(!dashManifest.dynamic);
            this.manifestCallback = null;
            this.refreshManifestRunnable = null;
            this.simulateManifestRefreshRunnable = null;
            this.scheduleStopManifestRefreshRunnable = null;
            this.manifestLoadErrorThrower = new LoaderErrorThrower.Dummy();
            return;
        }
        this.manifestCallback = new ManifestCallback(this, b);
        this.manifestLoadErrorThrower = new ManifestLoadErrorThrower();
        this.refreshManifestRunnable = new RunnableWithReason() { // from class: com.google.android.exoplayer2.source.dash.DashMediaSource.1
            @Override // com.google.android.exoplayer2.source.dash.DashMediaSource.RunnableWithReason, java.lang.Runnable
            public final void run() {
                DashMediaSource.this.startLoadingManifest(this.mReason);
            }
        };
        this.simulateManifestRefreshRunnable = new Runnable() { // from class: com.google.android.exoplayer2.source.dash.DashMediaSource.2
            @Override // java.lang.Runnable
            public final void run() {
                DashMediaSource.this.processManifest(false);
            }
        };
        this.scheduleStopManifestRefreshRunnable = new Runnable() { // from class: com.google.android.exoplayer2.source.dash.DashMediaSource.3
            @Override // java.lang.Runnable
            public final void run() {
                if (DashMediaSource.this.handler != null) {
                    DashMediaSource.this.handler.removeCallbacks(DashMediaSource.this.refreshManifestRunnable);
                }
            }
        };
    }

    int getMinLoadableRetryCount(int i) {
        LoadErrorHandlingPolicy loadErrorHandlingPolicy = this.loadErrorHandlingPolicy;
        int minimumLoadableRetryCount = loadErrorHandlingPolicy != null ? loadErrorHandlingPolicy.getMinimumLoadableRetryCount(i) : this.minLoadableRetryCount;
        return (!this.heroDashSetting.enableReduceRetryBeforePlay || this.heroDashSetting.minRetryCountBeforePlay < 0 || this.playWhenReady) ? minimumLoadableRetryCount : this.heroDashSetting.minRetryCountBeforePlay;
    }

    public final void onPlayWhenReadyChanged(boolean z) {
        Handler handler;
        this.playWhenReady = z;
        if (this.heroDashSetting.stopRefreshingNoPlaybackAfterTimeMs > 0 && (handler = this.handler) != null) {
            if (z) {
                handler.removeCallbacks(this.scheduleStopManifestRefreshRunnable);
                if (!this.heroDashSetting.refreshManifestAfterInit || this.finishFirstManifest) {
                    this.refreshManifestRunnable.setReason("on_play_when_ready_changed");
                    this.handler.post(this.refreshManifestRunnable);
                    this.lastOnPlayReadyRefreshTimeMs = SystemClock.elapsedRealtime();
                    return;
                }
                return;
            }
            handler.postDelayed(this.scheduleStopManifestRefreshRunnable, this.heroDashSetting.stopRefreshingNoPlaybackAfterTimeMs);
        }
    }

    @Override // com.google.android.exoplayer2.source.BaseMediaSource
    public final void prepareSourceInternal(ExoPlayer exoPlayer, boolean z) {
        if (this.sideloadedManifest) {
            processManifest(false);
            return;
        }
        this.dataSource = this.manifestDataSourceFactory.createDataSource();
        this.loader = new Loader("Loader:DashMediaSource", this.heroDashSetting.expBackoffBaseDelay, this.heroDashSetting.enhanceParseException, this.heroDashSetting.enableRetryOnConnection, this.heroDashSetting.enableLoaderRetryLoggingForManifest, this.heroDashSetting.enableContinueLoadingLoggingForManifest, this.heroDashSetting.disableLoadingRetryOnFatalError);
        this.handler = new Handler();
        if ((this.heroDashSetting.stopRefreshingNoPlaybackAfterTimeMs <= 0 || this.playWhenReady) && !this.heroDashSetting.refreshManifestAfterInit) {
            startLoadingManifest("prepare_source_internal");
        }
        if (this.manifest != null) {
            processManifest(false);
        }
    }

    @Override // com.google.android.exoplayer2.source.MediaSource
    public final void maybeThrowSourceInfoRefreshError() throws IOException {
        this.manifestLoadErrorThrower.maybeThrowError();
    }

    @Override // com.google.android.exoplayer2.source.MediaSource
    public final MediaPeriod createPeriod(MediaSource.MediaPeriodId mediaPeriodId, Allocator allocator) {
        int i = mediaPeriodId.periodIndex;
        DashMediaPeriod dashMediaPeriod = new DashMediaPeriod(this.firstPeriodId + i, this.manifest, i, this.chunkSourceFactory, this.minLoadableRetryCount, this.loadErrorHandlingPolicy, createEventDispatcher(mediaPeriodId, this.manifest.getPeriod(i).startMs), this.elapsedRealtimeOffsetMs, this.manifestLoadErrorThrower, allocator, this.compositeSequenceableLoaderFactory, this.playerEmsgCallback, this.shouldEnableEsmgRender, this.heroDashSetting);
        this.periodsById.put(dashMediaPeriod.id, dashMediaPeriod);
        return dashMediaPeriod;
    }

    @Override // com.google.android.exoplayer2.source.MediaSource
    public final void releasePeriod(MediaPeriod mediaPeriod) {
        DashMediaPeriod dashMediaPeriod = (DashMediaPeriod) mediaPeriod;
        PlayerEmsgHandler playerEmsgHandler = dashMediaPeriod.playerEmsgHandler;
        playerEmsgHandler.released = true;
        playerEmsgHandler.handler.removeCallbacksAndMessages(null);
        for (ChunkSampleStream<DashChunkSource> chunkSampleStream : dashMediaPeriod.sampleStreams) {
            chunkSampleStream.release(dashMediaPeriod);
        }
        dashMediaPeriod.callback = null;
        dashMediaPeriod.eventDispatcher.mediaPeriodReleased();
        this.periodsById.remove(dashMediaPeriod.id);
    }

    @Override // com.google.android.exoplayer2.source.BaseMediaSource
    public final void releaseSourceInternal() {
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
        this.manifestOnceMisaligned = false;
        this.periodsById.clear();
    }

    final void onDashManifestRefreshRequested(String str) {
        this.handler.removeCallbacks(this.simulateManifestRefreshRunnable);
        startLoadingManifest(str);
    }

    final void onLiveTraceEventMessage(Uri uri, String str) {
        if (this.eventMessageEventDispatcher == null) {
            this.eventMessageEventDispatcher = createEventDispatcher(null);
        }
        this.eventMessageEventDispatcher.liveTraceEventMessage(uri, str);
    }

    final void onImfEventEmsgReceived(byte[] bArr, String str, long j) {
        if (this.eventMessageEventDispatcher == null) {
            this.eventMessageEventDispatcher = createEventDispatcher(null);
        }
        this.eventMessageEventDispatcher.onImfEventEmsgReceived(bArr, str, j);
    }

    final void checkManifestMisaligned(DashManifest dashManifest) {
        if (!this.heroDashSetting.manifestMisalignmentReporting || this.manifestOnceMisaligned || dashManifest == null || dashManifest.getPeriod(0).adaptationSets.isEmpty() || dashManifest.getPeriod(0).adaptationSets.get(0).representations.isEmpty() || dashManifest.getPeriod(0).adaptationSets.get(0).representations.get(0).getIndex() == null) {
            return;
        }
        long j = -1;
        Representation representation = null;
        long j2 = -1;
        int i = -1;
        for (Representation representation2 : dashManifest.getPeriod(0).adaptationSets.get(0).representations) {
            DashSegmentIndex index = representation2.getIndex();
            long timeUs = index.getTimeUs((index.getFirstSegmentNum() + index.getSegmentCount(0L)) - 1);
            boolean z = index instanceof Representation.MultiSegmentRepresentation;
            boolean zIsPredictive = z ? ((Representation.MultiSegmentRepresentation) index).isPredictive() : false;
            int predictedEndNumber = z ? ((Representation.MultiSegmentRepresentation) index).getPredictedEndNumber() : -1;
            if (j2 == j) {
                representation = representation2;
                i = predictedEndNumber;
                j2 = timeUs;
            } else {
                if (i != predictedEndNumber || (zIsPredictive && predictedEndNumber == -1)) {
                    this.manifestOnceMisaligned = true;
                    if (this.errorReporter != null) {
                        this.errorReporter.reportWarning("MANIFEST", "MANIFEST_MISALIGNED", String.format("Predicted Warning: Reference_%s=%d, Misaligned_%s=%d", representation.format.mFbFormatExtension.fbQualityLabel, Integer.valueOf(i), representation2.format.mFbFormatExtension.fbQualityLabel, Integer.valueOf(predictedEndNumber)));
                        return;
                    }
                    return;
                }
                if (j2 != timeUs) {
                    this.manifestOnceMisaligned = true;
                    if (this.errorReporter != null) {
                        this.errorReporter.reportWarning("MANIFEST", "MANIFEST_MISALIGNED", String.format("Time: Reference_%s=%d, Misaligned_%s=%d", representation.format.mFbFormatExtension.fbQualityLabel, Long.valueOf(j2 / 1000), representation2.format.mFbFormatExtension.fbQualityLabel, Long.valueOf(timeUs / 1000)));
                        return;
                    }
                    return;
                }
                j = -1;
            }
        }
    }

    final void checkManifestRepresentation(DashManifest dashManifest, DashManifest dashManifest2) {
        if (dashManifest == null || dashManifest.getPeriod(0).adaptationSets.isEmpty() || dashManifest.getPeriod(0).adaptationSets.get(0).representations.isEmpty() || dashManifest.getPeriod(0).adaptationSets.get(0).representations.get(0).getIndex() == null || dashManifest2 == null || dashManifest2.getPeriod(0).adaptationSets.isEmpty() || dashManifest2.getPeriod(0).adaptationSets.get(0).representations.isEmpty() || dashManifest2.getPeriod(0).adaptationSets.get(0).representations.get(0).getIndex() == null) {
            return;
        }
        List<Representation> list = dashManifest.getPeriod(0).adaptationSets.get(0).representations;
        List<Representation> list2 = dashManifest2.getPeriod(0).adaptationSets.get(0).representations;
        if (list.size() != list2.size()) {
            String str = "";
            String str2 = "";
            for (Representation representation : list) {
                Log.e("DashMediaSource", String.format("Previous Representation: format: %s", representation.format));
                str2 = str2 + representation.format.mFbFormatExtension.fbQualityLabel + " ";
            }
            for (Representation representation2 : list2) {
                Log.e("DashMediaSource", String.format("New Representation: format: %s", representation2.format));
                str = str + representation2.format.mFbFormatExtension.fbQualityLabel + " ";
            }
            this.errorReporter.reportWarning("MANIFEST", "MANIFEST_REPRESENTATION_FORMAT_MISMATCH", String.format("Representation format mismatch: Original count=%d QualityLabel=%s, New count=%d QualityLabel=%s", Integer.valueOf(list.size()), str2, Integer.valueOf(list2.size()), str));
        }
    }

    static Set<String> getTextLanguages(List<AdaptationSet> list) {
        if (list == null || list.isEmpty()) {
            return Collections.emptySet();
        }
        List<Representation> list2 = list.get(0).representations;
        if (list2 == null) {
            return Collections.emptySet();
        }
        HashSet hashSet = new HashSet();
        Iterator<Representation> it = list2.iterator();
        while (it.hasNext()) {
            Format format = it.next().format;
            if (format != null && format.language != null) {
                hashSet.add(format.language);
            }
        }
        return hashSet;
    }

    static List<AdaptationSet> getTextAdaptationSets(DashManifest dashManifest) {
        LinkedList linkedList = null;
        if (dashManifest == null || dashManifest.getPeriodCount() <= 0) {
            return null;
        }
        Period period = dashManifest.getPeriod(0);
        if (period != null && period.adaptationSets != null) {
            linkedList = new LinkedList();
            for (AdaptationSet adaptationSet : period.adaptationSets) {
                if (adaptationSet.type == 3) {
                    linkedList.add(adaptationSet);
                }
            }
        }
        return linkedList;
    }

    final boolean checkManifestBackward(DashManifest dashManifest, long j, long j2) {
        boolean z;
        long timeUs;
        long j3;
        List<Representation> list;
        boolean z2;
        DashManifest dashManifest2 = this.manifest;
        if (dashManifest2 == null || dashManifest2.getPeriod(0).adaptationSets.isEmpty() || this.manifest.getPeriod(0).adaptationSets.get(0).representations.isEmpty() || this.manifest.getPeriod(0).adaptationSets.get(0).representations.get(0).getIndex() == null) {
            return false;
        }
        long j4 = 0;
        if (!dashManifest.getPeriod(0).adaptationSets.isEmpty() && !dashManifest.getPeriod(0).adaptationSets.get(0).representations.isEmpty() && dashManifest.getPeriod(0).adaptationSets.get(0).representations.get(0).getIndex() != null) {
            DashSegmentIndex index = this.manifest.getPeriod(0).adaptationSets.get(0).representations.get(0).getIndex();
            long timeUs2 = index.getTimeUs(index.getFirstSegmentNum());
            long segmentCount = index.getSegmentCount(-9223372036854775807L);
            DashSegmentIndex index2 = dashManifest.getPeriod(0).adaptationSets.get(0).representations.get(0).getIndex();
            timeUs = index2.getTimeUs(index2.getFirstSegmentNum());
            z = timeUs < timeUs2 && segmentCount >= ((long) index2.getSegmentCount(-9223372036854775807L));
            List<Representation> list2 = this.manifest.getPeriod(0).adaptationSets.get(0).representations;
            List<Representation> list3 = dashManifest.getPeriod(0).adaptationSets.get(0).representations;
            Iterator<Representation> it = list2.iterator();
            while (true) {
                if (!it.hasNext()) {
                    j3 = timeUs2;
                    break;
                }
                Representation next = it.next();
                Iterator<Representation> it2 = list3.iterator();
                while (true) {
                    if (!it2.hasNext()) {
                        list = list3;
                        j3 = timeUs2;
                        break;
                    }
                    Representation next2 = it2.next();
                    if (next.format.id.equals(next2.format.id)) {
                        DashSegmentIndex index3 = next.getIndex();
                        DashSegmentIndex index4 = next2.getIndex();
                        list = list3;
                        z2 = z;
                        long firstSegmentNum = (index3.getFirstSegmentNum() + index3.getSegmentCount(j4)) - 1;
                        long firstSegmentNum2 = (index4.getFirstSegmentNum() + index4.getSegmentCount(j4)) - 1;
                        j3 = timeUs2;
                        Pair pair = new Pair(Long.valueOf(index3.getTimeUs(firstSegmentNum) + index3.getDurationUs(firstSegmentNum, -1L)), Long.valueOf(index4.getTimeUs(firstSegmentNum2) + index4.getDurationUs(firstSegmentNum2, -1L)));
                        if (((Long) pair.first).longValue() > ((Long) pair.second).longValue()) {
                            z = true;
                            break;
                        }
                    } else {
                        list = list3;
                        z2 = z;
                        j3 = timeUs2;
                    }
                    list3 = list;
                    z = z2;
                    timeUs2 = j3;
                    j4 = 0;
                }
                if (z) {
                    break;
                }
                list3 = list;
                timeUs2 = j3;
                j4 = 0;
            }
        } else {
            z = true;
            timeUs = 0;
            j3 = 0;
        }
        if (z) {
            long j5 = this.manifest.minUpdatePeriodMs;
            if (j5 == 0) {
                j5 = 5000;
            }
            scheduleManifestRefresh(Math.max(0L, ((j - j2) + j5) - SystemClock.elapsedRealtime()));
            if (this.errorReporter != null && this.heroDashSetting.manifestErrorReporting) {
                this.errorReporter.reportWarning("MANIFEST", "MANIFEST_REFRESH_BACKWARDS", String.format("oldFirstSegmentStartMs=%s, newFirstSegmentStartMs=%s", Long.valueOf(j3 / 1000), Long.valueOf(timeUs / 1000)));
            }
        }
        return z;
    }

    final void onManifestLoadRetry(ParsingLoadable<?> parsingLoadable, long j, long j2, IOException iOException, int i, boolean z) {
        this.manifestEventDispatcher.loadRetry(parsingLoadable.dataSpec, parsingLoadable.type, -1, null, 0, null, -9223372036854775807L, -9223372036854775807L, j, j2, parsingLoadable.bytesLoaded, iOException, i, z);
    }

    final void onLoadCanceled(ParsingLoadable<?> parsingLoadable, long j, long j2) {
        this.manifestEventDispatcher.loadCanceled(parsingLoadable.dataSpec, parsingLoadable.type, j, j2, parsingLoadable.bytesLoaded);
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

    public void processManifest(boolean z) {
        long j;
        boolean z2;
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
        long j2 = periodSeekInfoCreatePeriodSeekInfo.availableStartTimeUs;
        long jMin = periodSeekInfoCreatePeriodSeekInfo2.availableEndTimeUs;
        long jMsToUs = 0;
        if (!this.manifest.dynamic || periodSeekInfoCreatePeriodSeekInfo2.isIndexExplicit) {
            j = j2;
            z2 = false;
        } else {
            jMin = Math.min((getNowUnixTimeUs() - Util.msToUs(this.manifest.availabilityStartTimeMs)) - Util.msToUs(this.manifest.getPeriod(periodCount).startMs), jMin);
            if (this.manifest.timeShiftBufferDepthMs != -9223372036854775807L) {
                long jMsToUs2 = jMin - Util.msToUs(this.manifest.timeShiftBufferDepthMs);
                while (jMsToUs2 < 0 && periodCount > 0) {
                    periodCount--;
                    jMsToUs2 += this.manifest.getPeriodDurationUs(periodCount);
                }
                if (periodCount == 0) {
                    periodDurationUs = Math.max(j2, jMsToUs2);
                } else {
                    periodDurationUs = this.manifest.getPeriodDurationUs(0);
                }
                j2 = periodDurationUs;
            }
            j = j2;
            z2 = true;
        }
        long periodDurationUs2 = jMin - j;
        for (int i2 = 0; i2 < this.manifest.getPeriodCount() - 1; i2++) {
            periodDurationUs2 += this.manifest.getPeriodDurationUs(i2);
        }
        if (this.manifest.dynamic) {
            long j3 = this.livePresentationDelayMs;
            if (j3 == -1) {
                j3 = this.manifest.suggestedPresentationDelayMs != -9223372036854775807L ? this.manifest.suggestedPresentationDelayMs : 30000L;
            }
            jMsToUs = periodDurationUs2 - Util.msToUs(j3);
            if (this.heroDashSetting.minLiveStartPositionMs > 0) {
                if (jMsToUs < this.heroDashSetting.minLiveStartPositionMs * 1000) {
                    jMsToUs = Math.min(this.heroDashSetting.minLiveStartPositionMs * 1000, periodDurationUs2 / 2);
                }
            } else if (jMsToUs < 5000000) {
                jMsToUs = Math.min(5000000L, periodDurationUs2 / 2);
            }
        }
        refreshSourceInfo(new DashTimeline(this.manifest.availabilityStartTimeMs, this.manifest.availabilityStartTimeMs + this.manifest.getPeriod(0).startMs + Util.usToMs(j), this.firstPeriodId, j, periodDurationUs2, jMsToUs, this.manifest, this.tag), this.manifest);
        if (this.sideloadedManifest) {
            return;
        }
        this.handler.removeCallbacks(this.simulateManifestRefreshRunnable);
        if (z2) {
            this.handler.postDelayed(this.simulateManifestRefreshRunnable, 5000L);
        }
        if (this.manifestLoadPending) {
            startLoadingManifest("process_manifest");
        } else if (z && this.manifest.dynamic && this.manifest.minUpdatePeriodMs != -9223372036854775807L) {
            scheduleStandardManifestReferesh();
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:15:0x0042  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    void scheduleStandardManifestReferesh() {
        /*
            r11 = this;
            com.google.android.exoplayer2.source.dash.manifest.DashManifest r0 = r11.manifest
            long r0 = r0.minUpdatePeriodMs
            r2 = 0
            int r4 = (r0 > r2 ? 1 : (r0 == r2 ? 0 : -1))
            if (r4 != 0) goto Lc
            r0 = 5000(0x1388, double:2.4703E-320)
        Lc:
            long r4 = android.os.SystemClock.elapsedRealtime()
            com.facebook.video.heroplayer.exocustom.HeroDashSetting r6 = r11.heroDashSetting
            com.facebook.video.heroplayer.exocustom.DynamicInfoSetting r6 = r6.dynamicInfoSetting
            int r6 = r6.fastRefreshAfterUnpauseIntervalMs
            if (r6 <= 0) goto L27
            long r6 = r11.lastOnPlayReadyRefreshTimeMs
            long r6 = r4 - r6
            com.facebook.video.heroplayer.exocustom.HeroDashSetting r8 = r11.heroDashSetting
            com.facebook.video.heroplayer.exocustom.DynamicInfoSetting r8 = r8.dynamicInfoSetting
            int r8 = r8.fastRefreshAfterUnpauseIntervalMs
            long r8 = (long) r8
            int r10 = (r6 > r8 ? 1 : (r6 == r8 ? 0 : -1))
            if (r10 < 0) goto L92
        L27:
            com.facebook.video.heroplayer.exocustom.HeroDashSetting r6 = r11.heroDashSetting
            com.facebook.video.heroplayer.exocustom.DynamicInfoSetting r6 = r6.dynamicInfoSetting
            int r6 = r6.maxDinfoAgeBeforeRefreshMs
            if (r6 <= 0) goto L42
            long r6 = r11.lastDVLInfoReceivedMs
            int r8 = (r6 > r2 ? 1 : (r6 == r2 ? 0 : -1))
            if (r8 <= 0) goto L42
            long r6 = r4 - r6
            com.facebook.video.heroplayer.exocustom.HeroDashSetting r8 = r11.heroDashSetting
            com.facebook.video.heroplayer.exocustom.DynamicInfoSetting r8 = r8.dynamicInfoSetting
            int r8 = r8.maxDinfoAgeBeforeRefreshMs
            long r8 = (long) r8
            int r10 = (r6 > r8 ? 1 : (r6 == r8 ? 0 : -1))
            if (r10 > 0) goto L92
        L42:
            com.facebook.video.heroplayer.exocustom.HeroDashSetting r6 = r11.heroDashSetting
            com.facebook.video.heroplayer.exocustom.DynamicInfoSetting r6 = r6.dynamicInfoSetting
            int r6 = r6.initialManifestRefreshOverrideMs
            if (r6 <= 0) goto L6a
            com.facebook.video.heroplayer.exocustom.HeroDashSetting r6 = r11.heroDashSetting
            com.facebook.video.heroplayer.exocustom.DynamicInfoSetting r6 = r6.dynamicInfoSetting
            int r6 = r6.steadyStateManfiestRefreshOverrideMs
            if (r6 <= 0) goto L6a
            int r0 = r11.successfulManifestUpdates
            com.facebook.video.heroplayer.exocustom.HeroDashSetting r1 = r11.heroDashSetting
            com.facebook.video.heroplayer.exocustom.DynamicInfoSetting r1 = r1.dynamicInfoSetting
            int r1 = r1.initialManifestUpdateCount
            if (r0 > r1) goto L63
            com.facebook.video.heroplayer.exocustom.HeroDashSetting r0 = r11.heroDashSetting
            com.facebook.video.heroplayer.exocustom.DynamicInfoSetting r0 = r0.dynamicInfoSetting
            int r0 = r0.initialManifestRefreshOverrideMs
            goto L91
        L63:
            com.facebook.video.heroplayer.exocustom.HeroDashSetting r0 = r11.heroDashSetting
            com.facebook.video.heroplayer.exocustom.DynamicInfoSetting r0 = r0.dynamicInfoSetting
            int r0 = r0.steadyStateManfiestRefreshOverrideMs
            goto L91
        L6a:
            com.facebook.video.heroplayer.exocustom.HeroDashSetting r6 = r11.heroDashSetting
            com.facebook.video.heroplayer.exocustom.DynamicInfoSetting r6 = r6.dynamicInfoSetting
            int r6 = r6.manifestRefreshOverrideMs
            if (r6 <= 0) goto L92
            com.google.android.exoplayer2.source.dash.manifest.DashManifest r6 = r11.manifest
            boolean r6 = r6.isFbPredictiveDASH
            if (r6 == 0) goto L92
            long r6 = r11.firstManifestRefreshScheduleTimeMs
            int r8 = (r6 > r2 ? 1 : (r6 == r2 ? 0 : -1))
            if (r8 <= 0) goto L92
            long r6 = r4 - r6
            com.facebook.video.heroplayer.exocustom.HeroDashSetting r8 = r11.heroDashSetting
            com.facebook.video.heroplayer.exocustom.DynamicInfoSetting r8 = r8.dynamicInfoSetting
            int r8 = r8.manifestRefreshOverrideDelayMs
            long r8 = (long) r8
            int r10 = (r6 > r8 ? 1 : (r6 == r8 ? 0 : -1))
            if (r10 <= 0) goto L92
            com.facebook.video.heroplayer.exocustom.ManifestRefreshSchedule r0 = r11.mManifestRefreshSchedule
            int r0 = r0.getManifestRefreshOverrideMs()
        L91:
            long r0 = (long) r0
        L92:
            long r6 = r11.manifestLoadStartTimestampMs
            long r6 = r6 + r0
            long r6 = r6 - r4
            long r0 = java.lang.Math.max(r2, r6)
            long r6 = r11.firstManifestRefreshScheduleTimeMs
            int r8 = (r6 > r2 ? 1 : (r6 == r2 ? 0 : -1))
            if (r8 != 0) goto La3
            long r4 = r4 + r0
            r11.firstManifestRefreshScheduleTimeMs = r4
        La3:
            r11.scheduleManifestRefresh(r0)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.android.exoplayer2.source.dash.DashMediaSource.scheduleStandardManifestReferesh():void");
    }

    void scheduleManifestRefresh(long j) {
        this.refreshManifestRunnable.setReason("scheduled_refresh");
        this.handler.postDelayed(this.refreshManifestRunnable, j);
    }

    void startLoadingManifest(String str) {
        Uri uriAppendOneSemanticsQueryParameter;
        this.handler.removeCallbacks(this.refreshManifestRunnable);
        boolean zIsLoading = this.loader.isLoading();
        HashMap map = new HashMap();
        map.put("already_loading", Boolean.valueOf(zIsLoading));
        map.put("reason", str);
        boolean z = str.compareTo("scheduled_refresh") == 0;
        long jElapsedRealtime = SystemClock.elapsedRealtime();
        long j = this.lastScheduledManifestRefreshMs;
        long j2 = j == 0 ? 0L : jElapsedRealtime - j;
        long j3 = this.lastUnscheduledManifestRefreshMs;
        long j4 = j3 != 0 ? jElapsedRealtime - j3 : 0L;
        if (z) {
            this.lastScheduledManifestRefreshMs = jElapsedRealtime;
        } else {
            this.lastUnscheduledManifestRefreshMs = jElapsedRealtime;
        }
        map.put("since_last_scheduled_ms", Long.valueOf(j2));
        map.put("since_last_unscheduled_ms", Long.valueOf(j4));
        if (this.loader.isLoading()) {
            this.manifestLoadPending = true;
            return;
        }
        synchronized (this.manifestUriLock) {
            uriAppendOneSemanticsQueryParameter = this.manifestUri;
        }
        if (!TextUtils.isEmpty(this.heroDashSetting.oneSemanticsOsParamValue)) {
            uriAppendOneSemanticsQueryParameter = OneSemanticUtil.appendOneSemanticsQueryParameter(uriAppendOneSemanticsQueryParameter, this.heroDashSetting.oneSemanticsOsParamValue);
        }
        Uri uri = uriAppendOneSemanticsQueryParameter;
        this.manifestLoadPending = false;
        DataSpec dataSpec = new DataSpec(uri, 3, 0, this.heroDashSetting.enableE2ECDNTracing ? "fb4a-live-video" : "", this.mVideoPlayMetadata.serverSideAbrSessionId);
        if (!TextUtils.isEmpty(this.heroDashSetting.oneSemanticsOsParamValue)) {
            dataSpec.setRequestProperty("os_param", this.heroDashSetting.oneSemanticsOsParamValue);
        }
        if ((this.heroDashSetting.includePlaybackSessionIdHeader || this.heroDashSetting.enableServerSideAbr) && !TextUtils.isEmpty(this.mVideoPlayMetadata.serverSideAbrSessionId)) {
            dataSpec.setRequestProperty("x-fb-psid", this.mVideoPlayMetadata.serverSideAbrSessionId);
        }
        startLoading(new ParsingLoadable(this.dataSource, dataSpec, 4, this.manifestParser), this.manifestCallback, getMinLoadableRetryCount(4));
    }

    private <T> void startLoading(ParsingLoadable<T> parsingLoadable, Loader.Callback<ParsingLoadable<T>> callback, int i) {
        if (this.loader.mConnectivityManagerHolder == null) {
            this.loader.mConnectivityManagerHolder = this.mConnectivityManagerHolder;
        }
        this.manifestEventDispatcher.loadStarted(parsingLoadable.dataSpec, parsingLoadable.type, this.loader.startLoading(parsingLoadable, callback, i));
    }

    private long getNowUnixTimeUs() {
        if (this.elapsedRealtimeOffsetMs != 0) {
            return Util.msToUs(SystemClock.elapsedRealtime() + this.elapsedRealtimeOffsetMs);
        }
        return Util.msToUs(System.currentTimeMillis());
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
        private final Object windowTag;

        @Override // com.google.android.exoplayer2.Timeline
        public final int getWindowCount() {
            return 1;
        }

        public DashTimeline(long j, long j2, int i, long j3, long j4, long j5, DashManifest dashManifest, Object obj) {
            this.presentationStartTimeMs = j;
            this.windowStartTimeMs = j2;
            this.firstPeriodId = i;
            this.offsetInFirstPeriodUs = j3;
            this.windowDurationUs = j4;
            this.windowDefaultStartPositionUs = j5;
            this.manifest = dashManifest;
            this.windowTag = obj;
        }

        @Override // com.google.android.exoplayer2.Timeline
        public final int getPeriodCount() {
            return this.manifest.getPeriodCount();
        }

        @Override // com.google.android.exoplayer2.Timeline
        public final Timeline.Period getPeriod(int i, Timeline.Period period, boolean z) {
            Assertions.checkIndex(i, 0, this.manifest.getPeriodCount());
            return period.set(z ? this.manifest.getPeriod(i).id : null, z ? Integer.valueOf(this.firstPeriodId + Assertions.checkIndex(i, 0, this.manifest.getPeriodCount())) : null, 0, this.manifest.getPeriodDurationUs(i), Util.msToUs(this.manifest.getPeriod(i).startMs - this.manifest.getPeriod(0).startMs) - this.offsetInFirstPeriodUs);
        }

        /* JADX WARN: Removed duplicated region for block: B:10:0x0028 A[PHI: r3
          0x0028: PHI (r3v2 long) = (r3v1 long), (r3v5 long) binds: [B:6:0x0018, B:8:0x0020] A[DONT_GENERATE, DONT_INLINE]] */
        @Override // com.google.android.exoplayer2.Timeline
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final com.google.android.exoplayer2.Timeline.Window getWindow(int r19, com.google.android.exoplayer2.Timeline.Window r20, boolean r21, long r22) {
            /*
                r18 = this;
                r0 = r18
                r1 = 1
                r2 = 0
                r3 = r19
                com.google.android.exoplayer2.util.Assertions.checkIndex(r3, r2, r1)
                long r3 = r0.windowDefaultStartPositionUs
                com.google.android.exoplayer2.source.dash.manifest.DashManifest r5 = r0.manifest
                boolean r5 = r5.dynamic
                if (r5 != 0) goto L14
            L11:
                r10 = r3
                goto L82
            L14:
                r5 = 0
                int r7 = (r22 > r5 ? 1 : (r22 == r5 ? 0 : -1))
                if (r7 <= 0) goto L28
                long r3 = r3 + r22
                long r5 = r0.windowDurationUs
                int r7 = (r3 > r5 ? 1 : (r3 == r5 ? 0 : -1))
                if (r7 <= 0) goto L28
                r3 = -9223372036854775807(0x8000000000000001, double:-4.9E-324)
                goto L11
            L28:
                long r5 = r0.offsetInFirstPeriodUs
                long r5 = r5 + r3
                com.google.android.exoplayer2.source.dash.manifest.DashManifest r7 = r0.manifest
                long r7 = r7.getPeriodDurationUs(r2)
                r8 = r7
                r6 = r5
                r5 = 0
            L34:
                com.google.android.exoplayer2.source.dash.manifest.DashManifest r10 = r0.manifest
                int r10 = r10.getPeriodCount()
                int r10 = r10 - r1
                if (r5 >= r10) goto L4b
                int r10 = (r6 > r8 ? 1 : (r6 == r8 ? 0 : -1))
                if (r10 < 0) goto L4b
                long r6 = r6 - r8
                int r5 = r5 + 1
                com.google.android.exoplayer2.source.dash.manifest.DashManifest r8 = r0.manifest
                long r8 = r8.getPeriodDurationUs(r5)
                goto L34
            L4b:
                com.google.android.exoplayer2.source.dash.manifest.DashManifest r10 = r0.manifest
                com.google.android.exoplayer2.source.dash.manifest.Period r5 = r10.getPeriod(r5)
                r10 = 2
                int r10 = r5.getAdaptationSetIndex(r10)
                r11 = -1
                if (r10 != r11) goto L5a
                goto L11
            L5a:
                java.util.List<com.google.android.exoplayer2.source.dash.manifest.AdaptationSet> r5 = r5.adaptationSets
                java.lang.Object r5 = r5.get(r10)
                com.google.android.exoplayer2.source.dash.manifest.AdaptationSet r5 = (com.google.android.exoplayer2.source.dash.manifest.AdaptationSet) r5
                java.util.List<com.google.android.exoplayer2.source.dash.manifest.Representation> r5 = r5.representations
                java.lang.Object r2 = r5.get(r2)
                com.google.android.exoplayer2.source.dash.manifest.Representation r2 = (com.google.android.exoplayer2.source.dash.manifest.Representation) r2
                com.google.android.exoplayer2.source.dash.DashSegmentIndex r2 = r2.getIndex()
                if (r2 == 0) goto L11
                int r5 = r2.getSegmentCount(r8)
                if (r5 != 0) goto L77
                goto L11
            L77:
                long r8 = r2.getSegmentNum(r6, r8)
                long r8 = r2.getTimeUs(r8)
                long r3 = r3 + r8
                long r3 = r3 - r6
                goto L11
            L82:
                if (r21 == 0) goto L87
                java.lang.Object r2 = r0.windowTag
                goto L88
            L87:
                r2 = 0
            L88:
                r3 = r2
                long r4 = r0.presentationStartTimeMs
                long r6 = r0.windowStartTimeMs
                r8 = 1
                com.google.android.exoplayer2.source.dash.manifest.DashManifest r2 = r0.manifest
                boolean r9 = r2.dynamic
                long r12 = r0.windowDurationUs
                r14 = 0
                com.google.android.exoplayer2.source.dash.manifest.DashManifest r2 = r0.manifest
                int r2 = r2.getPeriodCount()
                int r15 = r2 + (-1)
                long r1 = r0.offsetInFirstPeriodUs
                r16 = r1
                r2 = r20
                com.google.android.exoplayer2.Timeline$Window r1 = r2.set(r3, r4, r6, r8, r9, r10, r12, r14, r15, r16)
                return r1
            */
            throw new UnsupportedOperationException("Method not decompiled: com.google.android.exoplayer2.source.dash.DashMediaSource.DashTimeline.getWindow(int, com.google.android.exoplayer2.Timeline$Window, boolean, long):com.google.android.exoplayer2.Timeline$Window");
        }

        @Override // com.google.android.exoplayer2.Timeline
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

        @Override // com.google.android.exoplayer2.source.dash.PlayerEmsgHandler.PlayerEmsgCallback
        public final void onDashManifestRefreshRequested(String str) {
            DashMediaSource.this.onDashManifestRefreshRequested(str);
        }

        @Override // com.google.android.exoplayer2.source.dash.PlayerEmsgHandler.PlayerEmsgCallback
        public final void onDashManifestPublishTimeExpired(long j) {
            DashMediaSource dashMediaSource = DashMediaSource.this;
            if (dashMediaSource.expiredManifestPublishTimeUs == -9223372036854775807L || dashMediaSource.expiredManifestPublishTimeUs < j) {
                dashMediaSource.expiredManifestPublishTimeUs = j;
            }
        }

        @Override // com.google.android.exoplayer2.source.dash.PlayerEmsgHandler.PlayerEmsgCallback
        public final void onDashLiveMediaPresentationEndSignalEncountered() {
            DashMediaSource.this.dynamicMediaPresentationEnded = true;
        }

        @Override // com.google.android.exoplayer2.source.dash.PlayerEmsgHandler.PlayerEmsgCallback
        public final void onFinishCurrentManifest(String str) {
            DashMediaSource dashMediaSource = DashMediaSource.this;
            if (dashMediaSource.finishFirstManifest || !dashMediaSource.heroDashSetting.refreshManifestAfterInit) {
                return;
            }
            dashMediaSource.finishFirstManifest = true;
            if (dashMediaSource.heroDashSetting.stopRefreshingNoPlaybackAfterTimeMs <= 0 || dashMediaSource.playWhenReady) {
                dashMediaSource.onDashManifestRefreshRequested(str);
            }
        }

        @Override // com.google.android.exoplayer2.source.dash.PlayerEmsgHandler.PlayerEmsgCallback
        public final void onDVLStateChangedManifestRefresh() {
            DashMediaSource dashMediaSource = DashMediaSource.this;
            if (dashMediaSource.initialForcedRefreshTimeMs == 0) {
                dashMediaSource.initialForcedRefreshTimeMs = SystemClock.elapsedRealtime();
            }
            if (dashMediaSource.heroDashSetting.dynamicInfoSetting.maxAlowedForcedRefreshCount <= 0 || dashMediaSource.forcedManifestUpdates >= dashMediaSource.heroDashSetting.dynamicInfoSetting.maxAlowedForcedRefreshCount || dashMediaSource.heroDashSetting.dynamicInfoSetting.maxRefreshTimespanMs <= 0 || SystemClock.elapsedRealtime() - dashMediaSource.initialForcedRefreshTimeMs >= dashMediaSource.heroDashSetting.dynamicInfoSetting.maxRefreshTimespanMs) {
                return;
            }
            dashMediaSource.forcedManifestUpdates++;
            dashMediaSource.onDashManifestRefreshRequested("dvl_state_changed");
        }

        @Override // com.google.android.exoplayer2.source.dash.PlayerEmsgHandler.PlayerEmsgCallback
        public final void onDVLInfoReceived(long j) {
            DashMediaSource.this.lastDVLInfoReceivedMs = j;
        }

        @Override // com.google.android.exoplayer2.source.dash.PlayerEmsgHandler.PlayerEmsgCallback
        public final void onLiveTraceEventMessage(Uri uri, String str) {
            DashMediaSource.this.onLiveTraceEventMessage(uri, str);
        }

        @Override // com.google.android.exoplayer2.source.dash.PlayerEmsgHandler.PlayerEmsgCallback
        public final void onImfEventEmsgReceived(byte[] bArr, String str, long j) {
            DashMediaSource.this.onImfEventEmsgReceived(bArr, str, j);
        }
    }

    final class ManifestCallback implements Loader.Callback<ParsingLoadable<DashManifest>> {
        private ManifestCallback() {
        }

        /* synthetic */ ManifestCallback(DashMediaSource dashMediaSource, byte b) {
            this();
        }

        @Override // com.google.android.exoplayer2.upstream.Loader.Callback
        public final /* bridge */ /* synthetic */ void onLoadCanceled(Loader.Loadable loadable, long j, long j2, boolean z) {
            DashMediaSource.this.onLoadCanceled((ParsingLoadable) loadable, j, j2);
        }

        /* JADX WARN: Multi-variable type inference failed */
        /* JADX WARN: Removed duplicated region for block: B:27:0x00c8  */
        /* JADX WARN: Removed duplicated region for block: B:32:0x00ef  */
        @Override // com.google.android.exoplayer2.upstream.Loader.Callback
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final /* bridge */ /* synthetic */ void onLoadCompleted(com.google.android.exoplayer2.upstream.Loader.Loadable r26, long r27, long r29) {
            /*
                Method dump skipped, instructions count: 592
                To view this dump add '--comments-level debug' option
            */
            throw new UnsupportedOperationException("Method not decompiled: com.google.android.exoplayer2.source.dash.DashMediaSource.ManifestCallback.onLoadCompleted(com.google.android.exoplayer2.upstream.Loader$Loadable, long, long):void");
        }

        /* JADX WARN: Removed duplicated region for block: B:24:0x005b  */
        @Override // com.google.android.exoplayer2.upstream.Loader.Callback
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final /* bridge */ /* synthetic */ com.google.android.exoplayer2.upstream.Loader.LoadErrorAction onLoadError(com.google.android.exoplayer2.upstream.Loader.Loadable r19, long r20, long r22, java.io.IOException r24, int r25) {
            /*
                Method dump skipped, instructions count: 221
                To view this dump add '--comments-level debug' option
            */
            throw new UnsupportedOperationException("Method not decompiled: com.google.android.exoplayer2.source.dash.DashMediaSource.ManifestCallback.onLoadError(com.google.android.exoplayer2.upstream.Loader$Loadable, long, long, java.io.IOException, int):com.google.android.exoplayer2.upstream.Loader$LoadErrorAction");
        }

        @Override // com.google.android.exoplayer2.upstream.Loader.Callback
        public final /* bridge */ /* synthetic */ void onLoadRetry(Loader.Loadable loadable, long j, long j2, IOException iOException, int i, boolean z) {
            DashMediaSource.this.onManifestLoadRetry((ParsingLoadable) loadable, j, j2, iOException, i, z);
        }
    }

    final class UtcTimestampCallback implements Loader.Callback<ParsingLoadable<Long>> {
        private UtcTimestampCallback() {
        }

        /* synthetic */ UtcTimestampCallback(DashMediaSource dashMediaSource, byte b) {
            this();
        }

        @Override // com.google.android.exoplayer2.upstream.Loader.Callback
        public final /* bridge */ /* synthetic */ void onLoadCanceled(Loader.Loadable loadable, long j, long j2, boolean z) {
            DashMediaSource.this.onLoadCanceled((ParsingLoadable) loadable, j, j2);
        }

        /* JADX WARN: Multi-variable type inference failed */
        @Override // com.google.android.exoplayer2.upstream.Loader.Callback
        public final /* bridge */ /* synthetic */ void onLoadCompleted(Loader.Loadable loadable, long j, long j2) {
            ParsingLoadable parsingLoadable = (ParsingLoadable) loadable;
            DashMediaSource dashMediaSource = DashMediaSource.this;
            dashMediaSource.manifestEventDispatcher.loadCompleted(parsingLoadable.dataSpec, parsingLoadable.type, j, j2, parsingLoadable.bytesLoaded, parsingLoadable.result);
            dashMediaSource.onUtcTimestampResolved(((Long) parsingLoadable.result).longValue() - j);
        }

        @Override // com.google.android.exoplayer2.upstream.Loader.Callback
        public final /* bridge */ /* synthetic */ Loader.LoadErrorAction onLoadError(Loader.Loadable loadable, long j, long j2, IOException iOException, int i) {
            ParsingLoadable parsingLoadable = (ParsingLoadable) loadable;
            DashMediaSource dashMediaSource = DashMediaSource.this;
            dashMediaSource.manifestEventDispatcher.loadError(parsingLoadable.dataSpec, parsingLoadable.type, j, j2, parsingLoadable.bytesLoaded, iOException, true);
            dashMediaSource.onUtcTimestampResolutionError(iOException);
            return Loader.DONT_RETRY;
        }

        @Override // com.google.android.exoplayer2.upstream.Loader.Callback
        public final /* bridge */ /* synthetic */ void onLoadRetry(Loader.Loadable loadable, long j, long j2, IOException iOException, int i, boolean z) {
            DashMediaSource.this.onManifestLoadRetry((ParsingLoadable) loadable, j, j2, iOException, i, z);
        }
    }

    static final class XsDateTimeParser implements ParsingLoadable.Parser<Long> {
        private XsDateTimeParser() {
        }

        /* synthetic */ XsDateTimeParser(byte b) {
            this();
        }

        @Override // com.google.android.exoplayer2.upstream.ParsingLoadable.Parser
        public final /* bridge */ /* synthetic */ Long parse(Uri uri, InputStream inputStream) throws IOException {
            return Long.valueOf(Util.parseXsDateTime(new BufferedReader(new InputStreamReader(inputStream)).readLine()));
        }
    }

    static final class Iso8601Parser implements ParsingLoadable.Parser<Long> {
        private static final Pattern TIMESTAMP_WITH_TIMEZONE_PATTERN = Pattern.compile("(.+?)(Z|((\\+|-|−)(\\d\\d)(:?(\\d\\d))?))");

        Iso8601Parser() {
        }

        @Override // com.google.android.exoplayer2.upstream.ParsingLoadable.Parser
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

        @Override // com.google.android.exoplayer2.upstream.LoaderErrorThrower
        public final void maybeThrowError() throws IOException {
            DashMediaSource.this.loader.maybeThrowError(Integer.MIN_VALUE);
            if (DashMediaSource.this.manifestFatalError != null) {
                throw DashMediaSource.this.manifestFatalError;
            }
        }
    }
}
