package com.facebook.exoplayer.datasource;

import android.net.Uri;
import com.facebook.exoplayer.common.HttpHelper;
import com.facebook.exoplayer.monitor.iface.FbTransferListener;
import com.facebook.infer.annotation.Nullsafe;
import com.google.android.exoplayer2.upstream.DataSource;
import com.google.android.exoplayer2.upstream.HttpDataSource;
import com.google.android.exoplayer2.upstream.cache.FbDataSourceUsingPriority;
import java.util.List;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
abstract class PrefetchBaseDataSource implements FbDataSourceUsingPriority {
    protected int mAvailableBytes;
    byte[] mData;
    HttpDataSource mHttpDataSource;
    int mTotalBytes;

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public /* synthetic */ void cancel() {
        DataSource.CC.$default$cancel(this);
    }

    PrefetchBaseDataSource() {
    }

    boolean isCompleted() {
        int i = this.mTotalBytes;
        return i >= 0 && i == this.mAvailableBytes;
    }

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public final Uri getUri() {
        HttpDataSource httpDataSource = this.mHttpDataSource;
        if (httpDataSource == null) {
            return null;
        }
        return httpDataSource.getUri();
    }

    protected final void processHeaders(FbTransferListener fbTransferListener, boolean z) {
        Map<String, List<String>> responseHeaders;
        HttpDataSource httpDataSource = this.mHttpDataSource;
        if (httpDataSource == null || fbTransferListener == null || (responseHeaders = httpDataSource.getResponseHeaders()) == null) {
            return;
        }
        List<String> list = responseHeaders.get("x-fb-origin-hit");
        if (list != null && !list.isEmpty()) {
            fbTransferListener.onTransferHeaderReceived("x-fb-origin-hit", list.get(0));
        }
        List<String> list2 = responseHeaders.get("x-fb-edge-hit");
        if (list2 != null && !list2.isEmpty()) {
            fbTransferListener.onTransferHeaderReceived("x-fb-edge-hit", list2.get(0));
        }
        List<String> httpHeaderValue = HttpHelper.getHttpHeaderValue(responseHeaders, "X-FB-Connection-Quality", z);
        if (httpHeaderValue != null && !httpHeaderValue.isEmpty()) {
            fbTransferListener.onTransferHeaderReceived("X-FB-Connection-Quality", httpHeaderValue.get(0));
        }
        List<String> list3 = responseHeaders.get("x-fb-response-time-ms");
        if (list3 != null && !list3.isEmpty()) {
            fbTransferListener.onTransferHeaderReceived("x-fb-response-time-ms", list3.get(0));
        }
        List<String> list4 = responseHeaders.get("x-bwe-mean");
        if (list4 != null && !list4.isEmpty()) {
            fbTransferListener.onTransferHeaderReceived("x-bwe-mean", list4.get(0));
        }
        List<String> list5 = responseHeaders.get("x-bwe-std-dev");
        if (list5 != null && !list5.isEmpty()) {
            fbTransferListener.onTransferHeaderReceived("x-bwe-std-dev", list5.get(0));
        }
        List<String> list6 = responseHeaders.get("x-fb-next-valid-segment-id");
        if (list6 != null && !list6.isEmpty()) {
            fbTransferListener.onTransferHeaderReceived("x-fb-next-valid-segment-id", list6.get(0));
        }
        List<String> list7 = responseHeaders.get("x-fb-dynamic-predictive-response-chunk-size");
        if (list7 != null && !list7.isEmpty()) {
            fbTransferListener.onTransferHeaderReceived("x-fb-dynamic-predictive-response-chunk-size", list7.get(0));
        }
        for (Map.Entry<String, List<String>> entry : responseHeaders.entrySet()) {
            if (entry.getKey() != null && entry.getValue() != null && !entry.getValue().isEmpty() && (entry.getKey().startsWith("x-fb-dynamic-") || entry.getKey().startsWith("x-fb-ull-"))) {
                fbTransferListener.onTransferHeaderReceived(entry.getKey(), entry.getValue().get(0));
            }
        }
        List<String> list8 = responseHeaders.get("x-fb-dynamic-client-wallclock-offset-ms");
        if (list8 == null || list8.isEmpty()) {
            return;
        }
        fbTransferListener.onTransferHeaderReceived("x-fb-dynamic-client-wallclock-offset-ms", list8.get(0));
    }
}
