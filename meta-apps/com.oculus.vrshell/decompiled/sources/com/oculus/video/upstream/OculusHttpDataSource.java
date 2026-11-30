package com.oculus.video.upstream;

import com.oculus.android.exoplayer2.upstream.DataSpec;
import com.oculus.android.exoplayer2.upstream.DefaultHttpDataSource;
import com.oculus.android.exoplayer2.upstream.HttpDataSource;
import com.oculus.android.exoplayer2.upstream.TransferListener;
import com.oculus.android.exoplayer2.util.Predicate;
import java.io.IOException;
import java.net.HttpURLConnection;

/* loaded from: classes.dex */
final class OculusHttpDataSource extends DefaultHttpDataSource {
    OculusHttpDataSource(String str, Predicate<String> predicate, TransferListener<? super DefaultHttpDataSource> transferListener, int i, int i2, boolean z, HttpDataSource.RequestProperties requestProperties) {
        super(str, null, transferListener, i, i2, z, requestProperties);
    }

    @Override // com.oculus.android.exoplayer2.upstream.DefaultHttpDataSource
    public final HttpURLConnection makeConnection(DataSpec dataSpec) throws IOException {
        long jNanoTime = System.nanoTime();
        HttpConnectionListener httpConnectionListener = this.listener instanceof HttpConnectionListener ? (HttpConnectionListener) this.listener : null;
        HttpURLConnection httpURLConnectionMakeConnection = super.makeConnection(dataSpec);
        try {
            int responseCode = httpURLConnectionMakeConnection.getResponseCode();
            if (httpConnectionListener != null) {
                httpConnectionListener.onConnect(dataSpec.uri.toString(), httpURLConnectionMakeConnection.getRequestMethod(), responseCode, (System.nanoTime() - jNanoTime) / 1000000);
            }
            return httpURLConnectionMakeConnection;
        } catch (IOException e) {
            closeConnectionQuietly();
            throw e;
        }
    }
}
