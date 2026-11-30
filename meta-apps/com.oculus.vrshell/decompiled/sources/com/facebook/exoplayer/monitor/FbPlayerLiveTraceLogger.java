package com.facebook.exoplayer.monitor;

import com.facebook.exoplayer.monitor.iface.FbTransferListener;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.common.CacheType;
import com.facebook.video.heroplayer.common.LiveTrace;
import com.google.android.exoplayer2.upstream.DataSpec;
import java.io.IOException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class FbPlayerLiveTraceLogger implements PlayerLiveTraceLogger, FbTransferListener {
    protected String loapStreamId;
    protected int loapStreamType;

    public void logCustom(LiveTrace liveTrace) {
    }

    @Override // com.google.android.exoplayer2.upstream.TransferListener
    public final void onBytesTransferred(Object obj, DataSpec dataSpec, boolean z, int i) {
    }

    @Override // com.facebook.exoplayer.monitor.iface.FbTransferListener
    public final void onTransferCancelled() {
    }

    @Override // com.google.android.exoplayer2.upstream.TransferListener
    public final void onTransferEnd(Object obj, DataSpec dataSpec, boolean z) {
    }

    @Override // com.facebook.exoplayer.monitor.iface.FbTransferListener
    public final void onTransferError(IOException iOException) {
    }

    @Override // com.facebook.exoplayer.monitor.iface.FbTransferListener
    public void onTransferRequested(DataSpec dataSpec, CacheType cacheType) {
    }

    @Override // com.google.android.exoplayer2.upstream.TransferListener
    public final void onTransferStart(Object obj, DataSpec dataSpec, boolean z, boolean z2) {
    }

    @Override // com.facebook.exoplayer.monitor.iface.FbTransferListener
    public final void setContentLength(long j) {
    }

    @Override // com.facebook.exoplayer.monitor.iface.FbTransferListener
    public final void setE2ETracingKey(String str) {
    }

    @Override // com.google.android.exoplayer2.upstream.TransferHeaderListener
    public final void onTransferHeaderReceived(String str, Object obj) {
        if ("live_trace".equals(str)) {
            logSegmentDownloaded((LiveTrace) obj);
        }
    }

    public void setLoapStreamInfo(String str, String str2, int i) {
        this.loapStreamId = str2;
        this.loapStreamType = i;
    }
}
