package com.facebook.video.heroplayer.service.heroexoplayer2.oculus;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.service.heroexoplayer2.oculus.OculusCacheDataSource;
import com.google.android.exoplayer2.upstream.DataSource;
import com.google.android.exoplayer2.upstream.TransferListener;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class OculusDataSourceFactory implements DataSource.Factory {
    private final DataSource.Factory baseDataSourceFactory;
    private final OculusCacheDataSource.Callback cacheDataSourceCallback;
    private final Context context;
    private final TransferListener<? super DataSource> listener;

    public OculusDataSourceFactory(Context context, TransferListener<? super DataSource> transferListener, DataSource.Factory factory, OculusCacheDataSource.Callback callback) {
        this.context = context.getApplicationContext();
        this.listener = transferListener;
        this.baseDataSourceFactory = factory;
        this.cacheDataSourceCallback = callback;
    }

    @Override // com.google.android.exoplayer2.upstream.DataSource.Factory
    public final DataSource createDataSource() {
        OculusDefaultDataSource oculusDefaultDataSource = new OculusDefaultDataSource(this.context, this.listener, this.baseDataSourceFactory.createDataSource());
        OculusCacheDataSource.Callback callback = this.cacheDataSourceCallback;
        return (callback == null || callback.getCache() == null) ? oculusDefaultDataSource : new OculusCacheDataSource(oculusDefaultDataSource, 2, 2097152L, this.cacheDataSourceCallback);
    }
}
