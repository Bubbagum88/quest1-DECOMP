package com.facebook.video.cache;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.cache.CacheDataSink;
import com.google.android.exoplayer2.upstream.DataSink;
import com.google.android.exoplayer2.upstream.DataSpec;
import java.io.IOException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class HybridDataSink implements DataSink {
    private CacheDataSink mCacheDataSink;
    private MemoryDataSink mMemoryDataSink;

    public HybridDataSink(MemoryDataSink memoryDataSink, CacheDataSink cacheDataSink) {
        this.mMemoryDataSink = memoryDataSink;
        this.mCacheDataSink = cacheDataSink;
    }

    @Override // com.google.android.exoplayer2.upstream.DataSink
    public final void open(DataSpec dataSpec) throws IOException {
        this.mMemoryDataSink.open(dataSpec);
        this.mCacheDataSink.open(dataSpec);
    }

    @Override // com.google.android.exoplayer2.upstream.DataSink
    public final void close() throws IOException {
        this.mMemoryDataSink.closeCurrentOutputStream();
        this.mCacheDataSink.close();
    }

    @Override // com.google.android.exoplayer2.upstream.DataSink
    public final void write(byte[] bArr, int i, int i2) throws IOException {
        this.mMemoryDataSink.write(bArr, i, i2);
        this.mCacheDataSink.write(bArr, i, i2);
    }
}
