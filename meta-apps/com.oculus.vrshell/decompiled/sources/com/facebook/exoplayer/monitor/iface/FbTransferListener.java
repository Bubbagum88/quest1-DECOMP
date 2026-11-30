package com.facebook.exoplayer.monitor.iface;

import com.facebook.video.heroplayer.common.CacheType;
import com.google.android.exoplayer2.upstream.DataSpec;
import com.google.android.exoplayer2.upstream.TransferHeaderListener;
import com.google.android.exoplayer2.upstream.TransferListener;
import java.io.IOException;

/* loaded from: classes.dex */
public interface FbTransferListener extends TransferHeaderListener, TransferListener {
    void onCacheCheckEnd(CacheType cacheType);

    void onCacheCheckStart();

    void onTransferCancelled();

    void onTransferError(IOException iOException);

    void onTransferRequested(DataSpec dataSpec, CacheType cacheType);

    void setContentLength(long j);

    void setE2ETracingKey(String str);

    void setTigonTransactionId(int i);
}
