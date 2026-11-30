package com.facebook.video.heroplayer.service.liveprefetcher;

import android.content.Context;
import android.net.Uri;
import android.os.Handler;
import android.text.TextUtils;
import com.facebook.exoplayer.common.DashChunkMemoryCache;
import com.facebook.exoplayer.datasourcefactory.HttpDataSourceFactory;
import com.facebook.exoplayer.logging.common.AbrInstrumentationHelper;
import com.facebook.exoplayer.monitor.HttpTransferEventTracker;
import com.facebook.exoplayer.monitor.VpsEventCallback;
import com.facebook.exoplayer.monitor.iface.FbTransferListener;
import com.facebook.exoplayerconfig.ExperimentationSetting;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.common.CacheType;
import com.facebook.video.heroplayer.common.ExoPlayerConstants;
import com.facebook.video.heroplayer.common.Util;
import com.facebook.video.heroplayer.exocustom.DebugEventLogger;
import com.facebook.video.heroplayer.exocustom.OneSemanticUtil;
import com.facebook.video.heroplayer.ipc.ManifestFetchEndEvent;
import com.facebook.video.heroplayer.ipc.PrefetchCompleteEvent;
import com.facebook.video.heroplayer.ipc.VideoMetaData;
import com.facebook.video.heroplayer.service.liveprefetcher.DashLiveSegmentPrefetcher;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import com.google.android.exoplayer2.upstream.DataSpec;
import com.google.android.exoplayer2.upstream.HttpDataSource;
import com.google.android.exoplayer2.upstream.TransferListener;
import com.google.android.exoplayer2.util.Clock;
import java.io.IOException;
import java.util.Collection;
import java.util.Iterator;
import java.util.Map;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicInteger;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class BaseManifestFetcher {
    protected static final String TAG = "BaseManifestFetcher";
    protected final AbrInstrumentationHelper mAbrInstrumentationHelper;
    protected ManifestCallback mCallback;
    protected final Context mContext;
    protected final DashChunkMemoryCache mDashChunkMemoryCache;
    protected final int mDashLiveEdgeLatencyMsNotAdjustedForPredictiveSegments;
    protected final int mDashLiveMaxPrefetchRetries;
    protected Collection<DashLiveSegmentPrefetcher.SegmentPrefetchEntry> mDashLiveSegmentPrefetchEntryList;
    protected final DashLiveSegmentPrefetcher mDashLiveSegmentPrefetcher;
    protected final boolean mEnablePrefetchSegment;
    protected final boolean mEnableUsingASRCaptions;
    protected final boolean mForceOneSemanticsHandling;
    protected final int mForceOneSemanticsWaveHandling;
    protected final Handler mHandler;
    protected final HttpTransferEventTracker mHttpTransferEventTracker;
    protected volatile boolean mIsPrefetchFinished;
    protected final LiveManifestTransferListener mLiveManifestTransferListener;
    protected final Uri mManifestUri;
    protected final int mNetworkPriority;
    protected final String mOneSemanticsOsParamValue;
    protected final String mPrefetchSource;
    protected final boolean mShouldPrefetch;
    protected final int mTotalSegmentsToPrefetch;
    protected final VideoMetaData mVideoMetaData;
    protected final VpsEventCallback mVpsEventCallback;
    protected volatile int mManifestFetcherStatus$105b8e42 = ManifestFetcherStatus.UNKNOWN$105b8e42;
    protected final Object mStatusAndCallbackLock = new Object();
    protected final AtomicInteger mRetryCount = new AtomicInteger(0);
    protected volatile boolean mAvailableForReuse = true;

    public interface ManifestCallback<T> {
        void onSingleManifest(T t);

        void onSingleManifestError(IOException iOException);
    }

    public abstract DashManifestWrapper getManifest();

    public abstract void singleLoad(boolean z);

    /* JADX WARN: $VALUES field not found */
    /* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
    public static final class ManifestFetcherStatus {
        public static final int PREPARING$105b8e42 = 1;
        public static final int PREPARED$105b8e42 = 2;
        public static final int FAILED$105b8e42 = 3;
        public static final int WAIT_FOR_RETRY$105b8e42 = 4;
        public static final int DISMISS$105b8e42 = 5;
        public static final int UNKNOWN$105b8e42 = 6;
        private static final /* synthetic */ int[] $VALUES$67b0a9d = {PREPARING$105b8e42, PREPARED$105b8e42, FAILED$105b8e42, WAIT_FOR_RETRY$105b8e42, DISMISS$105b8e42, UNKNOWN$105b8e42};

        private ManifestFetcherStatus(String str, int i) {
        }

        public static int[] values$45d90e44() {
            return (int[]) $VALUES$67b0a9d.clone();
        }
    }

    public BaseManifestFetcher(Uri uri, Context context, Handler handler, VideoMetaData videoMetaData, long j, String str, boolean z, Map<String, String> map, HeroPlayerSetting heroPlayerSetting, DashLiveSegmentPrefetcher dashLiveSegmentPrefetcher, VpsEventCallback vpsEventCallback, boolean z2, DashChunkMemoryCache dashChunkMemoryCache, AtomicBoolean atomicBoolean, AtomicBoolean atomicBoolean2, int i, int i2, AbrInstrumentationHelper abrInstrumentationHelper, boolean z3, boolean z4, boolean z5, boolean z6, boolean z7, int i3, String str2) {
        this.mShouldPrefetch = z2;
        this.mHttpTransferEventTracker = new HttpTransferEventTracker(videoMetaData, j, null, -1, vpsEventCallback, false, str, atomicBoolean, atomicBoolean2, HttpDataSourceFactory.sDefaultFactory.getFactoryName(), null, null, Util.StreamType.LIVE_MANIFEST, false, false, z3, z4, z5, heroPlayerSetting.disableTigonBandwidthLogging, heroPlayerSetting.shouldLogInbandTelemetryBweDebugString, heroPlayerSetting.enableVrlQplLoggingEvents, z6, null, null, z7, i3, str2, null, new DebugEventLogger.AnonymousClass1());
        this.mHttpTransferEventTracker.mShowDebugStats = heroPlayerSetting.showDebugStats;
        this.mLiveManifestTransferListener = new LiveManifestTransferListener(this.mHttpTransferEventTracker, null);
        this.mContext = context;
        this.mVideoMetaData = videoMetaData;
        this.mPrefetchSource = str;
        this.mManifestUri = !TextUtils.isEmpty(str2) ? OneSemanticUtil.appendOneSemanticsQueryParameter(uri, str2) : uri;
        this.mEnablePrefetchSegment = z;
        this.mDashLiveEdgeLatencyMsNotAdjustedForPredictiveSegments = i <= 0 ? heroPlayerSetting.liveDashEdgeLatencyMs : i;
        this.mTotalSegmentsToPrefetch = map.containsKey(ExperimentationSetting.PARAM_DASH_LIVE_NUM_SEGMENTS_PREFETCH) ? Integer.parseInt(map.get(ExperimentationSetting.PARAM_DASH_LIVE_NUM_SEGMENTS_PREFETCH)) : 3;
        this.mDashLiveSegmentPrefetcher = dashLiveSegmentPrefetcher;
        this.mEnableUsingASRCaptions = heroPlayerSetting.enableUsingASRCaptions;
        this.mDashLiveSegmentPrefetchEntryList = null;
        this.mVpsEventCallback = vpsEventCallback;
        this.mHandler = handler;
        this.mDashLiveMaxPrefetchRetries = map.containsKey(ExperimentationSetting.PARAM_DASH_LIVE_PREFETCH_MAX_RETRIES) ? Integer.parseInt(map.get(ExperimentationSetting.PARAM_DASH_LIVE_PREFETCH_MAX_RETRIES)) : 0;
        this.mDashChunkMemoryCache = dashChunkMemoryCache;
        this.mNetworkPriority = i2;
        this.mAbrInstrumentationHelper = abrInstrumentationHelper;
        this.mForceOneSemanticsHandling = heroPlayerSetting.forceOneSemanticsHandling;
        this.mForceOneSemanticsWaveHandling = heroPlayerSetting.forceOneSemanticsWaveHandling;
        this.mOneSemanticsOsParamValue = heroPlayerSetting.oneSemanticsOsParamValue;
    }

    public final void setLoggingPlayOrigin(String str, String str2) {
        HttpTransferEventTracker httpTransferEventTracker = this.mHttpTransferEventTracker;
        httpTransferEventTracker.mPlayOrigin = str;
        httpTransferEventTracker.mPlaySubOrigin = str2;
    }

    protected final boolean checkPreparingAndSetCallback(ManifestCallback manifestCallback) {
        synchronized (this.mStatusAndCallbackLock) {
            if (this.mManifestFetcherStatus$105b8e42 != ManifestFetcherStatus.PREPARING$105b8e42) {
                return false;
            }
            this.mCallback = manifestCallback;
            return true;
        }
    }

    public final void setManifestFetcherStatus$34c9c137(int i) {
        synchronized (this.mStatusAndCallbackLock) {
            this.mManifestFetcherStatus$105b8e42 = i;
        }
        checkIsPrefetchFinished();
    }

    private boolean isComplete() {
        Collection<DashLiveSegmentPrefetcher.SegmentPrefetchEntry> collection;
        boolean z;
        if (this.mManifestFetcherStatus$105b8e42 != ManifestFetcherStatus.PREPARED$105b8e42 || (collection = this.mDashLiveSegmentPrefetchEntryList) == null) {
            return false;
        }
        Iterator<DashLiveSegmentPrefetcher.SegmentPrefetchEntry> it = collection.iterator();
        do {
            z = true;
            if (!it.hasNext()) {
                return true;
            }
            if (it.next().mStatus != DashLiveSegmentPrefetcher.SegmentPrefetchEntry.SegmentFetcherStatus.COMPLETED) {
                z = false;
            }
        } while (z);
        return false;
    }

    private boolean isError() {
        if (this.mManifestFetcherStatus$105b8e42 == ManifestFetcherStatus.FAILED$105b8e42 || this.mManifestFetcherStatus$105b8e42 == ManifestFetcherStatus.DISMISS$105b8e42) {
            return true;
        }
        Collection<DashLiveSegmentPrefetcher.SegmentPrefetchEntry> collection = this.mDashLiveSegmentPrefetchEntryList;
        if (collection != null) {
            Iterator<DashLiveSegmentPrefetcher.SegmentPrefetchEntry> it = collection.iterator();
            while (it.hasNext()) {
                if (it.next().mStatus == DashLiveSegmentPrefetcher.SegmentPrefetchEntry.SegmentFetcherStatus.FAILED) {
                    return true;
                }
            }
        }
        return false;
    }

    final void checkIsPrefetchFinished() {
        boolean z;
        boolean z2;
        VpsEventCallback vpsEventCallback;
        if (this.mShouldPrefetch) {
            synchronized (this) {
                z = false;
                if (this.mIsPrefetchFinished) {
                    z2 = false;
                } else {
                    if (isComplete()) {
                        this.mIsPrefetchFinished = true;
                        z = true;
                    } else if (isError()) {
                        this.mIsPrefetchFinished = true;
                    }
                    z2 = this.mIsPrefetchFinished;
                }
            }
            if (!z2 || (vpsEventCallback = this.mVpsEventCallback) == null) {
                return;
            }
            vpsEventCallback.callback(new PrefetchCompleteEvent(this.mVideoMetaData.mVideoId, Util.StreamType.LIVE_MANIFEST.toString(), ExoPlayerConstants.RenderMode.AUDIO_VIDEO.toString(), z));
        }
    }

    public final void onSingleManifestError(IOException iOException) {
        Util.logDebug(TAG, "Single dash manifest request error: %s, uri=%s ", iOException.getMessage(), this.mManifestUri);
        int i = iOException instanceof HttpDataSource.InvalidResponseCodeException ? ((HttpDataSource.InvalidResponseCodeException) iOException).responseCode : 0;
        if (i == 410 || i == 417 || isOneSemanticsShouldNotRetry(iOException)) {
            setManifestFetcherStatus$34c9c137(ManifestFetcherStatus.DISMISS$105b8e42);
            this.mRetryCount.set(0);
            Util.logDebug(TAG, "Stop retry loading manifest: retryCount=%d, uri=%s", Integer.valueOf(this.mRetryCount.intValue()), this.mManifestUri);
        } else if (this.mDashLiveMaxPrefetchRetries > 0 && this.mRetryCount.intValue() > 0 && this.mRetryCount.decrementAndGet() >= 0) {
            int iMin = Math.min(this.mDashLiveMaxPrefetchRetries - this.mRetryCount.intValue(), 1);
            if (i == 503 && isOneSemanticsObserved(iOException)) {
                long oneSemanticsRetryAfterSeconds = OneSemanticUtil.getOneSemanticsRetryAfterSeconds(((HttpDataSource.InvalidResponseCodeException) iOException).headerFields);
                if (oneSemanticsRetryAfterSeconds != -9223372036854775807L && oneSemanticsRetryAfterSeconds != -1) {
                    iMin = (int) (oneSemanticsRetryAfterSeconds <= 15 ? oneSemanticsRetryAfterSeconds : 15L);
                }
            }
            Util.logDebug(TAG, "Retry loading manifest: retryCount=%d, retryAfterSec=%d, uri=%s", Integer.valueOf(this.mRetryCount.intValue()), Integer.valueOf(iMin), this.mManifestUri);
            setManifestFetcherStatus$34c9c137(ManifestFetcherStatus.WAIT_FOR_RETRY$105b8e42);
            this.mHandler.postDelayed(new Runnable() { // from class: com.facebook.video.heroplayer.service.liveprefetcher.BaseManifestFetcher.1
                @Override // java.lang.Runnable
                public final void run() {
                    BaseManifestFetcher.this.singleLoad(true);
                }
            }, iMin * 1000);
            return;
        }
        setManifestFetcherStatus$34c9c137(ManifestFetcherStatus.FAILED$105b8e42);
        ManifestCallback manifestCallback = this.mCallback;
        if (manifestCallback != null) {
            manifestCallback.onSingleManifestError(iOException);
        }
        VpsEventCallback vpsEventCallback = this.mVpsEventCallback;
        if (vpsEventCallback != null) {
            vpsEventCallback.callback(new ManifestFetchEndEvent(this.mVideoMetaData.mVideoId, false, i));
        }
        this.mHttpTransferEventTracker.onTransferError(iOException);
    }

    private boolean isOneSemanticsObserved(IOException iOException) {
        return (iOException instanceof HttpDataSource.InvalidResponseCodeException) && OneSemanticUtil.oneSemanticsObserved(((HttpDataSource.InvalidResponseCodeException) iOException).headerFields, this.mForceOneSemanticsHandling, this.mForceOneSemanticsWaveHandling, this.mOneSemanticsOsParamValue);
    }

    public final boolean isOneSemanticsShouldNotRetry(IOException iOException) {
        if (isOneSemanticsObserved(iOException)) {
            HttpDataSource.InvalidResponseCodeException invalidResponseCodeException = (HttpDataSource.InvalidResponseCodeException) iOException;
            if (OneSemanticUtil.getOneSemanticsRetryDelayMsFor(invalidResponseCodeException.responseCode, invalidResponseCodeException.headerFields, this.mRetryCount.get(), 0) == -9223372036854775807L) {
                return true;
            }
        }
        return false;
    }

    public final boolean isManifestAvailableForReuse() {
        if (this.mAvailableForReuse) {
            return (this.mManifestFetcherStatus$105b8e42 == ManifestFetcherStatus.PREPARING$105b8e42 && this.mCallback == null) || this.mManifestFetcherStatus$105b8e42 == ManifestFetcherStatus.PREPARED$105b8e42;
        }
        return false;
    }

    public final void disableReuse() {
        this.mAvailableForReuse = false;
    }

    public static class LiveManifestTransferListener implements TransferListener {
        public final FbTransferListener mForwardListener;
        public final HttpTransferEventTracker mHttpTransferEventTracker;
        public long mTransferEndTimeMs;

        public LiveManifestTransferListener(HttpTransferEventTracker httpTransferEventTracker, FbTransferListener fbTransferListener) {
            this.mHttpTransferEventTracker = httpTransferEventTracker;
            this.mForwardListener = fbTransferListener;
        }

        public final void onTransferRequested(DataSpec dataSpec) {
            this.mHttpTransferEventTracker.onTransferRequested(dataSpec, CacheType.NOT_CACHED);
            FbTransferListener fbTransferListener = this.mForwardListener;
            if (fbTransferListener != null) {
                fbTransferListener.onTransferRequested(dataSpec, CacheType.NOT_CACHED);
            }
        }

        @Override // com.google.android.exoplayer2.upstream.TransferListener
        public final void onTransferStart(Object obj, DataSpec dataSpec, boolean z, boolean z2) {
            this.mHttpTransferEventTracker.onTransferStart(obj, dataSpec, z, z2);
            FbTransferListener fbTransferListener = this.mForwardListener;
            if (fbTransferListener != null) {
                fbTransferListener.onTransferStart(obj, dataSpec, z, z2);
            }
        }

        @Override // com.google.android.exoplayer2.upstream.TransferListener
        public final void onBytesTransferred(Object obj, DataSpec dataSpec, boolean z, int i) {
            this.mHttpTransferEventTracker.onBytesTransferred(obj, dataSpec, z, i);
            FbTransferListener fbTransferListener = this.mForwardListener;
            if (fbTransferListener != null) {
                fbTransferListener.onBytesTransferred(obj, dataSpec, z, i);
            }
        }

        @Override // com.google.android.exoplayer2.upstream.TransferListener
        public final void onTransferEnd(Object obj, DataSpec dataSpec, boolean z) {
            this.mTransferEndTimeMs = Clock.DEFAULT.elapsedRealtime();
            FbTransferListener fbTransferListener = this.mForwardListener;
            if (fbTransferListener != null) {
                fbTransferListener.onTransferEnd(obj, dataSpec, z);
            }
        }
    }
}
