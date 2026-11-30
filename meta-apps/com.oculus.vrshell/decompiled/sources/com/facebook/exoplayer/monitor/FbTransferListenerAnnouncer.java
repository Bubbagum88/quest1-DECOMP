package com.facebook.exoplayer.monitor;

import com.facebook.exoplayer.monitor.iface.FbTransferListener;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.common.CacheType;
import com.google.android.exoplayer2.upstream.DataSpec;
import com.google.android.exoplayer2.upstream.TransferListener;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class FbTransferListenerAnnouncer implements FbTransferListener {
    private List<FbTransferListener> mListeners = new ArrayList();
    public TransferListener.RequestStartListener mRequestStartListener = new FbRequestStartListener(this);

    public final synchronized void addListener(FbTransferListener fbTransferListener) {
        this.mListeners.add(fbTransferListener);
    }

    @Override // com.google.android.exoplayer2.upstream.TransferListener
    public final synchronized void onTransferStart(Object obj, DataSpec dataSpec, boolean z, boolean z2) {
        Iterator<FbTransferListener> it = this.mListeners.iterator();
        while (it.hasNext()) {
            it.next().onTransferStart(obj, dataSpec, z, z2);
        }
    }

    @Override // com.facebook.exoplayer.monitor.iface.FbTransferListener
    public final void setTigonTransactionId(int i) {
        Iterator<FbTransferListener> it = this.mListeners.iterator();
        while (it.hasNext()) {
            it.next().setTigonTransactionId(i);
        }
    }

    @Override // com.facebook.exoplayer.monitor.iface.FbTransferListener
    public final void setContentLength(long j) {
        Iterator<FbTransferListener> it = this.mListeners.iterator();
        while (it.hasNext()) {
            it.next().setContentLength(j);
        }
    }

    @Override // com.facebook.exoplayer.monitor.iface.FbTransferListener
    public final void setE2ETracingKey(String str) {
        Iterator<FbTransferListener> it = this.mListeners.iterator();
        while (it.hasNext()) {
            it.next().setE2ETracingKey(str);
        }
    }

    @Override // com.facebook.exoplayer.monitor.iface.FbTransferListener
    public final void onCacheCheckStart() {
        Iterator<FbTransferListener> it = this.mListeners.iterator();
        while (it.hasNext()) {
            it.next().onCacheCheckStart();
        }
    }

    @Override // com.facebook.exoplayer.monitor.iface.FbTransferListener
    public final void onCacheCheckEnd(CacheType cacheType) {
        Iterator<FbTransferListener> it = this.mListeners.iterator();
        while (it.hasNext()) {
            it.next().onCacheCheckEnd(cacheType);
        }
    }

    @Override // com.google.android.exoplayer2.upstream.TransferHeaderListener
    public final void onTransferHeaderReceived(String str, Object obj) {
        Iterator<FbTransferListener> it = this.mListeners.iterator();
        while (it.hasNext()) {
            it.next().onTransferHeaderReceived(str, obj);
        }
    }

    @Override // com.google.android.exoplayer2.upstream.TransferListener
    public final synchronized void onBytesTransferred(Object obj, DataSpec dataSpec, boolean z, int i) {
        Iterator<FbTransferListener> it = this.mListeners.iterator();
        while (it.hasNext()) {
            it.next().onBytesTransferred(obj, dataSpec, z, i);
        }
    }

    @Override // com.google.android.exoplayer2.upstream.TransferListener
    public final synchronized void onTransferEnd(Object obj, DataSpec dataSpec, boolean z) {
        Iterator<FbTransferListener> it = this.mListeners.iterator();
        while (it.hasNext()) {
            it.next().onTransferEnd(obj, dataSpec, z);
        }
    }

    @Override // com.facebook.exoplayer.monitor.iface.FbTransferListener
    public final void onTransferRequested(DataSpec dataSpec, CacheType cacheType) {
        Iterator<FbTransferListener> it = this.mListeners.iterator();
        while (it.hasNext()) {
            it.next().onTransferRequested(dataSpec, cacheType);
        }
    }

    @Override // com.facebook.exoplayer.monitor.iface.FbTransferListener
    public final synchronized void onTransferError(IOException iOException) {
        Iterator<FbTransferListener> it = this.mListeners.iterator();
        while (it.hasNext()) {
            it.next().onTransferError(iOException);
        }
    }

    @Override // com.facebook.exoplayer.monitor.iface.FbTransferListener
    public final void onTransferCancelled() {
        Iterator<FbTransferListener> it = this.mListeners.iterator();
        while (it.hasNext()) {
            it.next().onTransferCancelled();
        }
    }

    static class FbRequestStartListener implements TransferListener.RequestStartListener {
        private final FbTransferListenerAnnouncer mFbTransferListenerAnnouncer;

        public FbRequestStartListener(FbTransferListenerAnnouncer fbTransferListenerAnnouncer) {
            this.mFbTransferListenerAnnouncer = fbTransferListenerAnnouncer;
        }
    }
}
