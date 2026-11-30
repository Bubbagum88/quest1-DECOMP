package com.google.android.exoplayer2.source.dash;

import android.os.SystemClock;
import android.util.Log;
import android.util.Pair;
import com.facebook.video.heroplayer.exocustom.ConnectivityManagerHolder;
import com.facebook.video.heroplayer.exocustom.DebugEventLogger;
import com.facebook.video.heroplayer.exocustom.ErrorReporter;
import com.facebook.video.heroplayer.exocustom.FbSegmentCache;
import com.facebook.video.heroplayer.exocustom.HeroDashSetting;
import com.facebook.video.heroplayer.exocustom.LiveLowLatencyDecisions;
import com.facebook.video.heroplayer.exocustom.NetworkAwareSettings;
import com.facebook.video.heroplayer.exocustom.OneSemanticUtil;
import com.facebook.video.heroplayer.exocustom.RewindableVideoMode;
import com.facebook.video.heroplayer.service.errorcallback.ErrorCallbackHolder;
import com.google.android.exoplayer2.Format;
import com.google.android.exoplayer2.SeekParameters;
import com.google.android.exoplayer2.extractor.ChunkIndex;
import com.google.android.exoplayer2.extractor.Extractor;
import com.google.android.exoplayer2.extractor.SeekMap;
import com.google.android.exoplayer2.extractor.TrackOutput;
import com.google.android.exoplayer2.extractor.mp4.FragmentedMp4Extractor;
import com.google.android.exoplayer2.source.MediaSourceEventListener;
import com.google.android.exoplayer2.source.chunk.BaseMediaChunk;
import com.google.android.exoplayer2.source.chunk.Chunk;
import com.google.android.exoplayer2.source.chunk.ChunkExtractorWrapper;
import com.google.android.exoplayer2.source.chunk.ChunkedTrackBlockListUtil;
import com.google.android.exoplayer2.source.chunk.InitializationChunk;
import com.google.android.exoplayer2.source.chunk.MediaChunk;
import com.google.android.exoplayer2.source.dash.DashChunkSource;
import com.google.android.exoplayer2.source.dash.PlayerEmsgHandler;
import com.google.android.exoplayer2.source.dash.manifest.AdaptationSet;
import com.google.android.exoplayer2.source.dash.manifest.DashManifest;
import com.google.android.exoplayer2.source.dash.manifest.RangedUri;
import com.google.android.exoplayer2.source.dash.manifest.Representation;
import com.google.android.exoplayer2.trackselection.TrackSelection;
import com.google.android.exoplayer2.upstream.DataSource;
import com.google.android.exoplayer2.upstream.DataSourceWithNetworkPriority;
import com.google.android.exoplayer2.upstream.DynamicInfoListener;
import com.google.android.exoplayer2.upstream.DynamicInfoListenerHolder;
import com.google.android.exoplayer2.upstream.HttpDataSource;
import com.google.android.exoplayer2.upstream.LoaderErrorThrower;
import com.google.android.exoplayer2.upstream.TransferListener;
import com.google.android.exoplayer2.upstream.VideoPlayMetadata;
import com.google.android.exoplayer2.util.Assertions;
import com.google.android.exoplayer2.util.MimeTypes;
import com.google.android.exoplayer2.util.Util;
import java.io.IOException;
import java.io.PrintWriter;
import java.io.StringWriter;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Locale;
import java.util.Map;

/* loaded from: classes.dex */
public class DefaultDashChunkSource implements DashChunkSource, DynamicInfoListener {
    static final String TAG = "DefaultDashChunkSource";
    private static HashMap<String, Integer> emptyHashMap = new HashMap<>();
    private final int[] adaptationSetIndices;
    private boolean allowDiscontinuity;
    private final DataSource dataSource;
    private final long elapsedRealtimeOffsetMs;
    private IOException fatalError;
    public final HeroDashSetting heroDashSetting;
    private Chunk lastAvailableChunk;
    private boolean lastChunkWasInitialization;
    private IOException lastError;
    private boolean liveBroadcastInterruptPauseLoading;
    private long liveEdgeTimeUs;
    private ConnectivityManagerHolder mConnectivityManagerHolder;
    private final DebugEventLogger mDebugEventLogger;
    private DelayResponseUtil mDelayResponseUtil;
    private final ErrorReporter mErrorReporter;
    private final MediaSourceEventListener.EventDispatcher mEventDispatcher;
    private final FbSegmentCache mFbSegmentCache;
    private final TransferListener<Object> mLatencyManagerTransferListener;
    private LiveLowLatencyDecisions mLiveLowLatencyDecisions;
    private final MediaChunkSettings mMediaChunkSettings;
    private NetworkAwareSettings mNetworkAwareSettings;
    private int mRetryCountOn503Error;
    private final VideoPlayMetadata mVideoPlayMetadata;
    public DashManifest manifest;
    private final LoaderErrorThrower manifestLoaderErrorThrower;
    private final int maxDurationUsPerLoad;
    private final int maxSegmentsPerLoad;
    private boolean missingLastSegment;
    private int periodIndex;
    private final PlayerEmsgHandler playerEmsgHandler;
    private final PlayerEmsgHandler.PlayerTrackEmsgHandler playerTrackEmsgHandler;
    public final RepresentationHolder[] representationHolders;
    private final RewindableVideoMode rewindableVideoMode;
    protected final TrackSelection trackSelection;
    private final int trackType;
    private boolean useCustomTrackSelector;
    protected final Map<String, RepresentationHolder> mRepresentationHolderMap = new HashMap();
    private long latestManifestTimestampUs = -9223372036854775807L;
    private long lastFailedChunkEndTimeUs = -9223372036854775807L;
    private long sequentialFailCount = 0;
    private int predictiveCounter = 0;
    private long manifestUpdatedMs = -9223372036854775807L;
    private boolean mEnableCDNDebugHeaders = false;
    private long trackDurationUs = -9223372036854775807L;
    private int futureSegmentsCount = 0;
    private HashMap<String, Object> mLastDynamicProperties = null;
    private final int latestNSegmentsToBeUsed = 10;
    private long partiallyDeliveredSegmentErrors = 0;
    private long lastAdvancedPredictedNum = 0;
    private long segmentsAdvanced = 0;
    private HashMap<Long, Long> segmentTimelineGapMapping = new HashMap<>();
    private long mFirstDynamicInfoRequestCheckMs = 0;
    private long mLastDynamicInfoSentMs = 0;
    private long mLastDynamicInfoReceivedMs = 0;
    private int mLastBlockedTrackIndex = -1;
    private boolean mStartedFromCache = false;
    private long mLoggingLastSegmentNum = 0;
    private long mLoggingLastCachedSegmentNum = 0;
    private boolean mShouldPerformE2ECDNTracing = false;

    public static final class Factory implements DashChunkSource.Factory {
        private boolean allowDiscontinuity;
        private DataSource.Factory audioDataSourceFactory;
        private final DataSource.Factory dataSourceFactory;
        private ConnectivityManagerHolder mConnectivityManagerHolder;
        private final DebugEventLogger mDebugEventLogger;
        private DynamicInfoListenerHolder mDynamicInfoListenerHolderAudio;
        private DynamicInfoListenerHolder mDynamicInfoListenerHolderVideo;
        private ErrorReporter mErrorReporter;
        private final FbSegmentCache mFbSegmentCache;
        private TransferListener<Object> mLatencyManagerTransferListener;
        private LiveLowLatencyDecisions mLiveLowLatencyDecisions;
        private NetworkAwareSettings mNetworkAwareSettings;
        private final VideoPlayMetadata mVideoPlayMetadata;
        private final int maxDurationUsPerLoad;
        private final int maxSegmentsPerLoad;
        private RewindableVideoMode rewindableVideoMode;
        private DataSource.Factory textDataSourceFactory;
        private boolean useCustomTrackSelector;
        private DataSource.Factory videoDataSourceFactory;

        public Factory(DataSource.Factory factory, DataSource.Factory factory2, DataSource.Factory factory3, DataSource.Factory factory4, int i, NetworkAwareSettings networkAwareSettings, boolean z, boolean z2, RewindableVideoMode rewindableVideoMode, LiveLowLatencyDecisions liveLowLatencyDecisions, ConnectivityManagerHolder connectivityManagerHolder, DynamicInfoListenerHolder dynamicInfoListenerHolder, DynamicInfoListenerHolder dynamicInfoListenerHolder2, DebugEventLogger debugEventLogger, FbSegmentCache fbSegmentCache, VideoPlayMetadata videoPlayMetadata, ErrorReporter errorReporter, TransferListener<Object> transferListener) {
            this(factory, 1, i, fbSegmentCache, videoPlayMetadata, debugEventLogger);
            this.useCustomTrackSelector = true;
            this.videoDataSourceFactory = factory2;
            this.audioDataSourceFactory = factory3;
            this.textDataSourceFactory = factory4;
            this.allowDiscontinuity = z2;
            this.rewindableVideoMode = rewindableVideoMode;
            this.mNetworkAwareSettings = networkAwareSettings;
            this.mLiveLowLatencyDecisions = liveLowLatencyDecisions;
            this.mConnectivityManagerHolder = connectivityManagerHolder;
            this.mDynamicInfoListenerHolderVideo = dynamicInfoListenerHolder;
            this.mDynamicInfoListenerHolderAudio = dynamicInfoListenerHolder2;
            this.mErrorReporter = errorReporter;
            this.mLatencyManagerTransferListener = transferListener;
            if (debugEventLogger == null) {
                throw new NullPointerException("Use new DebugEventLoggerImpl(null) if you don't need to pass a logger.");
            }
        }

        private Factory(DataSource.Factory factory, int i, int i2, FbSegmentCache fbSegmentCache, VideoPlayMetadata videoPlayMetadata, DebugEventLogger debugEventLogger) {
            this.useCustomTrackSelector = false;
            this.rewindableVideoMode = null;
            this.mNetworkAwareSettings = null;
            this.mLiveLowLatencyDecisions = null;
            this.mConnectivityManagerHolder = null;
            this.mDynamicInfoListenerHolderVideo = null;
            this.mDynamicInfoListenerHolderAudio = null;
            this.mErrorReporter = null;
            this.dataSourceFactory = factory;
            this.maxSegmentsPerLoad = 1;
            this.maxDurationUsPerLoad = i2 * 1000;
            this.mFbSegmentCache = fbSegmentCache;
            this.mVideoPlayMetadata = videoPlayMetadata;
            this.mDebugEventLogger = debugEventLogger;
        }

        @Override // com.google.android.exoplayer2.source.dash.DashChunkSource.Factory
        public final DashChunkSource createDashChunkSource(LoaderErrorThrower loaderErrorThrower, DashManifest dashManifest, int i, int[] iArr, TrackSelection trackSelection, int i2, long j, boolean z, boolean z2, PlayerEmsgHandler.PlayerTrackEmsgHandler playerTrackEmsgHandler, HeroDashSetting heroDashSetting, PlayerEmsgHandler playerEmsgHandler, MediaSourceEventListener.EventDispatcher eventDispatcher) {
            DataSource dataSourceCreateDataSource;
            DataSource.Factory factory;
            DataSource.Factory factory2;
            Factory factory3;
            DefaultDashChunkSource defaultDashChunkSource;
            DynamicInfoListenerHolder dynamicInfoListenerHolder;
            DataSource.Factory factory4;
            if (i2 == 1 && (factory4 = this.audioDataSourceFactory) != null) {
                dataSourceCreateDataSource = factory4.createDataSource();
            } else if (i2 == 2 && (factory2 = this.videoDataSourceFactory) != null) {
                dataSourceCreateDataSource = factory2.createDataSource();
            } else if (i2 == 3 && (factory = this.textDataSourceFactory) != null) {
                dataSourceCreateDataSource = factory.createDataSource();
            } else {
                dataSourceCreateDataSource = this.dataSourceFactory.createDataSource();
            }
            DefaultDashChunkSource defaultDashChunkSource2 = new DefaultDashChunkSource(loaderErrorThrower, dashManifest, i, iArr, trackSelection, i2, dataSourceCreateDataSource, j, this.maxSegmentsPerLoad, this.maxDurationUsPerLoad, z, z2, playerTrackEmsgHandler, this.useCustomTrackSelector, this.allowDiscontinuity, heroDashSetting.enableMp4MultiTrafBoxesFix, heroDashSetting, this.rewindableVideoMode, playerEmsgHandler, this.mNetworkAwareSettings, this.mLiveLowLatencyDecisions, this.mConnectivityManagerHolder, this.mDebugEventLogger, eventDispatcher, this.mFbSegmentCache, this.mVideoPlayMetadata, this.mErrorReporter, this.mLatencyManagerTransferListener);
            if (i2 == 2) {
                factory3 = this;
                DynamicInfoListenerHolder dynamicInfoListenerHolder2 = factory3.mDynamicInfoListenerHolderVideo;
                defaultDashChunkSource = defaultDashChunkSource2;
                if (dynamicInfoListenerHolder2 != null) {
                    dynamicInfoListenerHolder2.setDynamicInfoListener(defaultDashChunkSource);
                }
            } else {
                factory3 = this;
                defaultDashChunkSource = defaultDashChunkSource2;
            }
            if (i2 == 1 && (dynamicInfoListenerHolder = factory3.mDynamicInfoListenerHolderAudio) != null) {
                dynamicInfoListenerHolder.setDynamicInfoListener(defaultDashChunkSource);
            }
            return defaultDashChunkSource;
        }
    }

    class SegmentCachePresence {
        public boolean hasAudio;
        public boolean hasVideo;

        private SegmentCachePresence() {
            this.hasAudio = false;
            this.hasVideo = false;
        }

        /* synthetic */ SegmentCachePresence(DefaultDashChunkSource defaultDashChunkSource, byte b) {
            this();
        }

        public final boolean isFullCached() {
            return this.hasAudio && this.hasVideo;
        }

        public final String toString() {
            return String.format("a: %s, v: %s", Boolean.valueOf(this.hasAudio), Boolean.valueOf(this.hasVideo));
        }
    }

    public DefaultDashChunkSource(LoaderErrorThrower loaderErrorThrower, DashManifest dashManifest, int i, int[] iArr, TrackSelection trackSelection, int i2, DataSource dataSource, long j, int i3, int i4, boolean z, boolean z2, PlayerEmsgHandler.PlayerTrackEmsgHandler playerTrackEmsgHandler, boolean z3, boolean z4, boolean z5, HeroDashSetting heroDashSetting, RewindableVideoMode rewindableVideoMode, PlayerEmsgHandler playerEmsgHandler, NetworkAwareSettings networkAwareSettings, LiveLowLatencyDecisions liveLowLatencyDecisions, ConnectivityManagerHolder connectivityManagerHolder, DebugEventLogger debugEventLogger, MediaSourceEventListener.EventDispatcher eventDispatcher, FbSegmentCache fbSegmentCache, VideoPlayMetadata videoPlayMetadata, ErrorReporter errorReporter, TransferListener<Object> transferListener) {
        TrackSelection trackSelection2 = trackSelection;
        HeroDashSetting heroDashSetting2 = heroDashSetting;
        this.mRetryCountOn503Error = 0;
        this.mDelayResponseUtil = null;
        this.manifestLoaderErrorThrower = loaderErrorThrower;
        this.manifest = dashManifest;
        this.adaptationSetIndices = iArr;
        this.trackSelection = trackSelection2;
        this.trackType = i2;
        this.dataSource = dataSource;
        this.periodIndex = i;
        this.elapsedRealtimeOffsetMs = j;
        this.maxSegmentsPerLoad = i3;
        this.maxDurationUsPerLoad = i4;
        this.playerTrackEmsgHandler = playerTrackEmsgHandler;
        this.useCustomTrackSelector = z3;
        this.allowDiscontinuity = z4;
        this.heroDashSetting = heroDashSetting2;
        this.rewindableVideoMode = rewindableVideoMode;
        this.playerEmsgHandler = playerEmsgHandler;
        this.mNetworkAwareSettings = networkAwareSettings;
        this.mLiveLowLatencyDecisions = liveLowLatencyDecisions;
        this.mConnectivityManagerHolder = connectivityManagerHolder;
        this.mMediaChunkSettings = new MediaChunkSettings(heroDashSetting2);
        this.mDebugEventLogger = debugEventLogger;
        this.mEventDispatcher = eventDispatcher;
        this.mRetryCountOn503Error = 0;
        this.mFbSegmentCache = fbSegmentCache;
        this.mVideoPlayMetadata = videoPlayMetadata;
        this.mErrorReporter = errorReporter;
        this.mLatencyManagerTransferListener = transferListener;
        long periodDurationUs = dashManifest.getPeriodDurationUs(i);
        long j2 = dashManifest.getPeriod(i).startMs;
        this.liveEdgeTimeUs = -9223372036854775807L;
        ArrayList<Representation> representations = getRepresentations();
        this.representationHolders = new RepresentationHolder[trackSelection.length()];
        int i5 = 0;
        while (i5 < this.representationHolders.length) {
            Representation representation = representations.get(trackSelection2.getIndexInTrackGroup(i5));
            int i6 = i5;
            this.representationHolders[i6] = new RepresentationHolder(j2, periodDurationUs, i2, representation, z, z2, playerTrackEmsgHandler, z4, z5, this.mDebugEventLogger, heroDashSetting2.enableEmsgPtsAlignment);
            this.mRepresentationHolderMap.put(representation.format.id, this.representationHolders[i6]);
            i5 = i6 + 1;
            heroDashSetting2 = heroDashSetting2;
            representations = representations;
            j2 = j2;
            trackSelection2 = trackSelection;
        }
        this.mDelayResponseUtil = new DelayResponseUtil(heroDashSetting2.bandwidthEstimationSetting, i2);
    }

    private boolean captureSegmentTimelineGap(long j, Map<String, List<String>> map) throws NumberFormatException {
        try {
            List<String> list = map.get("x-fb-next-valid-segment-id");
            if (list != null && list.size() > 0) {
                long j2 = Long.parseLong(list.get(0));
                if (j2 > j) {
                    int i = this.heroDashSetting.numPredictedSegmentsToMap;
                    while (i > 0 && j2 > j) {
                        this.segmentTimelineGapMapping.put(Long.valueOf(j), Long.valueOf(j2));
                        i--;
                        j++;
                    }
                    return true;
                }
            }
        } catch (NumberFormatException unused) {
        }
        return false;
    }

    @Override // com.google.android.exoplayer2.source.chunk.ChunkSource
    public final long getAdjustedSeekPositionUs(long j, SeekParameters seekParameters) {
        for (RepresentationHolder representationHolder : this.representationHolders) {
            if (representationHolder.segmentIndex != null) {
                long segmentNum = representationHolder.getSegmentNum(j);
                long segmentStartTimeUs = representationHolder.getSegmentStartTimeUs(segmentNum);
                return seekParameters.resolveSeekPositionUs(j, segmentStartTimeUs, (segmentStartTimeUs >= j || segmentNum >= representationHolder.getLastSegmentNumber()) ? segmentStartTimeUs : representationHolder.getSegmentStartTimeUs(segmentNum + 1));
            }
        }
        return j;
    }

    /* JADX WARN: Removed duplicated region for block: B:83:0x027c  */
    @Override // com.google.android.exoplayer2.source.dash.DashChunkSource
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void updateManifest(com.google.android.exoplayer2.source.dash.manifest.DashManifest r25, int r26) throws java.lang.NumberFormatException, com.google.android.exoplayer2.source.BehindLiveWindowException {
        /*
            Method dump skipped, instructions count: 756
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.android.exoplayer2.source.dash.DefaultDashChunkSource.updateManifest(com.google.android.exoplayer2.source.dash.manifest.DashManifest, int):void");
    }

    @Override // com.google.android.exoplayer2.source.chunk.ChunkSource
    public final void maybeThrowError() throws IOException {
        IOException iOException = this.fatalError;
        if (iOException != null) {
            throw iOException;
        }
        this.manifestLoaderErrorThrower.maybeThrowError();
    }

    @Override // com.google.android.exoplayer2.source.chunk.ChunkSource
    public final boolean hasFatalError() {
        return this.fatalError != null;
    }

    @Override // com.google.android.exoplayer2.source.chunk.ChunkSource
    public final int getPreferredQueueSize(long j, List<? extends MediaChunk> list) {
        if (this.fatalError != null || this.trackSelection.length() < 2) {
            return list.size();
        }
        return this.trackSelection.evaluateQueueSize(j, list);
    }

    @Override // com.google.android.exoplayer2.source.chunk.ChunkSource
    public final ConnectivityManagerHolder getConnectivityManagerHolder() {
        return this.mConnectivityManagerHolder;
    }

    /* JADX WARN: Removed duplicated region for block: B:147:0x03f1  */
    /* JADX WARN: Removed duplicated region for block: B:180:0x0458  */
    /* JADX WARN: Removed duplicated region for block: B:183:0x045f  */
    /* JADX WARN: Removed duplicated region for block: B:187:0x0473  */
    /* JADX WARN: Removed duplicated region for block: B:191:0x047e  */
    /* JADX WARN: Removed duplicated region for block: B:194:0x0484  */
    /* JADX WARN: Removed duplicated region for block: B:204:0x049a A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:213:0x04f3 A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:216:0x04f9  */
    /* JADX WARN: Removed duplicated region for block: B:218:0x04fc  */
    /* JADX WARN: Removed duplicated region for block: B:219:0x04fe A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:263:0x05e4  */
    /* JADX WARN: Removed duplicated region for block: B:267:0x05f0  */
    /* JADX WARN: Removed duplicated region for block: B:43:0x00e2  */
    /* JADX WARN: Removed duplicated region for block: B:75:0x0208  */
    @Override // com.google.android.exoplayer2.source.chunk.ChunkSource
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void getNextChunk(com.google.android.exoplayer2.source.chunk.MediaChunk r60, long r61, long r63, long r65, com.google.android.exoplayer2.source.chunk.ChunkHolder r67, long r68) {
        /*
            Method dump skipped, instructions count: 1850
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.android.exoplayer2.source.dash.DefaultDashChunkSource.getNextChunk(com.google.android.exoplayer2.source.chunk.MediaChunk, long, long, long, com.google.android.exoplayer2.source.chunk.ChunkHolder, long):void");
    }

    private HashMap<Integer, SegmentCachePresence> getCachedSegments() {
        SegmentCachePresence segmentCachePresence;
        HashMap<Integer, SegmentCachePresence> map = new HashMap<>();
        for (FbSegmentCache.CacheEntry cacheEntry : this.mFbSegmentCache.getCachedSegments(this.mVideoPlayMetadata.videoId)) {
            if (map.containsKey(Integer.valueOf(cacheEntry.predictedNumber))) {
                segmentCachePresence = map.get(Integer.valueOf(cacheEntry.predictedNumber));
            } else {
                segmentCachePresence = new SegmentCachePresence(this, (byte) 0);
            }
            if (cacheEntry.trackType == 1) {
                segmentCachePresence.hasAudio = true;
            } else if (cacheEntry.trackType == 2) {
                segmentCachePresence.hasVideo = true;
            }
            map.put(Integer.valueOf(cacheEntry.predictedNumber), segmentCachePresence);
        }
        return map;
    }

    @Override // com.google.android.exoplayer2.source.chunk.ChunkSource
    public final long getMinimumLoadPosition(MediaChunk mediaChunk, long j) {
        RepresentationHolder representationHolder;
        long segmentNum;
        if (!this.manifest.dynamic || ((mediaChunk == null && j == -9223372036854775807L) || this.mLiveLowLatencyDecisions == null)) {
            return -9223372036854775807L;
        }
        if (mediaChunk == null) {
            representationHolder = this.representationHolders[0];
            if (representationHolder.getSegmentCount() == 0 || representationHolder.getSegmentCount() == -1) {
                return -9223372036854775807L;
            }
        } else {
            representationHolder = this.representationHolders[this.trackSelection.getSelectedIndex()];
        }
        long j2 = mediaChunk != null ? mediaChunk.endTimeUs : j;
        if (mediaChunk != null) {
            segmentNum = mediaChunk.getNextChunkIndex();
        } else {
            segmentNum = getSegmentNum(j);
        }
        long j3 = segmentNum;
        Assertions.checkNotNull(representationHolder.segmentIndex);
        Pair<Long, Long> firstAndLastAvailableSegmentNum = getFirstAndLastAvailableSegmentNum(representationHolder);
        long segmentStartTimeUs = representationHolder.getSegmentStartTimeUs(((Long) firstAndLastAvailableSegmentNum.first).longValue());
        long segmentEndTimeUs = representationHolder.getSegmentEndTimeUs(((Long) firstAndLastAvailableSegmentNum.second).longValue());
        boolean z = this.heroDashSetting.latencyControllerBypassLimits && (this.heroDashSetting.edgeLatencyAllLiveMs > 0 || this.heroDashSetting.edgeLatencyAllLiveToleranceMs > 0 || this.heroDashSetting.edgeLatencyOnDiscontinuityMs > 0 || this.mLiveLowLatencyDecisions.liveEdgeLoadCursorDistanceMs.get() != -9223372036854775807L || this.mLiveLowLatencyDecisions.liveEdgeLoadCursorToleranceMs.get() != -9223372036854775807L);
        long jElapsedRealtime = SystemClock.elapsedRealtime();
        if (!z && this.heroDashSetting.enableLiveJumpRateLimiter) {
            LiveLowLatencyDecisions liveLowLatencyDecisions = this.mLiveLowLatencyDecisions;
            if (!(liveLowLatencyDecisions.mLiveJumpRateLimiter != null ? liveLowLatencyDecisions.mLiveJumpRateLimiter.checkIfCanBeAccepted(jElapsedRealtime) : false)) {
                return -9223372036854775807L;
            }
        }
        long minimumLoadPosition = this.trackSelection.getMinimumLoadPosition(j2, j3, this.manifest.dynamic, this.manifest.fbIsLiveTemplated, this.rewindableVideoMode, segmentStartTimeUs, segmentEndTimeUs, ((Long) firstAndLastAvailableSegmentNum.first).longValue(), ((Long) firstAndLastAvailableSegmentNum.second).longValue(), this.allowDiscontinuity, this.mLiveLowLatencyDecisions.jumpOnDiscontinuityDistanceMs.get(), this.mLiveLowLatencyDecisions.liveEdgeLoadCursorDistanceMs.get(), this.mLiveLowLatencyDecisions.liveEdgeLoadCursorToleranceMs.get(), this);
        if (!z && this.heroDashSetting.enableLiveJumpRateLimiter && minimumLoadPosition != -9223372036854775807L) {
            LiveLowLatencyDecisions liveLowLatencyDecisions2 = this.mLiveLowLatencyDecisions;
            if (liveLowLatencyDecisions2.mLiveJumpRateLimiter != null) {
                liveLowLatencyDecisions2.mLiveJumpRateLimiter.maybeAcceptJumpBySeek(jElapsedRealtime);
            }
        }
        return minimumLoadPosition;
    }

    @Override // com.google.android.exoplayer2.source.chunk.ChunkSource
    public final long getSegmentNum(long j) {
        return this.representationHolders[this.trackSelection.getSelectedIndex()].getSegmentNum(j);
    }

    public final long getNextSegmentNum(MediaChunk mediaChunk, RepresentationHolder representationHolder, long j) {
        return getNextSegmentNum(mediaChunk, representationHolder, j, null, -9223372036854775807L);
    }

    /* JADX WARN: Removed duplicated region for block: B:27:0x0098  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private long getNextSegmentNum(com.google.android.exoplayer2.source.chunk.MediaChunk r20, com.google.android.exoplayer2.source.dash.DefaultDashChunkSource.RepresentationHolder r21, long r22, com.google.android.exoplayer2.source.chunk.ChunkHolder r24, long r25) {
        /*
            Method dump skipped, instructions count: 351
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.android.exoplayer2.source.dash.DefaultDashChunkSource.getNextSegmentNum(com.google.android.exoplayer2.source.chunk.MediaChunk, com.google.android.exoplayer2.source.dash.DefaultDashChunkSource$RepresentationHolder, long, com.google.android.exoplayer2.source.chunk.ChunkHolder, long):long");
    }

    private long getSegmentNumFromCache(RepresentationHolder representationHolder, long j) {
        int i;
        HashMap<Integer, SegmentCachePresence> cachedSegments = getCachedSegments();
        int iIntValue = 0;
        for (Map.Entry<Integer, SegmentCachePresence> entry : cachedSegments.entrySet()) {
            if (entry.getValue().isFullCached() && entry.getKey().intValue() > iIntValue) {
                iIntValue = entry.getKey().intValue();
            }
        }
        int i2 = iIntValue;
        while (true) {
            i = (iIntValue - i2) + 1;
            if (i >= this.heroDashSetting.predictiveDashSetting.minSegmentsInCacheToStart || i2 <= 1) {
                break;
            }
            int i3 = i2 - 1;
            if (!cachedSegments.containsKey(Integer.valueOf(i3)) || !cachedSegments.get(Integer.valueOf(i3)).isFullCached()) {
                break;
            }
            i2--;
        }
        long segmentNumFromPredictedNum = representationHolder.getSegmentNumFromPredictedNum(i2);
        return segmentNumFromPredictedNum > j ? (this.heroDashSetting.predictiveDashSetting.allowLessThanMinSegmentsInCache || i == this.heroDashSetting.predictiveDashSetting.minSegmentsInCacheToStart) ? segmentNumFromPredictedNum : j : j;
    }

    @Override // com.google.android.exoplayer2.source.chunk.ChunkSource
    public void onChunkLoadCompleted(Chunk chunk) {
        SeekMap seekMap;
        this.sequentialFailCount = 0L;
        this.lastFailedChunkEndTimeUs = -9223372036854775807L;
        this.mRetryCountOn503Error = 0;
        this.lastError = null;
        if (chunk instanceof InitializationChunk) {
            RepresentationHolder representationHolder = this.representationHolders[this.trackSelection.indexOf(((InitializationChunk) chunk).trackFormat)];
            if (representationHolder.segmentIndex == null && (seekMap = representationHolder.extractorWrapper.seekMap) != null) {
                representationHolder.segmentIndex = new DashWrappingSegmentIndex((ChunkIndex) seekMap);
                this.trackDurationUs = seekMap.getDurationUs();
            }
        }
        PlayerEmsgHandler.PlayerTrackEmsgHandler playerTrackEmsgHandler = this.playerTrackEmsgHandler;
        if (playerTrackEmsgHandler != null) {
            PlayerEmsgHandler playerEmsgHandler = PlayerEmsgHandler.this;
            if (playerEmsgHandler.lastLoadedChunkEndTimeUs != -9223372036854775807L || chunk.endTimeUs > playerEmsgHandler.lastLoadedChunkEndTimeUs) {
                playerEmsgHandler.lastLoadedChunkEndTimeUs = chunk.endTimeUs;
            }
        }
        this.partiallyDeliveredSegmentErrors = 0L;
        HashMap<String, Object> extraForLogging = getExtraForLogging();
        if (chunk instanceof MediaChunk) {
            extraForLogging.put("segment_identifier", Long.valueOf(((MediaChunk) chunk).chunkIndex));
        }
        extraForLogging.put("start_time_us", Long.valueOf(chunk.startTimeUs));
        extraForLogging.put("end_time_us", Long.valueOf(chunk.endTimeUs));
    }

    private void addUsefulManifestProperties(HashMap<String, Object> map) {
        if (this.manifest == null) {
            map.put("manifest", "null");
            return;
        }
        HashMap map2 = new HashMap();
        HashMap map3 = new HashMap();
        HashMap map4 = new HashMap();
        map.put("manifest_type", this.manifest.dynamic ? "dynamic" : "static");
        for (int i = 0; i < this.manifest.getPeriodCount(); i++) {
            Iterator<AdaptationSet> it = this.manifest.getPeriod(i).adaptationSets.iterator();
            while (it.hasNext()) {
                for (Representation representation : it.next().representations) {
                    if (representation instanceof Representation.MultiSegmentRepresentation) {
                        Representation.MultiSegmentRepresentation multiSegmentRepresentation = (Representation.MultiSegmentRepresentation) representation;
                        String str = multiSegmentRepresentation.format.id;
                        if (str != null) {
                            map2.put(str, Integer.valueOf(multiSegmentRepresentation.getPredictedEndNumber()));
                            map3.put(str, Integer.valueOf(multiSegmentRepresentation.format.bitrate));
                            map4.put(str, Integer.valueOf(multiSegmentRepresentation.format.mFbFormatExtension.fbMaxBandwidth));
                        }
                    }
                }
            }
        }
        map.put("end_numbers", map2);
        map.put("bitrates", map3);
        map.put("max_bandwidths", map4);
    }

    private int getPreviousSkippedSegmentCount(long j) {
        long j2 = j - 1;
        Long l = this.segmentTimelineGapMapping.get(Long.valueOf(j2));
        int i = 0;
        while (l != null) {
            j2--;
            i++;
            l = this.segmentTimelineGapMapping.get(Long.valueOf(j2));
        }
        return i;
    }

    @Override // com.google.android.exoplayer2.source.chunk.ChunkSource
    public final boolean onChunkLoadError(Chunk chunk, boolean z, boolean z2, long j, Exception exc) throws NumberFormatException {
        String str;
        RepresentationHolder representationHolder;
        int segmentCount;
        boolean z3;
        String str2;
        PlayerEmsgHandler playerEmsgHandler;
        boolean z4;
        HashMap<String, Object> extraForLogging = getExtraForLogging();
        addUsefulManifestProperties(extraForLogging);
        extraForLogging.put("is_predicted", Boolean.valueOf(chunk.dataSpec.fbDataSpecExtension.isPredictedURL));
        extraForLogging.put("segment_predicted_number", Integer.valueOf(chunk.dataSpec.fbDataSpecExtension.expectedPredictedNumber));
        if (exc != null) {
            extraForLogging.put("exception", exc.getLocalizedMessage());
            StringWriter stringWriter = new StringWriter();
            exc.printStackTrace(new PrintWriter(stringWriter));
            extraForLogging.put("stack_trace", stringWriter.toString());
        }
        if (!z) {
            extraForLogging.put("reason", "non_cancelable");
            extraForLogging.put("cancel", Boolean.FALSE);
            return false;
        }
        if (!this.heroDashSetting.disableNetworkErrorCountInChunkSource) {
            this.sequentialFailCount++;
        }
        boolean z5 = this.lastFailedChunkEndTimeUs != chunk.endTimeUs;
        this.lastFailedChunkEndTimeUs = chunk.endTimeUs;
        boolean z6 = exc instanceof HttpDataSource.InvalidResponseCodeException;
        int i = 404;
        if (z6) {
            HttpDataSource.InvalidResponseCodeException invalidResponseCodeException = (HttpDataSource.InvalidResponseCodeException) exc;
            boolean zOneSemanticsObserved = OneSemanticUtil.oneSemanticsObserved(invalidResponseCodeException.headerFields, this.heroDashSetting);
            extraForLogging.put("response_code", Integer.valueOf(invalidResponseCodeException.responseCode));
            int i2 = invalidResponseCodeException.responseCode;
            if (i2 == 404) {
                z3 = zOneSemanticsObserved;
                if (this.heroDashSetting.disableNetworkErrorCountInChunkSource) {
                    this.sequentialFailCount++;
                }
                if (chunk instanceof BaseMediaChunk) {
                    BaseMediaChunk baseMediaChunk = (BaseMediaChunk) chunk;
                    str2 = "reason";
                    if (baseMediaChunk.predictedNum > 0) {
                        captureSegmentTimelineGap(baseMediaChunk.predictedNum, invalidResponseCodeException.headerFields);
                    }
                } else {
                    str2 = "reason";
                }
                i = 404;
            } else {
                z3 = zOneSemanticsObserved;
                str2 = "reason";
            }
            if (i2 == i) {
                String str3 = str2;
                if (this.sequentialFailCount < this.heroDashSetting.chunkSourceRetryMaximum) {
                    PlayerEmsgHandler playerEmsgHandler2 = this.playerEmsgHandler;
                    if (playerEmsgHandler2 != null) {
                        z4 = true;
                        if (playerEmsgHandler2.maybeRefreshManifestOnLoadingError(chunk, true)) {
                            this.liveBroadcastInterruptPauseLoading = true;
                            extraForLogging.put("cancel", "true");
                            extraForLogging.put(str3, "requested_manifest_refresh");
                            return true;
                        }
                        str = str3;
                    } else {
                        str = str3;
                        z4 = true;
                    }
                    if (this.manifest.dynamic) {
                        extraForLogging.put("cancel", "true");
                        extraForLogging.put(str, "dynamic_manifest");
                        return z4;
                    }
                } else {
                    str = str3;
                }
            } else {
                str = str2;
            }
            if (i2 == 404 && !this.manifest.dynamic && chunk.dataSpec.fbDataSpecExtension.isPredictedURL && this.heroDashSetting.ignore404AfterStreamEnd) {
                extraForLogging.put(str, "static_manifest_and_predicted");
                extraForLogging.put("cancel", Boolean.TRUE);
                return true;
            }
            if (i2 == 410 || i2 == 417 || i2 == 404 || i2 == 403) {
                this.fatalError = invalidResponseCodeException;
                extraForLogging.put(str, "fatal");
                extraForLogging.put("cancel", Boolean.TRUE);
                return true;
            }
            if (i2 == 504 && (playerEmsgHandler = this.playerEmsgHandler) != null && playerEmsgHandler.maybeRefreshManifestOnLoadingError(chunk, z5)) {
                this.liveBroadcastInterruptPauseLoading = true;
                extraForLogging.put(str, "504");
                extraForLogging.put("cancel", Boolean.TRUE);
                return true;
            }
            if (this.sequentialFailCount >= this.heroDashSetting.chunkSourceRetryMaximum) {
                this.fatalError = invalidResponseCodeException;
                extraForLogging.put(str, "too_many_retries");
                extraForLogging.put("cancel", Boolean.TRUE);
                extraForLogging.put("exception", invalidResponseCodeException);
                return true;
            }
            if (i2 == 503 && (z3 || this.heroDashSetting.shouldAlwaysDo503Retry)) {
                this.mRetryCountOn503Error++;
                extraForLogging.put(str, "one_503");
                if (this.trackType != 3 && this.heroDashSetting.maxAllowed503RetryCount > 0 && this.mRetryCountOn503Error >= this.heroDashSetting.maxAllowed503RetryCount) {
                    this.fatalError = invalidResponseCodeException;
                    extraForLogging.put("cancel", Boolean.TRUE);
                    extraForLogging.put("exception", invalidResponseCodeException);
                    return true;
                }
                extraForLogging.put("cancel", Boolean.FALSE);
                return false;
            }
            if (i2 == 416 && z3) {
                extraForLogging.put(str, "416");
                extraForLogging.put("cancel", Boolean.TRUE);
                return true;
            }
            if (i2 != 500 && z3 && this.heroDashSetting.enableOneSemanticsLoaderRetry) {
                extraForLogging.put(str, "one_semantics");
                extraForLogging.put("cancel", Boolean.FALSE);
                return false;
            }
        } else {
            str = "reason";
        }
        if (this.heroDashSetting.advanceSegmentOnNetworkErrors > 0 && (exc instanceof HttpDataSource.HttpDataSourceException)) {
            this.partiallyDeliveredSegmentErrors++;
            int previousSkippedSegmentCount = getPreviousSkippedSegmentCount(chunk.dataSpec.fbDataSpecExtension.expectedPredictedNumber);
            boolean z7 = this.partiallyDeliveredSegmentErrors > this.heroDashSetting.advanceSegmentOnNetworkErrors && ((long) previousSkippedSegmentCount) <= this.heroDashSetting.maxSegmentsToAdvance;
            extraForLogging.put(str, "http_data_error");
            extraForLogging.put("cancel", Boolean.valueOf(z7));
            extraForLogging.put("expected_predicted_number", Integer.valueOf(chunk.dataSpec.fbDataSpecExtension.expectedPredictedNumber));
            extraForLogging.put("partially_delivered", Long.valueOf(this.partiallyDeliveredSegmentErrors));
            extraForLogging.put("segments_advanced", Integer.valueOf(previousSkippedSegmentCount));
            extraForLogging.put("error_count", Long.valueOf(this.partiallyDeliveredSegmentErrors));
            if (z7) {
                this.partiallyDeliveredSegmentErrors = 0L;
                this.segmentTimelineGapMapping.put(Long.valueOf(chunk.dataSpec.fbDataSpecExtension.expectedPredictedNumber), Long.valueOf(chunk.dataSpec.fbDataSpecExtension.expectedPredictedNumber + 1));
                this.lastAdvancedPredictedNum = chunk.dataSpec.fbDataSpecExtension.expectedPredictedNumber;
                PlayerEmsgHandler playerEmsgHandler3 = this.playerEmsgHandler;
                if (playerEmsgHandler3 != null) {
                    playerEmsgHandler3.maybeRefreshManifestOnLoadingError(chunk, true);
                }
                if (this.mErrorReporter != null) {
                    StringWriter stringWriter2 = new StringWriter();
                    exc.printStackTrace(new PrintWriter(stringWriter2));
                    this.mErrorReporter.reportWarning("NETWORK_SOURCE", "ERROR_IO", String.format("SkipSegmentOnError: PredictedNumber=%s, Exception=%s", Integer.valueOf(chunk.dataSpec.fbDataSpecExtension.expectedPredictedNumber), stringWriter2.toString()));
                }
            }
            return z7;
        }
        PlayerEmsgHandler.PlayerTrackEmsgHandler playerTrackEmsgHandler = this.playerTrackEmsgHandler;
        if (playerTrackEmsgHandler != null && PlayerEmsgHandler.this.maybeRefreshManifestOnLoadingError(chunk, false)) {
            extraForLogging.put(str, "fall_through_manifest_refrsh");
            extraForLogging.put("cancel", Boolean.TRUE);
            return true;
        }
        if (!this.manifest.dynamic && (chunk instanceof MediaChunk) && z6 && ((HttpDataSource.InvalidResponseCodeException) exc).responseCode == 404 && (segmentCount = (representationHolder = this.representationHolders[this.trackSelection.indexOf(chunk.trackFormat)]).getSegmentCount()) != -1 && segmentCount != 0 && ((MediaChunk) chunk).getNextChunkIndex() > (representationHolder.getFirstSegmentNum() + segmentCount) - 1) {
            this.missingLastSegment = true;
            extraForLogging.put(str, "missing_segment_workaround");
            extraForLogging.put("cancel", Boolean.TRUE);
            return true;
        }
        Boolean boolValueOf = null;
        if (z2) {
            if (j != -9223372036854775807L) {
                TrackSelection trackSelection = this.trackSelection;
                boolValueOf = Boolean.valueOf(trackSelection.blockList(trackSelection.indexOf(chunk.trackFormat), j));
            }
        } else if (ChunkedTrackBlockListUtil.shouldBlockList(exc)) {
            TrackSelection trackSelection2 = this.trackSelection;
            boolValueOf = Boolean.valueOf(ChunkedTrackBlockListUtil.maybeBlockListTrack(trackSelection2, trackSelection2.indexOf(chunk.trackFormat), exc));
        }
        String str4 = TAG;
        Object[] objArr = new Object[4];
        objArr[0] = boolValueOf;
        objArr[1] = Boolean.valueOf(z2);
        objArr[2] = chunk.trackFormat;
        objArr[3] = z6 ? Integer.valueOf(((HttpDataSource.InvalidResponseCodeException) exc).responseCode) : "N/A";
        Log.w(str4, String.format("BlockListTrack: blockListed=%s, skipChunkedTrackBlockListUtil=%b, chunk.trackFormat=%s, responseCode=%s", objArr));
        if (Boolean.FALSE.equals(boolValueOf) && ErrorCallbackHolder.INSTANCE.errorCallback != null) {
            String.valueOf(((HttpDataSource.InvalidResponseCodeException) exc).responseCode);
            StringBuilder sb = new StringBuilder();
            sb.append(exc.getMessage());
            sb.append(", format=");
            sb.append(chunk.trackFormat);
            sb.append(", blocklisting failed");
        }
        if (boolValueOf != null) {
            int iIndexOf = this.trackSelection.indexOf(chunk.trackFormat);
            this.mLastBlockedTrackIndex = boolValueOf.booleanValue() ? iIndexOf : -1;
            this.lastError = (IOException) exc;
            MediaSourceEventListener.EventDispatcher eventDispatcher = this.mEventDispatcher;
            if (eventDispatcher != null) {
                eventDispatcher.onErrorRecoveryAttempt((HttpDataSource.InvalidResponseCodeException) exc, this.representationHolders[iIndexOf].representation.baseUrl, String.format("BlockListTrack:[%b, %d of %d, %s]", boolValueOf, Integer.valueOf(iIndexOf), Integer.valueOf(this.trackSelection.length()), chunk.trackFormat.toString()));
            }
            if (this.heroDashSetting.enable500R1FallbackLogging) {
                HashMap<String, Object> extraForLogging2 = getExtraForLogging();
                extraForLogging2.put("track_index", Integer.valueOf(iIndexOf));
                extraForLogging2.put("track_format", chunk.trackFormat.toString());
                extraForLogging2.put("track_selection", Integer.valueOf(this.trackSelection.hashCode()));
                extraForLogging2.put("block_succeeded", boolValueOf);
                extraForLogging2.put("status_code", Integer.valueOf(((HttpDataSource.InvalidResponseCodeException) exc).responseCode));
                extraForLogging2.put("skip_chunked_track_blocklist_util", Boolean.valueOf(z2));
            }
        }
        boolean zEquals = Boolean.TRUE.equals(boolValueOf);
        extraForLogging.put(str, z2 ? "skip_chunked_track_block" : "maybe_block_list_track");
        extraForLogging.put("cancel", Boolean.valueOf(zEquals));
        return zEquals;
    }

    @Override // com.google.android.exoplayer2.source.chunk.ChunkSource
    public final boolean setChunkNetworkPriority(byte b, boolean z) {
        return this.dataSource instanceof DataSourceWithNetworkPriority;
    }

    @Override // com.google.android.exoplayer2.source.chunk.ChunkSource
    public final void resetPredictiveCounter(int i) {
        this.predictiveCounter = Math.min(this.predictiveCounter, 2);
    }

    private void updateBitrates(HashMap<String, Integer> map, HashMap<String, Integer> map2) {
        this.manifest = this.manifest.copyWithBitratesAndMaxBandwidth(map, map2);
        int i = 0;
        while (true) {
            RepresentationHolder[] representationHolderArr = this.representationHolders;
            if (i >= representationHolderArr.length) {
                return;
            }
            String str = representationHolderArr[i].representation.format.id;
            if (map.containsKey(str)) {
                Integer numValueOf = map.get(str);
                Integer numValueOf2 = map2.get(str);
                if ((numValueOf != null || numValueOf2 != null) && (this.representationHolders[i].representation instanceof Representation.MultiSegmentRepresentation)) {
                    Representation.MultiSegmentRepresentation multiSegmentRepresentation = (Representation.MultiSegmentRepresentation) this.representationHolders[i].representation;
                    HashMap<String, Object> extraForLogging = getExtraForLogging();
                    extraForLogging.put("old_bitrate", Integer.valueOf(multiSegmentRepresentation.format.bitrate));
                    extraForLogging.put("new_bitrate", numValueOf);
                    extraForLogging.put("old_maxbandwidth", Integer.valueOf(multiSegmentRepresentation.format.mFbFormatExtension.fbMaxBandwidth));
                    extraForLogging.put("new_maxbandwidth", numValueOf2);
                    extraForLogging.put("format", str);
                    extraForLogging.put("set", Boolean.valueOf(!this.heroDashSetting.dynamicInfoSetting.parseNoAssignDinfoBitrate));
                    if (numValueOf == null) {
                        numValueOf = Integer.valueOf(multiSegmentRepresentation.format.bitrate);
                    }
                    if (numValueOf2 == null) {
                        numValueOf2 = Integer.valueOf(multiSegmentRepresentation.format.mFbFormatExtension.fbMaxBandwidth);
                    }
                    Representation.MultiSegmentRepresentation multiSegmentRepresentationCopyWithFormat = multiSegmentRepresentation.copyWithFormat(multiSegmentRepresentation.format.copyWithBitrateAndMaxBandwdith(numValueOf.intValue(), numValueOf2.intValue()));
                    if (!this.heroDashSetting.dynamicInfoSetting.parseNoAssignDinfoBitrate) {
                        this.representationHolders[i].representation = multiSegmentRepresentationCopyWithFormat;
                    }
                }
            }
            i++;
        }
    }

    private void updateBitratesFromDynamicInfo(HashMap<String, Object> map) throws NumberFormatException {
        HashMap<String, Integer> mapExtractBitratesFromDinfo;
        HashMap<String, Integer> mapExtractBitratesFromDinfo2;
        if (!this.heroDashSetting.dynamicInfoSetting.dinfoUpdateBitrates) {
            mapExtractBitratesFromDinfo = emptyHashMap;
        } else {
            mapExtractBitratesFromDinfo = DynamicInfoUtil.extractBitratesFromDinfo("bitrates", map);
        }
        if (!this.heroDashSetting.dynamicInfoSetting.dinfoUpdateMaxBandwidth) {
            mapExtractBitratesFromDinfo2 = emptyHashMap;
        } else {
            mapExtractBitratesFromDinfo2 = DynamicInfoUtil.extractBitratesFromDinfo("max-bandwidth", map);
        }
        if (mapExtractBitratesFromDinfo.size() > 0 || mapExtractBitratesFromDinfo2.size() > 0) {
            updateBitrates(mapExtractBitratesFromDinfo, mapExtractBitratesFromDinfo2);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:15:0x0045  */
    /* JADX WARN: Removed duplicated region for block: B:28:0x0073  */
    /* JADX WARN: Removed duplicated region for block: B:9:0x0030  */
    @Override // com.google.android.exoplayer2.upstream.DynamicInfoListener
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onDynamicInfoReceived(java.util.HashMap<java.lang.String, java.lang.Object> r9) throws java.lang.NumberFormatException {
        /*
            r8 = this;
            com.google.android.exoplayer2.source.dash.PlayerEmsgHandler r0 = r8.playerEmsgHandler
            if (r0 == 0) goto L19
            android.os.Handler r1 = r0.handler
            android.os.Handler r0 = r0.handler
            r2 = 1003(0x3eb, float:1.406E-42)
            long r3 = android.os.SystemClock.elapsedRealtime()
            java.lang.Long r3 = java.lang.Long.valueOf(r3)
            android.os.Message r0 = r0.obtainMessage(r2, r3)
            r1.sendMessage(r0)
        L19:
            long r0 = android.os.SystemClock.elapsedRealtime()
            r8.mLastDynamicInfoReceivedMs = r0
            com.facebook.video.heroplayer.exocustom.HeroDashSetting r0 = r8.heroDashSetting
            com.facebook.video.heroplayer.exocustom.DynamicInfoSetting r0 = r0.dynamicInfoSetting
            boolean r0 = r0.dinfoStateManifestRefresh
            r1 = 1
            java.lang.String r2 = "state"
            if (r0 == 0) goto L45
            boolean r0 = r9.containsKey(r2)
            if (r0 != 0) goto L32
        L30:
            r0 = 1
            goto L43
        L32:
            java.lang.Object r0 = r9.get(r2)
            boolean r3 = r0 instanceof java.lang.String
            if (r3 != 0) goto L3b
            goto L30
        L3b:
            java.lang.String r0 = (java.lang.String) r0
            java.lang.String r3 = "LIVE"
            boolean r0 = r0.equalsIgnoreCase(r3)
        L43:
            if (r0 == 0) goto L73
        L45:
            com.facebook.video.heroplayer.exocustom.HeroDashSetting r0 = r8.heroDashSetting
            com.facebook.video.heroplayer.exocustom.DynamicInfoSetting r0 = r0.dynamicInfoSetting
            java.lang.String[] r0 = r0.dinfoStatesToForceRefresh
            boolean r3 = r9.containsKey(r2)
            r4 = 0
            if (r3 == 0) goto L71
            if (r0 != 0) goto L55
            goto L71
        L55:
            java.lang.Object r2 = r9.get(r2)
            boolean r3 = r2 instanceof java.lang.String
            if (r3 == 0) goto L71
            int r3 = r0.length
            r5 = 0
        L5f:
            if (r5 >= r3) goto L71
            r6 = r0[r5]
            r7 = r2
            java.lang.String r7 = (java.lang.String) r7
            boolean r6 = r6.equalsIgnoreCase(r7)
            if (r6 == 0) goto L6e
            r4 = 1
            goto L71
        L6e:
            int r5 = r5 + 1
            goto L5f
        L71:
            if (r4 == 0) goto L85
        L73:
            com.google.android.exoplayer2.source.dash.PlayerEmsgHandler r0 = r8.playerEmsgHandler
            if (r0 == 0) goto L85
            android.os.Handler r1 = r0.handler
            android.os.Handler r0 = r0.handler
            r2 = 1002(0x3ea, float:1.404E-42)
            r3 = 0
            android.os.Message r0 = r0.obtainMessage(r2, r3)
            r1.sendMessage(r0)
        L85:
            r8.updateBitratesFromDynamicInfo(r9)
            r8.mLastDynamicProperties = r9
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.android.exoplayer2.source.dash.DefaultDashChunkSource.onDynamicInfoReceived(java.util.HashMap):void");
    }

    @Override // com.google.android.exoplayer2.upstream.DynamicInfoListener
    public final void onPredictedMappingReceived(long j, long j2) {
        if (j2 > j) {
            this.segmentTimelineGapMapping.put(Long.valueOf(j), Long.valueOf(j2));
        }
    }

    @Override // com.google.android.exoplayer2.upstream.DynamicInfoListener
    public final void onTransferEnd() {
        TransferListener<Object> transferListener = this.mLatencyManagerTransferListener;
        if (transferListener == null || this.trackType != 2) {
            return;
        }
        transferListener.onTransferEnd(null, null, true);
    }

    public final Map<String, RepresentationHolder> getRepresentationHoldersMap() {
        return this.mRepresentationHolderMap;
    }

    private Pair<Long, Long> getFirstAndLastAvailableSegmentNum(RepresentationHolder representationHolder) {
        long segmentNum;
        long firstSegmentNum = representationHolder.getFirstSegmentNum();
        int segmentCount = representationHolder.getSegmentCount();
        if (segmentCount == -1) {
            long nowUnixTimeUs = (getNowUnixTimeUs() - Util.msToUs(this.manifest.availabilityStartTimeMs)) - Util.msToUs(this.manifest.getPeriod(this.periodIndex).startMs);
            if (this.manifest.timeShiftBufferDepthMs != -9223372036854775807L) {
                firstSegmentNum = Math.max(firstSegmentNum, representationHolder.getSegmentNum(nowUnixTimeUs - Util.msToUs(this.manifest.timeShiftBufferDepthMs)));
            }
            segmentNum = representationHolder.getSegmentNum(nowUnixTimeUs);
        } else {
            segmentNum = segmentCount + firstSegmentNum;
        }
        return new Pair<>(Long.valueOf(firstSegmentNum), Long.valueOf(segmentNum - 1));
    }

    public final ArrayList<Representation> getRepresentations() {
        List<AdaptationSet> list = this.manifest.getPeriod(this.periodIndex).adaptationSets;
        ArrayList<Representation> arrayList = new ArrayList<>();
        for (int i : this.adaptationSetIndices) {
            arrayList.addAll(list.get(i).representations);
        }
        return arrayList;
    }

    private long getNowUnixTimeUs() {
        long jCurrentTimeMillis;
        if (this.elapsedRealtimeOffsetMs != 0) {
            jCurrentTimeMillis = SystemClock.elapsedRealtime() + this.elapsedRealtimeOffsetMs;
        } else {
            jCurrentTimeMillis = System.currentTimeMillis();
        }
        return jCurrentTimeMillis * 1000;
    }

    /* JADX WARN: Removed duplicated region for block: B:117:0x033b  */
    /* JADX WARN: Removed duplicated region for block: B:138:0x0383  */
    /* JADX WARN: Removed duplicated region for block: B:141:0x0389  */
    /* JADX WARN: Removed duplicated region for block: B:167:0x0424  */
    /* JADX WARN: Removed duplicated region for block: B:170:0x042a  */
    /* JADX WARN: Removed duplicated region for block: B:173:0x043b  */
    /* JADX WARN: Removed duplicated region for block: B:81:0x028c  */
    /* JADX WARN: Removed duplicated region for block: B:84:0x0296  */
    /* JADX WARN: Removed duplicated region for block: B:95:0x02c9  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private static com.google.android.exoplayer2.source.chunk.Chunk newMediaChunk(com.google.android.exoplayer2.source.dash.DefaultDashChunkSource.RepresentationHolder r66, com.google.android.exoplayer2.source.dash.DefaultDashChunkSource.RepresentationHolder[] r67, com.google.android.exoplayer2.upstream.DataSource r68, int r69, com.google.android.exoplayer2.Format r70, int r71, java.lang.Object r72, long r73, int r75, long r76, long r78, boolean r80, long r81, boolean r83, boolean r84, com.facebook.video.heroplayer.exocustom.DebugEventLogger r85, com.google.android.exoplayer2.source.dash.MediaChunkSettings r86, boolean r87, boolean r88, long r89, boolean r91, boolean r92, com.facebook.video.heroplayer.exocustom.AbrDecisionInfo r93, int r94, long r95, long r97, java.lang.String r99, java.lang.String r100, boolean r101, com.facebook.video.heroplayer.exocustom.LiveLowLatencyDecisions r102, com.google.android.exoplayer2.source.dash.DelayResponseUtil r103, boolean r104) {
        /*
            Method dump skipped, instructions count: 1377
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.android.exoplayer2.source.dash.DefaultDashChunkSource.newMediaChunk(com.google.android.exoplayer2.source.dash.DefaultDashChunkSource$RepresentationHolder, com.google.android.exoplayer2.source.dash.DefaultDashChunkSource$RepresentationHolder[], com.google.android.exoplayer2.upstream.DataSource, int, com.google.android.exoplayer2.Format, int, java.lang.Object, long, int, long, long, boolean, long, boolean, boolean, com.facebook.video.heroplayer.exocustom.DebugEventLogger, com.google.android.exoplayer2.source.dash.MediaChunkSettings, boolean, boolean, long, boolean, boolean, com.facebook.video.heroplayer.exocustom.AbrDecisionInfo, int, long, long, java.lang.String, java.lang.String, boolean, com.facebook.video.heroplayer.exocustom.LiveLowLatencyDecisions, com.google.android.exoplayer2.source.dash.DelayResponseUtil, boolean):com.google.android.exoplayer2.source.chunk.Chunk");
    }

    public static final class RepresentationHolder {
        boolean allowDiscontinuity;
        public ChunkExtractorWrapper extractorWrapper;
        private DebugEventLogger mDebugEventLogger;
        public long periodDurationUs;
        public long periodStartTimeUs;
        public Representation representation;
        public DashSegmentIndex segmentIndex;
        long segmentNumShift;

        public RepresentationHolder(long j, long j2, int i, Representation representation, boolean z, boolean z2, TrackOutput trackOutput, boolean z3, boolean z4, DebugEventLogger debugEventLogger, boolean z5) {
            Extractor fragmentedMp4Extractor;
            List listEmptyList;
            this.mDebugEventLogger = new DebugEventLogger.AnonymousClass1();
            this.periodStartTimeUs = j;
            this.periodDurationUs = j2;
            this.representation = representation;
            this.allowDiscontinuity = z3;
            if (debugEventLogger != null) {
                this.mDebugEventLogger = debugEventLogger;
            }
            String str = representation.format.containerMimeType;
            boolean z6 = true;
            if (MimeTypes.isText(str) || "application/ttml+xml".equals(str)) {
                this.extractorWrapper = null;
            } else {
                if (!str.startsWith("video/webm") && !str.startsWith("audio/webm") && !str.startsWith("application/webm")) {
                    z6 = false;
                }
                if (z6) {
                    try {
                        fragmentedMp4Extractor = (Extractor) Class.forName("com.google.android.exoplayer2.extractor.mkv.MatroskaExtractor").getConstructor(new Class[0]).newInstance(new Object[0]);
                    } catch (Exception e) {
                        throw new RuntimeException(e);
                    }
                } else {
                    int i2 = z ? 4 : 0;
                    if (z2) {
                        listEmptyList = Collections.singletonList(Format.createTextSampleFormat(null, "application/cea-608", 0, null));
                    } else {
                        listEmptyList = Collections.emptyList();
                    }
                    fragmentedMp4Extractor = new FragmentedMp4Extractor(i2, null, null, null, listEmptyList, trackOutput, z4, z5);
                }
                this.extractorWrapper = new ChunkExtractorWrapper(fragmentedMp4Extractor, i, representation.format);
            }
            this.segmentIndex = representation.getIndex();
        }

        public final long getPredictedNumber(long j) {
            return this.segmentIndex.getPredictedNumber(j - this.segmentNumShift);
        }

        public final long getSegmentNumFromPredictedNum(long j) {
            return this.segmentIndex.getSegmentNumberFromPredictedNumber(j) + this.segmentNumShift;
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

        public final boolean isNotBeyondLastSegment(long j) {
            long lastSegmentNumber = getLastSegmentNumber();
            return lastSegmentNumber == -1 || j <= lastSegmentNumber;
        }

        public final boolean isPositionNotBeyondLastSegment(long j) {
            long firstSegmentNum = (this.segmentIndex.getFirstSegmentNum() + getSegmentCount()) - 1;
            return j < (this.periodStartTimeUs + this.segmentIndex.getTimeUs(firstSegmentNum)) + this.segmentIndex.getDurationUs(firstSegmentNum, this.periodDurationUs);
        }

        public final long getLastSegmentNumber() {
            if (getSegmentCount() == -1) {
                return -1L;
            }
            return (getFirstSegmentNum() + getSegmentCount()) - 1;
        }

        public final long getSegmentDuration(long j) throws InvalidSegmentNumberException {
            return this.segmentIndex.getDurationUs(getSegmentNumWithoutShift(j), this.periodDurationUs);
        }

        private long getSegmentNumWithoutShift(long j) throws InvalidSegmentNumberException {
            long j2 = j - this.segmentNumShift;
            if (j2 >= this.segmentIndex.getFirstSegmentNum()) {
                return j2;
            }
            String str = String.format(Locale.US, "Segment number without shift number is behind, segmentNum=%d ,segmentNumShift=%d ,firstSegmentNum=%d", Long.valueOf(j), Long.valueOf(this.segmentNumShift), Long.valueOf(this.segmentIndex.getFirstSegmentNum()));
            Log.d(DefaultDashChunkSource.TAG, str);
            throw new InvalidSegmentNumberException(str);
        }
    }

    public static class InvalidSegmentNumberException extends IOException {
        public InvalidSegmentNumberException(String str) {
            super(str);
        }
    }

    @Override // com.google.android.exoplayer2.source.chunk.ChunkSource
    public final long getTrackDurationUs() {
        return this.trackDurationUs;
    }

    private static String getTrackType(int i) {
        return i == 2 ? "video" : i == 1 ? "audio" : i == 3 ? "text" : String.format("other %s", Integer.valueOf(i));
    }

    private HashMap<String, Object> getExtraForLogging() {
        HashMap<String, Object> map = new HashMap<>();
        map.put("track", getTrackType(this.trackType));
        return map;
    }
}
