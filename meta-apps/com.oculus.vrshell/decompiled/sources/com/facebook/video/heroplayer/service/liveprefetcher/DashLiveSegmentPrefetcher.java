package com.facebook.video.heroplayer.service.liveprefetcher;

import android.annotation.SuppressLint;
import android.content.Context;
import com.facebook.exoplayer.bandwidthestimator.impl.FbTransferMonitor;
import com.facebook.exoplayer.bandwidthestimator.impl.MavericTransferMonitor;
import com.facebook.exoplayer.common.DashChunkMemoryCache;
import com.facebook.exoplayer.common.PlaybackPreferences;
import com.facebook.exoplayer.formatevaluator.CacheSegmentLookupLive;
import com.facebook.exoplayer.formatevaluator.CachedSegmentManager;
import com.facebook.exoplayer.formatevaluator.HeroLiveVideoPrefetchFormatEvaluator;
import com.facebook.exoplayer.formatevaluator.StitchAbrEvaluator;
import com.facebook.exoplayer.formatevaluator.configuration.AbrContextAwareConfiguration;
import com.facebook.exoplayer.monitor.AbrDecision;
import com.facebook.exoplayer.monitor.PrefetchABRInfo;
import com.facebook.exoplayer.monitor.PrefetchAbrMonitor;
import com.facebook.exoplayer.monitor.VpsEventCallback;
import com.facebook.exoplayer.monitor.api.AbrDecisionConstants;
import com.facebook.video.heroplayer.common.ContentProtectionCallback;
import com.facebook.video.heroplayer.common.Util;
import com.facebook.video.heroplayer.exocustom.ConnectivityManagerHolder;
import com.facebook.video.heroplayer.exowrapper.PrefetchInfo;
import com.facebook.video.heroplayer.exowrapper.PrefetchUri;
import com.facebook.video.heroplayer.ipc.VideoMetaData;
import com.facebook.video.heroplayer.setting.AbrSetting;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import com.facebook.video.heroplayer.tigon.common.TigonVideoServiceHelper;
import com.google.android.exoplayer2.Format;
import com.google.android.exoplayer2.upstream.BandwidthMeter;
import com.google.android.exoplayer2.util.Clock;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Iterator;
import java.util.LinkedList;
import java.util.List;
import java.util.concurrent.BlockingQueue;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;
import java.util.concurrent.LinkedBlockingDeque;
import java.util.concurrent.atomic.AtomicBoolean;

@SuppressLint({"BadMethodUse-android.util.Log.v", "BadMethodUse-android.util.Log.d", "BadMethodUse-android.util.Log.i", "BadMethodUse-android.util.Log.w", "BadMethodUse-android.util.Log.e", "BadMethodUse-java.util.concurrent.Executors.newFixedThreadPool"})
/* loaded from: classes.dex */
public class DashLiveSegmentPrefetcher {
    static final String TAG = "DashLiveSegmentPrefetcher";
    AbrContextAwareConfiguration mAbrContextAwareConfiguration;
    AbrSetting mAbrSetting;
    private CachedSegmentManager mCachedSegmentManager;
    boolean mCancelOngoingRequest;
    ConnectivityManagerHolder mConnectivityManagerHolder;
    private final ContentProtectionCallback mContentProtectionCallback;
    private final Context mContext;
    final DashChunkMemoryCache mDashChunkMemoryCache;
    boolean mDisbleTigonBandwidthEstimateLogging;
    boolean mEnableCDNDebugHeaders;
    final boolean mEnableCaseInsensitiveHttpResponseHeaderKey;
    final boolean mEnableMavericAbrBWE;
    boolean mEnableVrlQplLoggingEvents;
    private ExecutorService mExecutorService;
    boolean mForceOneSemanticsHandling;
    int mForceOneSemanticsWaveHandling;
    private HeroLiveVideoPrefetchFormatEvaluator mFormatEvaluator;
    String mOneSemanticsOsParamValue;
    int mPredictedMaxTimeoutMs;
    int mPredictedMinTimeoutMs;
    int mPredictiveDashReadTimeoutMs;
    int mSegmentDurationMultiplier;
    private boolean mShouldFilterHardwareCapabilities;
    boolean mShouldLogInbandTelemetryBweDebugString;
    private boolean mSkipInvalidSamples;
    boolean mSkipSynchronizedUpdatePriority;
    private TigonVideoServiceHelper mTigonVideoServiceHelper;
    final BlockingQueue<SegmentPrefetchEntry> mPrefetchQueue = new LinkedBlockingDeque();
    private final AtomicBoolean mPrefetchThreadStarted = new AtomicBoolean(false);
    public int mHttpRetry = 3;
    public boolean mAbrInstrumentationSampled = false;
    public boolean mSamplePrefetchAbrAtQplLoggerOnly = false;
    public String mUserAgent = "ExoService";

    public DashLiveSegmentPrefetcher(Context context, DashChunkMemoryCache dashChunkMemoryCache, AbrSetting abrSetting, ConnectivityManagerHolder connectivityManagerHolder, HeroPlayerSetting heroPlayerSetting, ContentProtectionCallback contentProtectionCallback, TigonVideoServiceHelper tigonVideoServiceHelper) {
        HeroPlayerSetting heroPlayerSetting2;
        ConnectivityManagerHolder connectivityManagerHolder2;
        BandwidthMeter fbTransferMonitor;
        this.mContext = context;
        this.mDashChunkMemoryCache = dashChunkMemoryCache;
        this.mAbrSetting = abrSetting;
        this.mConnectivityManagerHolder = connectivityManagerHolder;
        this.mCachedSegmentManager = new CachedSegmentManager(null, new CacheSegmentLookupLive(this.mDashChunkMemoryCache), VideoMetaData.VideoRequestType.PREFETCH, heroPlayerSetting);
        this.mEnableMavericAbrBWE = heroPlayerSetting.enableMavericAbrBWE;
        if (abrSetting.shouldUseFreshAbrEvaluatorPerLivePrefetch) {
            heroPlayerSetting2 = heroPlayerSetting;
            connectivityManagerHolder2 = connectivityManagerHolder;
        } else {
            this.mAbrContextAwareConfiguration = new AbrContextAwareConfiguration(abrSetting, connectivityManagerHolder, new PlaybackPreferences(), true, true);
            if (this.mEnableMavericAbrBWE) {
                fbTransferMonitor = new MavericTransferMonitor(tigonVideoServiceHelper, this.mAbrContextAwareConfiguration);
            } else {
                fbTransferMonitor = new FbTransferMonitor(tigonVideoServiceHelper, this.mAbrContextAwareConfiguration);
            }
            heroPlayerSetting2 = heroPlayerSetting;
            connectivityManagerHolder2 = connectivityManagerHolder;
            this.mFormatEvaluator = new StitchAbrEvaluator(fbTransferMonitor, new PlaybackPreferences(), connectivityManagerHolder, null, this.mAbrContextAwareConfiguration, this.mContext, null, this.mCachedSegmentManager, null, abrSetting.forceUpdateFormatListIfFormatSizeChanged, null);
        }
        this.mConnectivityManagerHolder = connectivityManagerHolder2;
        this.mTigonVideoServiceHelper = tigonVideoServiceHelper;
        this.mShouldFilterHardwareCapabilities = abrSetting.liveShouldFilterHardwareCapabilities;
        this.mContentProtectionCallback = contentProtectionCallback;
        this.mSkipSynchronizedUpdatePriority = heroPlayerSetting2.skipSynchronizedUpdatePriority;
        this.mDisbleTigonBandwidthEstimateLogging = heroPlayerSetting2.disableTigonBandwidthLogging;
        this.mShouldLogInbandTelemetryBweDebugString = heroPlayerSetting2.shouldLogInbandTelemetryBweDebugString;
        this.mEnableVrlQplLoggingEvents = heroPlayerSetting2.enableVrlQplLoggingEvents;
        this.mCancelOngoingRequest = heroPlayerSetting2.cancelOngoingRequest;
        this.mEnableCDNDebugHeaders = heroPlayerSetting2.enableCDNDebugHeaders;
        this.mSkipInvalidSamples = heroPlayerSetting2.skipInvalidSamples;
        this.mPredictiveDashReadTimeoutMs = heroPlayerSetting2.predictiveDashReadTimeoutMs;
        this.mSegmentDurationMultiplier = heroPlayerSetting2.segDurationMultiplier;
        this.mPredictedMinTimeoutMs = heroPlayerSetting2.predictedMinTimeoutMs;
        this.mPredictedMaxTimeoutMs = heroPlayerSetting2.predictedMaxTimeoutMs;
        this.mOneSemanticsOsParamValue = heroPlayerSetting2.oneSemanticsOsParamValue;
        this.mForceOneSemanticsHandling = heroPlayerSetting2.forceOneSemanticsHandling;
        this.mForceOneSemanticsWaveHandling = heroPlayerSetting2.forceOneSemanticsWaveHandling;
        this.mEnableCaseInsensitiveHttpResponseHeaderKey = heroPlayerSetting2.enableCaseInsensitiveHttpResponseHeaderKey;
    }

    public static class SegmentPrefetchEntry {
        final BaseManifestFetcher mManifestFetcher;
        final PrefetchAbrMonitor mPrefetchAbrMonitor;
        final String mPrefetchSource;
        final PrefetchUri mPrefetchUri;
        int mRetry;
        SegmentFetcherStatus mStatus;
        final VideoMetaData mVideoMetaData;
        final VpsEventCallback mVpsEventCallback;

        enum SegmentFetcherStatus {
            PENDING,
            COMPLETED,
            FAILED,
            CANCELED
        }

        /* synthetic */ SegmentPrefetchEntry(BaseManifestFetcher baseManifestFetcher, Collection collection, AtomicBoolean atomicBoolean, VideoMetaData videoMetaData, VpsEventCallback vpsEventCallback, int i, String str, PrefetchAbrMonitor prefetchAbrMonitor, PrefetchUri prefetchUri) {
            this(baseManifestFetcher, videoMetaData, vpsEventCallback, i, str, prefetchAbrMonitor, prefetchUri);
        }

        private SegmentPrefetchEntry(BaseManifestFetcher baseManifestFetcher, VideoMetaData videoMetaData, VpsEventCallback vpsEventCallback, int i, String str, PrefetchAbrMonitor prefetchAbrMonitor, PrefetchUri prefetchUri) {
            this.mManifestFetcher = baseManifestFetcher;
            this.mVideoMetaData = videoMetaData;
            this.mVpsEventCallback = vpsEventCallback;
            this.mRetry = i;
            this.mStatus = SegmentFetcherStatus.PENDING;
            this.mPrefetchSource = str;
            this.mPrefetchAbrMonitor = prefetchAbrMonitor;
            this.mPrefetchUri = prefetchUri;
        }

        final void setStatus(SegmentFetcherStatus segmentFetcherStatus) {
            synchronized (this.mStatus) {
                if (this.mStatus == SegmentFetcherStatus.PENDING) {
                    this.mStatus = segmentFetcherStatus;
                    this.mManifestFetcher.checkIsPrefetchFinished();
                }
            }
        }
    }

    class SimplePrefetchTask implements Runnable {
        private final int mThreadId;

        public SimplePrefetchTask(int i) {
            this.mThreadId = i;
        }

        /* JADX WARN: Removed duplicated region for block: B:102:0x02b1 A[SYNTHETIC] */
        /* JADX WARN: Removed duplicated region for block: B:99:0x02e2 A[SYNTHETIC] */
        @Override // java.lang.Runnable
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final void run() throws java.lang.InterruptedException {
            /*
                Method dump skipped, instructions count: 796
                To view this dump add '--comments-level debug' option
            */
            throw new UnsupportedOperationException("Method not decompiled: com.facebook.video.heroplayer.service.liveprefetcher.DashLiveSegmentPrefetcher.SimplePrefetchTask.run():void");
        }
    }

    private void startPrefetchThreadsIfNecessary() {
        if (this.mPrefetchThreadStarted.compareAndSet(false, true)) {
            this.mExecutorService = Executors.newFixedThreadPool(2);
            for (int i = 0; i < 2; i++) {
                this.mExecutorService.execute(new SimplePrefetchTask(i));
            }
        }
    }

    public final Collection<SegmentPrefetchEntry> executePrefetchAsync(BaseManifestFetcher baseManifestFetcher, VideoMetaData videoMetaData, DashManifestWrapper dashManifestWrapper, int i, int i2, VpsEventCallback vpsEventCallback, String str, boolean z) {
        ArrayList arrayList = new ArrayList();
        PrefetchAbrMonitor prefetchAbrMonitorAddInitAndSegmentUrlsToPrefetch = addInitAndSegmentUrlsToPrefetch(videoMetaData, dashManifestWrapper, i, arrayList, i2, vpsEventCallback, z, str);
        if (!arrayList.isEmpty()) {
            startPrefetchThreadsIfNecessary();
        }
        return enqueuePrefetchUriList(baseManifestFetcher, videoMetaData, arrayList, vpsEventCallback, str, prefetchAbrMonitorAddInitAndSegmentUrlsToPrefetch);
    }

    private Collection<SegmentPrefetchEntry> enqueuePrefetchUriList(BaseManifestFetcher baseManifestFetcher, VideoMetaData videoMetaData, List<PrefetchUri> list, VpsEventCallback vpsEventCallback, String str, PrefetchAbrMonitor prefetchAbrMonitor) {
        AtomicBoolean atomicBoolean = new AtomicBoolean(false);
        ArrayList arrayList = new ArrayList();
        for (PrefetchUri prefetchUri : list) {
            SegmentPrefetchEntry segmentPrefetchEntry = new SegmentPrefetchEntry(baseManifestFetcher, arrayList, atomicBoolean, videoMetaData, vpsEventCallback, this.mHttpRetry, str, (prefetchUri.streamType != Util.StreamType.LIVE_VIDEO || prefetchUri.isInit) ? null : prefetchAbrMonitor, prefetchUri);
            if (!arrayList.contains(segmentPrefetchEntry)) {
                arrayList.add(segmentPrefetchEntry);
            }
        }
        this.mPrefetchQueue.addAll(arrayList);
        return arrayList;
    }

    private PrefetchAbrMonitor addInitAndSegmentUrlsToPrefetch(VideoMetaData videoMetaData, DashManifestWrapper dashManifestWrapper, int i, List<PrefetchUri> list, int i2, VpsEventCallback vpsEventCallback, boolean z, String str) {
        BandwidthMeter fbTransferMonitor;
        HeroLiveVideoPrefetchFormatEvaluator stitchAbrEvaluator = this.mFormatEvaluator;
        if (this.mAbrSetting.shouldUseFreshAbrEvaluatorPerLivePrefetch) {
            PlaybackPreferences playbackPreferences = new PlaybackPreferences();
            playbackPreferences.setPlayerOrigin(videoMetaData.mPlayOrigin);
            playbackPreferences.setPlayerSubOrigin(videoMetaData.mPlaySubOrigin);
            AbrContextAwareConfiguration abrContextAwareConfiguration = new AbrContextAwareConfiguration(this.mAbrSetting, this.mConnectivityManagerHolder, playbackPreferences, true, true);
            if (this.mEnableMavericAbrBWE) {
                fbTransferMonitor = new MavericTransferMonitor(this.mTigonVideoServiceHelper, abrContextAwareConfiguration);
            } else {
                fbTransferMonitor = new FbTransferMonitor(this.mTigonVideoServiceHelper, abrContextAwareConfiguration);
            }
            stitchAbrEvaluator = new StitchAbrEvaluator(fbTransferMonitor, new PlaybackPreferences(), this.mConnectivityManagerHolder, null, abrContextAwareConfiguration, this.mContext, null, this.mCachedSegmentManager, null, this.mAbrSetting.forceUpdateFormatListIfFormatSizeChanged, null);
        }
        PrefetchABRInfo initUriToPrefetch = dashManifestWrapper.getInitUriToPrefetch(list, videoMetaData.mVideoId, this.mContext, i, i2, this.mShouldFilterHardwareCapabilities, this.mDashChunkMemoryCache, stitchAbrEvaluator, this.mPrefetchQueue.size(), vpsEventCallback, this.mContentProtectionCallback);
        PrefetchInfo prefetchInfo = initUriToPrefetch.mPrefetchInfo;
        if ((!this.mSamplePrefetchAbrAtQplLoggerOnly && !this.mAbrInstrumentationSampled && !z) || prefetchInfo == null || prefetchInfo.numVideoSegmentsToPrefetch <= 0) {
            return null;
        }
        PrefetchAbrMonitor prefetchAbrMonitor = new PrefetchAbrMonitor(videoMetaData.mVideoId, Clock.DEFAULT, vpsEventCallback, prefetchInfo.numVideoSegmentsToPrefetch, true, videoMetaData.mIsLatencySensitiveBroadcast, false, false, str, true, this.mSkipInvalidSamples);
        prefetchAbrMonitor.schedulePrefetch(prefetchInfo, null, this.mPrefetchQueue.size(), stitchAbrEvaluator.getMaxWidthToPrefetchAbr());
        long j = prefetchInfo.currentRepresentation != null ? prefetchInfo.currentRepresentation.presentationTimeOffsetUs : -1L;
        long j2 = prefetchInfo.currentRepresentation.maxSegmentDurationMs;
        Format format = prefetchInfo.currentFormat;
        Format[] formatArr = prefetchInfo.formats;
        Format format2 = prefetchInfo.highestFormat;
        Format format3 = prefetchInfo.highestFormatFromPlayerConstraint;
        int minViewportDimension = ((StitchAbrEvaluator) stitchAbrEvaluator).getMinViewportDimension(prefetchInfo.formats);
        LinkedList linkedList = new LinkedList();
        String str2 = videoMetaData.mPlayOrigin;
        ConnectivityManagerHolder connectivityManagerHolder = this.mConnectivityManagerHolder;
        String dataConnectionQuality = connectivityManagerHolder == null ? "UNKNOWN" : connectivityManagerHolder.getDataConnectionQuality();
        ConnectivityManagerHolder connectivityManagerHolder2 = this.mConnectivityManagerHolder;
        prefetchAbrMonitor.mAbrDecision = new AbrDecision(-1L, j, -1L, j2, format, formatArr, format2, format3, minViewportDimension, linkedList, str2, dataConnectionQuality, connectivityManagerHolder2 == null ? false : connectivityManagerHolder2.isOnWifi(), null, null, null, null, 1.0f);
        prefetchAbrMonitor.mBWConfidencePct = initUriToPrefetch.mBandwidthConfidencePct;
        prefetchAbrMonitor.mAbrDecision.addFormatSpecificBandwidthEstimate(initUriToPrefetch.mBandwidthEstimate, initUriToPrefetch.mBandwidthEstimateUsed, initUriToPrefetch.mBandwidthConfidencePct, prefetchInfo.currentFormat.bitrate, prefetchInfo.currentFormat.bitrate, prefetchInfo.currentFormat.mFbFormatExtension.fbQualityLabel);
        Iterator<AbrDecisionConstants.DecisionReason> it = initUriToPrefetch.mDecisionReasons.iterator();
        while (it.hasNext()) {
            prefetchAbrMonitor.mAbrDecision.addDecisionReason(it.next());
        }
        return prefetchAbrMonitor;
    }
}
