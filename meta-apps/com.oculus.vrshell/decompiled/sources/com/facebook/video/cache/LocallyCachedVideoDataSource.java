package com.facebook.video.cache;

import android.net.Uri;
import com.facebook.infer.annotation.Nullsafe;
import com.google.android.exoplayer2.upstream.DataSource;
import com.google.android.exoplayer2.upstream.DataSpec;
import com.google.android.exoplayer2.upstream.FileDataSource;
import com.google.android.exoplayer2.upstream.TransferListener;
import com.google.android.exoplayer2.upstream.cache.FbDataSourceUsingPriority;
import com.google.android.exoplayer2.util.Assertions;
import java.io.File;
import java.io.IOException;
import java.util.Iterator;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class LocallyCachedVideoDataSource implements FbDataSourceUsingPriority {
    private DataSource mDataSource;
    private final DataSource mUpstreamDataSource;
    private final Map<String, String> mUriMap;
    public final String mVideoId;

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public final void cancel() {
    }

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public final Uri getUri() {
        return null;
    }

    public LocallyCachedVideoDataSource(String str, DataSource dataSource, Map<String, String> map) {
        this.mVideoId = str;
        this.mUpstreamDataSource = dataSource;
        this.mUriMap = map;
    }

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public final void addTransferListener(TransferListener transferListener) {
        Assertions.checkNotNull(transferListener);
        this.mUpstreamDataSource.addTransferListener(transferListener);
    }

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public final long open(DataSpec dataSpec) throws IOException {
        String next;
        if (this.mUriMap.size() == 1) {
            Iterator<String> it = this.mUriMap.values().iterator();
            next = null;
            while (it.hasNext()) {
                next = it.next();
            }
        } else {
            next = this.mUriMap.get(dataSpec.key);
        }
        if (next != null) {
            DataSpec dataSpec2 = new DataSpec(Uri.fromFile(new File(next)), null, dataSpec.absoluteStreamPosition, dataSpec.position, dataSpec.length, dataSpec.key, dataSpec.flags, dataSpec.fbDataSpecExtension);
            this.mDataSource = new FileDataSource();
            dataSpec = dataSpec2;
        } else {
            this.mDataSource = this.mUpstreamDataSource;
        }
        return this.mDataSource.open(dataSpec);
    }

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public final void close() throws IOException {
        DataSource dataSource = this.mDataSource;
        if (dataSource == null) {
            return;
        }
        dataSource.close();
        this.mDataSource = null;
    }

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public final int read(byte[] bArr, int i, int i2) throws IOException {
        DataSource dataSource = this.mDataSource;
        if (dataSource == null) {
            return -1;
        }
        return dataSource.read(bArr, i, i2);
    }
}
