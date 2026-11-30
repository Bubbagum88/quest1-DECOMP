package com.facebook.video.heroplayer.service;

import com.facebook.exoplayer.datasource.LocalSocketProxyDataSource;
import com.facebook.exoplayer.datasourcefactory.HttpDataSourceFactory;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.ipc.DynamicPlayerSettings;
import com.facebook.video.heroplayer.ipc.VideoMetaData;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import com.google.android.exoplayer2.upstream.HttpDataSource;
import com.google.android.exoplayer2.upstream.TransferListener;
import java.util.concurrent.atomic.AtomicReference;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class ProxyDataSourceInjector {
    public static void inject(final String str, final HeroPlayerSetting heroPlayerSetting, final AtomicReference<DynamicPlayerSettings> atomicReference) {
        HttpDataSourceFactory httpDataSourceFactory = new HttpDataSourceFactory() { // from class: com.facebook.video.heroplayer.service.ProxyDataSourceInjector.1
            @Override // com.facebook.exoplayer.datasourcefactory.HttpDataSourceFactory
            public final String getFactoryName() {
                return "LocalSocketProxyDataSource";
            }

            @Override // com.facebook.exoplayer.datasourcefactory.HttpDataSourceFactory
            public final HttpDataSource createInstance(String str2, TransferListener transferListener, TransferListener.RequestStartListener requestStartListener, int i, int i2, VideoMetaData videoMetaData) {
                return new LocalSocketProxyDataSource(transferListener, str, i2, heroPlayerSetting, atomicReference, videoMetaData);
            }
        };
        synchronized (HttpDataSourceFactory.class) {
            HttpDataSourceFactory.sDefaultFactory = httpDataSourceFactory;
            HttpDataSourceFactory.sVodDefaultFactory = httpDataSourceFactory;
        }
    }
}
