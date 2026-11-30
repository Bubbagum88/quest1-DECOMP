package com.oculus.video.source.hls;

import android.net.Uri;
import android.os.Handler;
import com.oculus.android.exoplayer2.source.MediaSourceEventListener;
import com.oculus.android.exoplayer2.source.hls.HlsDataSourceFactory;
import com.oculus.android.exoplayer2.source.hls.HlsExtractorFactory;
import com.oculus.android.exoplayer2.source.hls.HlsMediaSource;
import com.oculus.android.exoplayer2.source.hls.playlist.HlsMasterPlaylist;
import com.oculus.android.exoplayer2.source.hls.playlist.HlsMediaPlaylist;
import com.oculus.android.exoplayer2.source.hls.playlist.HlsPlaylist;
import com.oculus.android.exoplayer2.source.hls.playlist.HlsPlaylistParser;
import com.oculus.android.exoplayer2.upstream.DataSource;
import com.oculus.android.exoplayer2.upstream.ParsingLoadable;

/* loaded from: classes.dex */
public final class OculusHlsMediaSource extends HlsMediaSource {
    private PrimaryPlaylistListener primaryPlaylistListener;

    public interface PrimaryPlaylistListener {
        void onPrimaryPlaylistRefreshed(HlsMediaPlaylist hlsMediaPlaylist, HlsMasterPlaylist.HlsUrl hlsUrl, HlsMasterPlaylist hlsMasterPlaylist);
    }

    /* synthetic */ OculusHlsMediaSource(Uri uri, HlsDataSourceFactory hlsDataSourceFactory, HlsExtractorFactory hlsExtractorFactory, int i, Handler handler, MediaSourceEventListener mediaSourceEventListener, ParsingLoadable.Parser parser, PrimaryPlaylistListener primaryPlaylistListener, byte b) {
        this(uri, hlsDataSourceFactory, hlsExtractorFactory, i, handler, mediaSourceEventListener, parser, primaryPlaylistListener);
    }

    public static final class Factory extends HlsMediaSource.Factory {
        public Factory(DataSource.Factory factory) {
            super(factory);
        }

        @Override // com.oculus.android.exoplayer2.source.hls.HlsMediaSource.Factory
        public final Factory setPlaylistParser(ParsingLoadable.Parser<HlsPlaylist> parser) {
            super.setPlaylistParser(parser);
            return this;
        }

        public final OculusHlsMediaSource createMediaSource(Uri uri, Handler handler, MediaSourceEventListener mediaSourceEventListener, PrimaryPlaylistListener primaryPlaylistListener) {
            this.isCreateCalled = true;
            if (this.playlistParser == null) {
                this.playlistParser = new HlsPlaylistParser();
            }
            return new OculusHlsMediaSource(uri, this.hlsDataSourceFactory, this.extractorFactory, this.minLoadableRetryCount, handler, null, this.playlistParser, primaryPlaylistListener, (byte) 0);
        }

        @Override // com.oculus.android.exoplayer2.source.hls.HlsMediaSource.Factory
        public final /* bridge */ /* synthetic */ HlsMediaSource.Factory setPlaylistParser(ParsingLoadable.Parser parser) {
            super.setPlaylistParser((ParsingLoadable.Parser<HlsPlaylist>) parser);
            return this;
        }
    }

    private OculusHlsMediaSource(Uri uri, HlsDataSourceFactory hlsDataSourceFactory, HlsExtractorFactory hlsExtractorFactory, int i, Handler handler, MediaSourceEventListener mediaSourceEventListener, ParsingLoadable.Parser<HlsPlaylist> parser, PrimaryPlaylistListener primaryPlaylistListener) {
        super(uri, hlsDataSourceFactory, hlsExtractorFactory, i, handler, mediaSourceEventListener, parser);
        this.primaryPlaylistListener = primaryPlaylistListener;
    }

    @Override // com.oculus.android.exoplayer2.source.hls.HlsMediaSource, com.oculus.android.exoplayer2.source.hls.playlist.HlsPlaylistTracker.PrimaryPlaylistListener
    public final void onPrimaryPlaylistRefreshed(HlsMediaPlaylist hlsMediaPlaylist) {
        super.onPrimaryPlaylistRefreshed(hlsMediaPlaylist);
        PrimaryPlaylistListener primaryPlaylistListener = this.primaryPlaylistListener;
        if (primaryPlaylistListener != null) {
            primaryPlaylistListener.onPrimaryPlaylistRefreshed(hlsMediaPlaylist, this.playlistTracker.primaryHlsUrl, this.playlistTracker.masterPlaylist);
        }
    }
}
