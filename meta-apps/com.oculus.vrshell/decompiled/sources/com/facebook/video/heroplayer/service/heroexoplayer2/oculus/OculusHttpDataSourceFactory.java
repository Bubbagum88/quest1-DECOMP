package com.facebook.video.heroplayer.service.heroexoplayer2.oculus;

import com.facebook.exoplayer.monitor.iface.FbTransferListener;
import com.facebook.infer.annotation.Nullsafe;
import com.google.android.exoplayer2.upstream.HttpDataSource;
import com.google.android.exoplayer2.util.Util;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class OculusHttpDataSourceFactory extends HttpDataSource.BaseFactory {
    private final boolean allowCrossProtocolRedirects;
    private final int connectTimeoutMillis;
    private Util.Supplier<FbTransferListener> listener;
    private final int readTimeoutMillis;
    private final String userAgent;

    public OculusHttpDataSourceFactory(String str, Util.Supplier<FbTransferListener> supplier) {
        this(str, supplier, 8000, 8000, false);
    }

    private OculusHttpDataSourceFactory(String str, Util.Supplier<FbTransferListener> supplier, int i, int i2, boolean z) {
        this.userAgent = str;
        this.listener = supplier;
        this.connectTimeoutMillis = 8000;
        this.readTimeoutMillis = 8000;
        this.allowCrossProtocolRedirects = false;
    }

    @Override // com.google.android.exoplayer2.upstream.HttpDataSource.BaseFactory
    public final HttpDataSource createDataSourceInternal(HttpDataSource.RequestProperties requestProperties) {
        String str = this.userAgent;
        Util.Supplier<FbTransferListener> supplier = this.listener;
        return new OculusHttpDataSource(str, null, supplier != null ? supplier.get() : null, this.connectTimeoutMillis, this.readTimeoutMillis, this.allowCrossProtocolRedirects, requestProperties);
    }
}
