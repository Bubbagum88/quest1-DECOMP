package com.facebook.video.heroplayer.service.exo2util;

import com.facebook.exoplayer.datasourcefactory.HttpDataSourceFactory;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.ipc.VideoMetaData;
import com.facebook.video.heroplayer.service.exo2util.exo2datasourcewrapper.ExoPlayer2DataSourceWrapper;
import com.facebook.video.heroplayer.service.liveprefetcher.BaseManifestFetcher;
import com.google.android.exoplayer2.upstream.DataSource;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class ManifestDataSourceFactory implements DataSource.Factory {
    private final DataSource mDataSource;

    public ManifestDataSourceFactory(VideoMetaData videoMetaData, BaseManifestFetcher.LiveManifestTransferListener liveManifestTransferListener, String str, boolean z, int i) {
        this.mDataSource = new ExoPlayer2DataSourceWrapper(HttpDataSourceFactory.createHttpDataSource(str, liveManifestTransferListener, null, 8000, i, videoMetaData), z);
    }

    @Override // com.google.android.exoplayer2.upstream.DataSource.Factory
    public final DataSource createDataSource() {
        return this.mDataSource;
    }
}
