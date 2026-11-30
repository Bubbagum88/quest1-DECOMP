package com.facebook.video.heroplayer.service.heroexoplayer2.herovrhelper;

import com.facebook.exoplayer.monitor.iface.FbTransferListener;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.common.CacheType;
import com.google.android.exoplayer2.upstream.DataSpec;
import com.google.android.exoplayer2.upstream.DefaultBandwidthMeter;
import java.io.IOException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class OculusBandwidthMeterListener implements FbTransferListener {
    private final DefaultBandwidthMeter mBandwidthMeter;

    @Override // com.facebook.exoplayer.monitor.iface.FbTransferListener
    public final void onCacheCheckEnd(CacheType cacheType) {
    }

    @Override // com.facebook.exoplayer.monitor.iface.FbTransferListener
    public final void onCacheCheckStart() {
    }

    @Override // com.facebook.exoplayer.monitor.iface.FbTransferListener
    public final void onTransferCancelled() {
    }

    @Override // com.facebook.exoplayer.monitor.iface.FbTransferListener
    public final void onTransferError(IOException iOException) {
    }

    @Override // com.google.android.exoplayer2.upstream.TransferHeaderListener
    public final void onTransferHeaderReceived(String str, Object obj) {
    }

    @Override // com.facebook.exoplayer.monitor.iface.FbTransferListener
    public final void onTransferRequested(DataSpec dataSpec, CacheType cacheType) {
    }

    @Override // com.facebook.exoplayer.monitor.iface.FbTransferListener
    public final void setContentLength(long j) {
    }

    @Override // com.facebook.exoplayer.monitor.iface.FbTransferListener
    public final void setE2ETracingKey(String str) {
    }

    @Override // com.facebook.exoplayer.monitor.iface.FbTransferListener
    public final void setTigonTransactionId(int i) {
    }

    public OculusBandwidthMeterListener(DefaultBandwidthMeter defaultBandwidthMeter) {
        this.mBandwidthMeter = defaultBandwidthMeter;
    }

    @Override // com.google.android.exoplayer2.upstream.TransferListener
    public final void onTransferStart(Object obj, DataSpec dataSpec, boolean z, boolean z2) {
        DefaultBandwidthMeter defaultBandwidthMeter = this.mBandwidthMeter;
        if (defaultBandwidthMeter != null) {
            defaultBandwidthMeter.onTransferStart(obj, dataSpec, z, z2);
        }
    }

    @Override // com.google.android.exoplayer2.upstream.TransferListener
    public final void onBytesTransferred(Object obj, DataSpec dataSpec, boolean z, int i) {
        DefaultBandwidthMeter defaultBandwidthMeter = this.mBandwidthMeter;
        if (defaultBandwidthMeter != null) {
            defaultBandwidthMeter.onBytesTransferred(obj, dataSpec, z, i);
        }
    }

    @Override // com.google.android.exoplayer2.upstream.TransferListener
    public final void onTransferEnd(Object obj, DataSpec dataSpec, boolean z) {
        DefaultBandwidthMeter defaultBandwidthMeter = this.mBandwidthMeter;
        if (defaultBandwidthMeter != null) {
            defaultBandwidthMeter.onTransferEnd(obj, dataSpec, z);
        }
    }
}
