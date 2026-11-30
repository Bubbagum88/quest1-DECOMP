package com.facebook.video.cache.igdatasource;

import com.facebook.exoplayer.datasourcefactory.HttpDataSourceFactory;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.ipc.VideoMetaData;
import com.google.android.exoplayer2.upstream.HttpDataSource;
import com.google.android.exoplayer2.upstream.TransferListener;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class IgHttpDataSourceFactory extends HttpDataSourceFactory {
    @Override // com.facebook.exoplayer.datasourcefactory.HttpDataSourceFactory
    public final HttpDataSource createInstance(String str, TransferListener transferListener, TransferListener.RequestStartListener requestStartListener, int i, int i2, VideoMetaData videoMetaData) {
        return null;
    }

    @Override // com.facebook.exoplayer.datasourcefactory.HttpDataSourceFactory
    public final String getFactoryName() {
        return null;
    }
}
