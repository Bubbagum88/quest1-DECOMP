package com.facebook.video.heroplayer.service.exo2prefetch;

import android.text.TextUtils;
import com.facebook.video.heroplayer.common.Util;
import com.facebook.video.heroplayer.ipc.ManifestFetchEndEvent;
import com.facebook.video.heroplayer.service.exo2util.Exo2DashManifestWrapper;
import com.facebook.video.heroplayer.service.liveprefetcher.BaseManifestFetcher;
import com.facebook.video.heroplayer.service.liveprefetcher.DashLiveSegmentPrefetcher;
import com.facebook.video.heroplayer.service.liveprefetcher.DashManifestWrapper;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import com.google.android.exoplayer2.source.dash.manifest.DashManifest;
import com.google.android.exoplayer2.source.dash.manifest.DashManifestParser;
import com.google.android.exoplayer2.upstream.DataSource;
import com.google.android.exoplayer2.upstream.DataSpec;
import com.google.android.exoplayer2.upstream.FbDataSpecExtension;
import com.google.android.exoplayer2.upstream.HttpDataSource;
import com.google.android.exoplayer2.upstream.Loader;
import com.google.android.exoplayer2.upstream.ParsingLoadable;
import java.io.IOException;
import java.util.Collection;
import java.util.Collections;

/* loaded from: classes.dex */
public class Exo2DashLiveManifestFetcher extends BaseManifestFetcher implements Loader.Callback<ParsingLoadable<DashManifest>> {
    protected static final String TAG = "Exo2DashLiveManifestFetcher";
    private HeroPlayerSetting mHeroPlayerSetting;
    private final Loader mLoader;
    public DashManifest mManifest;
    private final DataSource.Factory mManifestDataSourceFactory;
    private DashManifestParser mParser;

    @Override // com.google.android.exoplayer2.upstream.Loader.Callback
    public final /* bridge */ /* synthetic */ void onLoadCanceled(Loader.Loadable loadable, long j, long j2, boolean z) {
    }

    @Override // com.google.android.exoplayer2.upstream.Loader.Callback
    public final /* bridge */ /* synthetic */ void onLoadRetry(Loader.Loadable loadable, long j, long j2, IOException iOException, int i, boolean z) {
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // com.google.android.exoplayer2.upstream.Loader.Callback
    public final /* bridge */ /* synthetic */ void onLoadCompleted(Loader.Loadable loadable, long j, long j2) {
        processManifest((DashManifest) ((ParsingLoadable) loadable).result, true, true, false);
    }

    /* JADX WARN: Removed duplicated region for block: B:90:0x0207  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public Exo2DashLiveManifestFetcher(android.net.Uri r29, android.content.Context r30, android.os.Handler r31, com.facebook.video.heroplayer.ipc.VideoMetaData r32, long r33, java.lang.String r35, boolean r36, java.util.Map<java.lang.String, java.lang.String> r37, com.facebook.video.heroplayer.setting.HeroPlayerSetting r38, com.facebook.video.heroplayer.service.liveprefetcher.DashLiveSegmentPrefetcher r39, com.facebook.exoplayer.monitor.VpsEventCallback r40, com.google.android.exoplayer2.source.dash.manifest.DashManifest r41, boolean r42, com.facebook.exoplayer.common.DashChunkMemoryCache r43, java.util.concurrent.atomic.AtomicBoolean r44, java.util.concurrent.atomic.AtomicBoolean r45, int r46, int r47, com.facebook.exoplayer.logging.common.AbrInstrumentationHelper r48, boolean r49) {
        /*
            Method dump skipped, instructions count: 549
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.video.heroplayer.service.exo2prefetch.Exo2DashLiveManifestFetcher.<init>(android.net.Uri, android.content.Context, android.os.Handler, com.facebook.video.heroplayer.ipc.VideoMetaData, long, java.lang.String, boolean, java.util.Map, com.facebook.video.heroplayer.setting.HeroPlayerSetting, com.facebook.video.heroplayer.service.liveprefetcher.DashLiveSegmentPrefetcher, com.facebook.exoplayer.monitor.VpsEventCallback, com.google.android.exoplayer2.source.dash.manifest.DashManifest, boolean, com.facebook.exoplayer.common.DashChunkMemoryCache, java.util.concurrent.atomic.AtomicBoolean, java.util.concurrent.atomic.AtomicBoolean, int, int, com.facebook.exoplayer.logging.common.AbrInstrumentationHelper, boolean):void");
    }

    @Override // com.facebook.video.heroplayer.service.liveprefetcher.BaseManifestFetcher
    public final void singleLoad(boolean z) {
        synchronized (this.mStatusAndCallbackLock) {
            if (this.mManifestFetcherStatus$105b8e42 != BaseManifestFetcher.ManifestFetcherStatus.PREPARING$105b8e42 && this.mManifestFetcherStatus$105b8e42 != BaseManifestFetcher.ManifestFetcherStatus.PREPARED$105b8e42) {
                this.mManifestFetcherStatus$105b8e42 = BaseManifestFetcher.ManifestFetcherStatus.PREPARING$105b8e42;
                Util.logDebug(TAG, "Manifest single load requested, uri=%s", this.mManifestUri);
                DataSpec dataSpec = new DataSpec(this.mManifestUri, 0, this.mNetworkPriority, new FbDataSpecExtension.TADataSpec(this.mVideoMetaData.mVideoId, z, this.mVideoMetaData.mPlayOrigin, this.mVideoMetaData.mPlaySubOrigin));
                ParsingLoadable parsingLoadable = new ParsingLoadable(this.mManifestDataSourceFactory.createDataSource(), new DataSpec(this.mManifestUri, 3, this.mNetworkPriority), 4, this.mParser);
                if (!TextUtils.isEmpty(this.mHeroPlayerSetting.oneSemanticsOsParamValue)) {
                    dataSpec.setRequestProperty("os_param", this.mHeroPlayerSetting.oneSemanticsOsParamValue);
                }
                this.mLoader.startLoading(this.mContext.getMainLooper(), parsingLoadable, this, 1);
                this.mLiveManifestTransferListener.onTransferRequested(dataSpec);
            }
        }
    }

    public final void maybeLoad(BaseManifestFetcher.ManifestCallback manifestCallback) {
        this.mRetryCount.set(0);
        if (checkPreparingAndSetCallback(manifestCallback)) {
            return;
        }
        if (this.mManifestFetcherStatus$105b8e42 == BaseManifestFetcher.ManifestFetcherStatus.PREPARED$105b8e42) {
            manifestCallback.onSingleManifest(this.mManifest);
        } else {
            this.mCallback = manifestCallback;
            singleLoad(false);
        }
    }

    @Override // com.facebook.video.heroplayer.service.liveprefetcher.BaseManifestFetcher
    public final synchronized DashManifestWrapper getManifest() {
        if (this.mManifest == null) {
            return null;
        }
        return new Exo2DashManifestWrapper(this.mManifest, this.mHeroPlayerSetting);
    }

    public final synchronized void setManifest(DashManifest dashManifest) {
        this.mManifest = dashManifest;
    }

    private void processManifest(DashManifest dashManifest, boolean z, boolean z2, boolean z3) {
        Util.logDebug(TAG, "Process single manifest, uri=%s", this.mManifestUri);
        setManifest(dashManifest);
        setManifestFetcherStatus$34c9c137(BaseManifestFetcher.ManifestFetcherStatus.PREPARED$105b8e42);
        if (this.mCallback != null) {
            this.mCallback.onSingleManifest(dashManifest);
        } else if (this.mEnablePrefetchSegment && z) {
            this.mDashLiveSegmentPrefetchEntryList = executePrefetchAsync(dashManifest, z3);
        }
        if (this.mVpsEventCallback == null || !z2) {
            return;
        }
        this.mVpsEventCallback.callback(new ManifestFetchEndEvent(this.mVideoMetaData.mVideoId, true, 0, dashManifest.loapStreamId, dashManifest.loapStreamType));
    }

    private Collection<DashLiveSegmentPrefetcher.SegmentPrefetchEntry> executePrefetchAsync(DashManifest dashManifest, boolean z) {
        if (dashManifest.getPeriodCount() <= 0) {
            return Collections.emptyList();
        }
        if (dashManifest.getPeriod(0).adaptationSets.isEmpty()) {
            return Collections.emptyList();
        }
        return this.mDashLiveSegmentPrefetcher.executePrefetchAsync(this, this.mVideoMetaData, new Exo2DashManifestWrapper(dashManifest, this.mHeroPlayerSetting), this.mDashLiveEdgeLatencyMsNotAdjustedForPredictiveSegments, this.mTotalSegmentsToPrefetch, this.mVpsEventCallback, this.mPrefetchSource, z);
    }

    @Override // com.google.android.exoplayer2.upstream.Loader.Callback
    public final /* bridge */ /* synthetic */ Loader.LoadErrorAction onLoadError(Loader.Loadable loadable, long j, long j2, IOException iOException, int i) {
        if (this.mCallback != null && (iOException instanceof HttpDataSource.HttpDataSourceException) && i <= this.mHeroPlayerSetting.retryCountsForStartPlayManifestFetch && (!this.mHeroPlayerSetting.dontRetry403OnExpiredUrl || !isOneSemanticsShouldNotRetry(iOException))) {
            return Loader.RETRY;
        }
        if (this.mCallback != null && (iOException instanceof HttpDataSource.InvalidResponseCodeException) && ((HttpDataSource.InvalidResponseCodeException) iOException).responseCode == 503 && i <= this.mHeroPlayerSetting.retryCountsForStartPlayManifest503) {
            return Loader.RETRY;
        }
        onSingleManifestError(iOException);
        return Loader.DONT_RETRY;
    }
}
