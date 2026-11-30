package com.oculus.android.exoplayer2.source.hls;

import com.oculus.android.exoplayer2.upstream.DataSource;

/* loaded from: classes.dex */
public final class DefaultHlsDataSourceFactory implements HlsDataSourceFactory {
    private final DataSource.Factory dataSourceFactory;

    public DefaultHlsDataSourceFactory(DataSource.Factory factory) {
        this.dataSourceFactory = factory;
    }

    @Override // com.oculus.android.exoplayer2.source.hls.HlsDataSourceFactory
    public final DataSource createDataSource$c3270d8() {
        return this.dataSourceFactory.createDataSource();
    }
}
