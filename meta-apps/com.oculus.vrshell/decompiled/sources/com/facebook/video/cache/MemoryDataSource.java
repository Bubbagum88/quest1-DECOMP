package com.facebook.video.cache;

import android.net.Uri;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.cache.HeroCache;
import com.google.android.exoplayer2.upstream.DataSource;
import com.google.android.exoplayer2.upstream.DataSpec;
import com.google.android.exoplayer2.upstream.TransferListener;
import com.google.android.exoplayer2.upstream.cache.CacheSpan;
import com.google.android.exoplayer2.util.TraceUtil;
import java.io.IOException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class MemoryDataSource implements DataSource {
    private byte[] mBytes;
    private HeroCache mCache;
    private long mPosition;
    private long mRemaining;

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public final void addTransferListener(TransferListener transferListener) {
    }

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public final void cancel() {
    }

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public final void close() {
    }

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public final Uri getUri() {
        return null;
    }

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public final long open(DataSpec dataSpec) {
        return -1L;
    }

    public static class MemoryDataSourceException extends IOException {
        public MemoryDataSourceException(String str) {
            super(str);
        }
    }

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public final int read(byte[] bArr, int i, int i2) {
        int iMin;
        long j = this.mRemaining;
        if (j == 0 || (iMin = Math.min(i2, (int) j)) <= 0) {
            return -1;
        }
        System.arraycopy(this.mBytes, (int) this.mPosition, bArr, i, iMin);
        long j2 = iMin;
        this.mPosition += j2;
        this.mRemaining -= j2;
        return iMin;
    }

    public final long open(HeroCache heroCache, DataSpec dataSpec, CacheSpan cacheSpan) throws MemoryDataSourceException {
        long jMin;
        try {
            TraceUtil.beginSection("exo-openmemorydatasource");
            this.mCache = heroCache;
            byte[] memory = this.mCache.readMemory(cacheSpan);
            if (memory == null) {
                throw new MemoryDataSourceException("Data is not in memoryCache any more");
            }
            this.mBytes = memory;
            this.mPosition = dataSpec.position;
            if (dataSpec.length == -1) {
                jMin = this.mBytes.length - this.mPosition;
            } else {
                jMin = Math.min(dataSpec.length, this.mBytes.length - this.mPosition);
            }
            this.mRemaining = jMin;
            return this.mRemaining;
        } finally {
            TraceUtil.endSection();
        }
    }
}
