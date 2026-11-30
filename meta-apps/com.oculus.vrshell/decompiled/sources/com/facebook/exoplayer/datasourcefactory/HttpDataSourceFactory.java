package com.facebook.exoplayer.datasourcefactory;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.ipc.VideoMetaData;
import com.google.android.exoplayer2.upstream.DefaultHttpDataSource;
import com.google.android.exoplayer2.upstream.HttpDataSource;
import com.google.android.exoplayer2.upstream.TransferListener;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class HttpDataSourceFactory {
    public static final HttpDataSourceFactory DEFAULT_FACTORY;
    public static HttpDataSourceFactory sDefaultFactory;
    public static HttpDataSourceFactory sVodDefaultFactory;

    public abstract HttpDataSource createInstance(String str, TransferListener transferListener, TransferListener.RequestStartListener requestStartListener, int i, int i2, VideoMetaData videoMetaData);

    public abstract String getFactoryName();

    public static HttpDataSource createHttpDataSource(String str, TransferListener transferListener, TransferListener.RequestStartListener requestStartListener, int i, int i2, VideoMetaData videoMetaData) {
        return sDefaultFactory.createInstance(str, transferListener, null, 8000, i2, videoMetaData);
    }

    public static HttpDataSource createVodHttpDataSource(String str, TransferListener.RequestStartListener requestStartListener, int i, int i2, VideoMetaData videoMetaData) {
        return sVodDefaultFactory.createInstance(str, null, requestStartListener, i, i2, videoMetaData);
    }

    static {
        HttpDataSourceFactory httpDataSourceFactory = new HttpDataSourceFactory() { // from class: com.facebook.exoplayer.datasourcefactory.HttpDataSourceFactory.1
            @Override // com.facebook.exoplayer.datasourcefactory.HttpDataSourceFactory
            public final String getFactoryName() {
                return "Apache";
            }

            @Override // com.facebook.exoplayer.datasourcefactory.HttpDataSourceFactory
            public final HttpDataSource createInstance(String str, TransferListener transferListener, TransferListener.RequestStartListener requestStartListener, int i, int i2, VideoMetaData videoMetaData) {
                return new DefaultHttpDataSource(str, null, transferListener, i, i2);
            }
        };
        DEFAULT_FACTORY = httpDataSourceFactory;
        sDefaultFactory = httpDataSourceFactory;
        sVodDefaultFactory = DEFAULT_FACTORY;
    }
}
