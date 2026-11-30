package com.facebook.exoplayer.datasource;

import android.net.Uri;
import com.facebook.exoplayer.monitor.iface.FbTransferListener;
import com.facebook.exoplayer.monitor.iface.FbTransferListenerDelegate;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.common.CacheType;
import com.google.android.exoplayer2.upstream.DataSource;
import com.google.android.exoplayer2.upstream.DataSpec;
import com.google.android.exoplayer2.upstream.TransferListener;
import com.google.android.exoplayer2.util.Assertions;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
final class MemoryDataSource implements DataSource {
    final byte[] mData;
    private DataSpec mDataSpec;
    final boolean mIsPrefetch;
    private FbTransferListener mListener;
    private int mReadBytes;
    final int mTotalBytes;

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public /* synthetic */ void cancel() {
        DataSource.CC.$default$cancel(this);
    }

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public final Uri getUri() {
        return null;
    }

    public MemoryDataSource(byte[] bArr, int i, FbTransferListener fbTransferListener, boolean z) {
        this.mData = bArr;
        this.mTotalBytes = i;
        this.mListener = fbTransferListener;
        this.mIsPrefetch = z;
    }

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public final void addTransferListener(TransferListener transferListener) {
        Assertions.checkNotNull(transferListener);
        if (transferListener instanceof FbTransferListener) {
            this.mListener = (FbTransferListener) transferListener;
        } else {
            this.mListener = new FbTransferListenerDelegate(transferListener);
        }
    }

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public final long open(DataSpec dataSpec) {
        this.mDataSpec = dataSpec;
        FbTransferListener fbTransferListener = this.mListener;
        if (fbTransferListener != null) {
            fbTransferListener.onTransferRequested(dataSpec, CacheType.CACHED);
        }
        this.mReadBytes = 0;
        FbTransferListener fbTransferListener2 = this.mListener;
        if (fbTransferListener2 != null) {
            fbTransferListener2.onTransferStart(this, dataSpec, false, false);
        }
        return this.mTotalBytes;
    }

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public final void close() {
        FbTransferListener fbTransferListener = this.mListener;
        if (fbTransferListener != null) {
            fbTransferListener.onTransferEnd(this, DataSpec.nonNull(this.mDataSpec), false);
            this.mListener = null;
        }
    }

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public final int read(byte[] bArr, int i, int i2) {
        int i3 = this.mTotalBytes - this.mReadBytes;
        if (i3 == 0) {
            return -1;
        }
        if (i2 > i3) {
            i2 = i3;
        }
        byte[] bArr2 = this.mData;
        if (bArr2 == null) {
            return 0;
        }
        if (i2 > 0) {
            System.arraycopy(bArr2, this.mReadBytes, bArr, i, i2);
            this.mReadBytes += i2;
            FbTransferListener fbTransferListener = this.mListener;
            if (fbTransferListener != null) {
                fbTransferListener.onBytesTransferred(this, DataSpec.nonNull(this.mDataSpec), false, i2);
            }
        }
        return i2;
    }
}
