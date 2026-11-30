package com.facebook.video.heroplayer.service.heroexoplayer2.oculus;

import android.net.Uri;
import android.os.Handler;
import com.facebook.video.heroplayer.service.heroexoplayer2.oculus.OculusHlsPlaylistTracker;
import com.google.android.exoplayer2.ExoPlayer;
import com.google.android.exoplayer2.ExoPlayerLibraryInfo;
import com.google.android.exoplayer2.source.BaseMediaSource;
import com.google.android.exoplayer2.source.CompositeSequenceableLoaderFactory;
import com.google.android.exoplayer2.source.DefaultCompositeSequenceableLoaderFactory;
import com.google.android.exoplayer2.source.MediaPeriod;
import com.google.android.exoplayer2.source.MediaSource;
import com.google.android.exoplayer2.source.MediaSourceEventListener;
import com.google.android.exoplayer2.source.SinglePeriodTimeline;
import com.google.android.exoplayer2.source.hls.DefaultHlsDataSourceFactory;
import com.google.android.exoplayer2.source.hls.HlsDataSourceFactory;
import com.google.android.exoplayer2.source.hls.HlsExtractorFactory;
import com.google.android.exoplayer2.source.hls.HlsManifest;
import com.google.android.exoplayer2.source.hls.HlsSampleStreamWrapper;
import com.google.android.exoplayer2.source.hls.playlist.HlsMasterPlaylist;
import com.google.android.exoplayer2.source.hls.playlist.HlsMediaPlaylist;
import com.google.android.exoplayer2.source.hls.playlist.HlsPlaylist;
import com.google.android.exoplayer2.upstream.Allocator;
import com.google.android.exoplayer2.upstream.DataSource;
import com.google.android.exoplayer2.upstream.ParsingLoadable;
import com.google.android.exoplayer2.util.Assertions;
import com.google.android.exoplayer2.util.Util;
import java.io.IOException;
import java.util.IdentityHashMap;
import java.util.Iterator;
import java.util.List;

/* loaded from: classes.dex */
public final class OculusHlsMediaSource extends BaseMediaSource implements OculusHlsPlaylistTracker.PlaylistEventListener, OculusHlsPlaylistTracker.PrimaryPlaylistListener {
    private final boolean allowChunklessPreparation;
    private final CompositeSequenceableLoaderFactory compositeSequenceableLoaderFactory;
    private final HlsDataSourceFactory dataSourceFactory;
    private final MediaSourceEventListener.EventDispatcher eventDispatcher;
    private final HlsExtractorFactory extractorFactory;
    private final Uri manifestUri;
    private final int minLoadableRetryCount;
    private final ParsingLoadable.Parser<HlsPlaylist> playlistParser;
    private OculusHlsPlaylistTracker playlistTracker;
    private OculusHlsPlaylistTracker.PrimaryPlaylistListener primaryPlaylistListener;

    @Override // com.facebook.video.heroplayer.service.heroexoplayer2.oculus.OculusHlsPlaylistTracker.PlaylistEventListener
    public final void onPlaylistBlacklisted(HlsMasterPlaylist.HlsUrl hlsUrl, long j) {
    }

    @Override // com.facebook.video.heroplayer.service.heroexoplayer2.oculus.OculusHlsPlaylistTracker.PlaylistEventListener
    public final void onPlaylistChanged(IdentityHashMap<HlsMasterPlaylist.HlsUrl, OculusHlsPlaylistTracker.MediaPlaylistBundle> identityHashMap) {
    }

    static {
        ExoPlayerLibraryInfo.registerModule("goog.exo.hls");
    }

    public static final class Factory {
        private CompositeSequenceableLoaderFactory compositeSequenceableLoaderFactory;
        public HlsExtractorFactory extractorFactory;
        public final HlsDataSourceFactory hlsDataSourceFactory;
        public boolean isCreateCalled;
        public int minLoadableRetryCount;
        public ParsingLoadable.Parser<HlsPlaylist> playlistParser;

        public Factory(DataSource.Factory factory) {
            this(new DefaultHlsDataSourceFactory(factory));
        }

        private Factory(HlsDataSourceFactory hlsDataSourceFactory) {
            this.hlsDataSourceFactory = (HlsDataSourceFactory) Assertions.checkNotNull(hlsDataSourceFactory);
            this.extractorFactory = new OculusHlsExtractorFactory();
            this.minLoadableRetryCount = 3;
            this.compositeSequenceableLoaderFactory = new DefaultCompositeSequenceableLoaderFactory();
        }
    }

    @Deprecated
    public OculusHlsMediaSource(Uri uri, HlsDataSourceFactory hlsDataSourceFactory, HlsExtractorFactory hlsExtractorFactory, int i, Handler handler, MediaSourceEventListener mediaSourceEventListener, ParsingLoadable.Parser<HlsPlaylist> parser, OculusHlsPlaylistTracker.PrimaryPlaylistListener primaryPlaylistListener) {
        this(uri, hlsDataSourceFactory, hlsExtractorFactory, i, handler, mediaSourceEventListener, parser);
        this.primaryPlaylistListener = primaryPlaylistListener;
    }

    @Deprecated
    private OculusHlsMediaSource(Uri uri, HlsDataSourceFactory hlsDataSourceFactory, HlsExtractorFactory hlsExtractorFactory, int i, Handler handler, MediaSourceEventListener mediaSourceEventListener, ParsingLoadable.Parser<HlsPlaylist> parser) {
        this(uri, hlsDataSourceFactory, hlsExtractorFactory, new DefaultCompositeSequenceableLoaderFactory(), i, handler, mediaSourceEventListener, parser, false);
    }

    private OculusHlsMediaSource(Uri uri, HlsDataSourceFactory hlsDataSourceFactory, HlsExtractorFactory hlsExtractorFactory, CompositeSequenceableLoaderFactory compositeSequenceableLoaderFactory, int i, Handler handler, MediaSourceEventListener mediaSourceEventListener, ParsingLoadable.Parser<HlsPlaylist> parser, boolean z) {
        this.manifestUri = uri;
        this.dataSourceFactory = hlsDataSourceFactory;
        this.extractorFactory = hlsExtractorFactory;
        this.compositeSequenceableLoaderFactory = compositeSequenceableLoaderFactory;
        this.minLoadableRetryCount = i;
        this.playlistParser = parser;
        this.allowChunklessPreparation = false;
        this.eventDispatcher = new MediaSourceEventListener.EventDispatcher();
        this.eventDispatcher.addEventListener(handler, mediaSourceEventListener);
    }

    @Override // com.google.android.exoplayer2.source.BaseMediaSource
    public final void prepareSourceInternal(ExoPlayer exoPlayer, boolean z) {
        this.playlistTracker = new OculusHlsPlaylistTracker(this.manifestUri, this.dataSourceFactory, this.eventDispatcher, this.minLoadableRetryCount, this, this.playlistParser);
        OculusHlsPlaylistTracker oculusHlsPlaylistTracker = this.playlistTracker;
        oculusHlsPlaylistTracker.initialPlaylistLoader.startLoading(new ParsingLoadable(oculusHlsPlaylistTracker.dataSourceFactory.createDataSource$68776618(), oculusHlsPlaylistTracker.initialPlaylistUri, 4, oculusHlsPlaylistTracker.playlistParser), oculusHlsPlaylistTracker, oculusHlsPlaylistTracker.minRetryCount);
    }

    @Override // com.google.android.exoplayer2.source.MediaSource
    public final void maybeThrowSourceInfoRefreshError() throws IOException {
        OculusHlsPlaylistTracker oculusHlsPlaylistTracker = this.playlistTracker;
        oculusHlsPlaylistTracker.initialPlaylistLoader.maybeThrowError(Integer.MIN_VALUE);
        if (oculusHlsPlaylistTracker.primaryHlsUrl != null) {
            oculusHlsPlaylistTracker.maybeThrowPlaylistRefreshError(oculusHlsPlaylistTracker.primaryHlsUrl);
        }
    }

    @Override // com.google.android.exoplayer2.source.MediaSource
    public final MediaPeriod createPeriod(MediaSource.MediaPeriodId mediaPeriodId, Allocator allocator) {
        Assertions.checkArgument(mediaPeriodId.periodIndex == 0);
        return new OculusHlsMediaPeriod(this.extractorFactory, this.playlistTracker, this.dataSourceFactory, this.minLoadableRetryCount, this.eventDispatcher, allocator, this, this.compositeSequenceableLoaderFactory, this.allowChunklessPreparation);
    }

    @Override // com.google.android.exoplayer2.source.MediaSource
    public final void releasePeriod(MediaPeriod mediaPeriod) {
        OculusHlsMediaPeriod oculusHlsMediaPeriod = (OculusHlsMediaPeriod) mediaPeriod;
        oculusHlsMediaPeriod.playlistTracker.listeners.remove(oculusHlsMediaPeriod);
        oculusHlsMediaPeriod.continueLoadingHandler.removeCallbacksAndMessages(null);
        for (HlsSampleStreamWrapper hlsSampleStreamWrapper : oculusHlsMediaPeriod.sampleStreamWrappers) {
            hlsSampleStreamWrapper.release();
        }
    }

    @Override // com.google.android.exoplayer2.source.BaseMediaSource
    public final void releaseSourceInternal() {
        OculusHlsPlaylistTracker oculusHlsPlaylistTracker = this.playlistTracker;
        if (oculusHlsPlaylistTracker != null) {
            oculusHlsPlaylistTracker.initialPlaylistLoader.release(null);
            Iterator<OculusHlsPlaylistTracker.MediaPlaylistBundle> it = oculusHlsPlaylistTracker.playlistBundles.values().iterator();
            while (it.hasNext()) {
                it.next().mediaPlaylistLoader.release(null);
            }
            oculusHlsPlaylistTracker.playlistRefreshHandler.removeCallbacksAndMessages(null);
            oculusHlsPlaylistTracker.playlistBundles.clear();
            this.playlistTracker = null;
        }
    }

    @Override // com.facebook.video.heroplayer.service.heroexoplayer2.oculus.OculusHlsPlaylistTracker.PrimaryPlaylistListener
    public final void onPrimaryPlaylistRefreshed(HlsMediaPlaylist hlsMediaPlaylist, HlsMasterPlaylist.HlsUrl hlsUrl, HlsMasterPlaylist hlsMasterPlaylist) {
        SinglePeriodTimeline singlePeriodTimeline;
        long j;
        long j2;
        long j3;
        long j4 = hlsMediaPlaylist.hasProgramDateTime ? 0L : -9223372036854775807L;
        long jUsToMs = hlsMediaPlaylist.hasProgramDateTime ? Util.usToMs(hlsMediaPlaylist.startTimeUs) : -9223372036854775807L;
        long j5 = hlsMediaPlaylist.startOffsetUs;
        if (this.playlistTracker.isLive) {
            long j6 = hlsMediaPlaylist.hasEndTag ? hlsMediaPlaylist.durationUs + hlsMediaPlaylist.startTimeUs : -9223372036854775807L;
            List<HlsMediaPlaylist.Segment> list = hlsMediaPlaylist.segments;
            if (j5 == -9223372036854775807L) {
                if (hlsMediaPlaylist.playlistType == 2) {
                    if (!list.isEmpty()) {
                        j2 = list.get(Math.max(0, list.size() - 3)).relativeStartTimeUs;
                        j3 = j2;
                    }
                    j3 = 0;
                } else {
                    int size = list.size() - 3;
                    int size2 = ((list.size() + 1) / 2) - 1;
                    if (!list.isEmpty()) {
                        j2 = list.get(Math.max(0, Math.min(size, size2))).relativeStartTimeUs;
                        j3 = j2;
                    }
                    j3 = 0;
                }
                j = j3;
            } else {
                j = j5;
            }
            singlePeriodTimeline = new SinglePeriodTimeline(j4, jUsToMs, j6, hlsMediaPlaylist.durationUs, hlsMediaPlaylist.startTimeUs, j, true, !hlsMediaPlaylist.hasEndTag, null);
        } else {
            singlePeriodTimeline = new SinglePeriodTimeline(j4, jUsToMs, hlsMediaPlaylist.startTimeUs + hlsMediaPlaylist.durationUs, hlsMediaPlaylist.durationUs, hlsMediaPlaylist.startTimeUs, j5 == -9223372036854775807L ? 0L : j5, true, false, null);
        }
        refreshSourceInfo(singlePeriodTimeline, new HlsManifest(this.playlistTracker.masterPlaylist, hlsMediaPlaylist));
        OculusHlsPlaylistTracker.PrimaryPlaylistListener primaryPlaylistListener = this.primaryPlaylistListener;
        if (primaryPlaylistListener != null) {
            primaryPlaylistListener.onPrimaryPlaylistRefreshed(hlsMediaPlaylist, hlsUrl, hlsMasterPlaylist);
        }
    }
}
