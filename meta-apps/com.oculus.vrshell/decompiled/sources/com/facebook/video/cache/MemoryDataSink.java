package com.facebook.video.cache;

import com.facebook.video.heroplayer.cache.HeroCache;
import com.google.android.exoplayer2.upstream.DataSink;
import com.google.android.exoplayer2.upstream.DataSpec;
import com.google.android.exoplayer2.upstream.cache.CacheSpanFactory;
import com.google.android.exoplayer2.util.Assertions;
import java.io.ByteArrayOutputStream;
import java.io.File;
import java.io.IOException;

/* loaded from: classes.dex */
public final class MemoryDataSink implements DataSink {
    private final HeroCache cache;
    private DataSpec dataSpec;
    private long dataSpecBytesWritten;
    private final long maxCacheSpanSize;
    private ByteArrayOutputStream out;
    private long outputStreamBytesWritten;
    private final boolean reduceMemoryConsumption;

    public MemoryDataSink(HeroCache heroCache, long j, boolean z) {
        this.cache = (HeroCache) Assertions.checkNotNull(heroCache);
        this.maxCacheSpanSize = j;
        if (j == Long.MAX_VALUE) {
            this.reduceMemoryConsumption = false;
        } else {
            this.reduceMemoryConsumption = z;
        }
    }

    @Override // com.google.android.exoplayer2.upstream.DataSink
    public final void open(DataSpec dataSpec) throws IOException {
        this.dataSpec = dataSpec;
        openNextOutputStream();
    }

    @Override // com.google.android.exoplayer2.upstream.DataSink
    public final void write(byte[] bArr, int i, int i2) throws IOException {
        int i3 = 0;
        while (i3 < i2) {
            if (this.outputStreamBytesWritten == this.maxCacheSpanSize) {
                closeCurrentOutputStream();
                openNextOutputStream();
            }
            int iMin = (int) Math.min(i2 - i3, this.maxCacheSpanSize - this.outputStreamBytesWritten);
            this.out.write(bArr, i + i3, iMin);
            i3 += iMin;
            this.outputStreamBytesWritten += iMin;
        }
    }

    @Override // com.google.android.exoplayer2.upstream.DataSink
    public final void close() throws IOException {
        closeCurrentOutputStream();
    }

    void closeCurrentOutputStream() throws IOException {
        byte[] byteArray;
        if (this.out == null) {
            return;
        }
        String str = this.dataSpec.key;
        long j = this.dataSpec.absoluteStreamPosition + this.dataSpecBytesWritten;
        long jCurrentTimeMillis = System.currentTimeMillis();
        long j2 = this.outputStreamBytesWritten;
        if (this.reduceMemoryConsumption) {
            byteArray = ((ByteArrayOutputStreamWithRawBufferAccess) this.out).getBuffer();
        } else {
            byteArray = this.out.toByteArray();
        }
        if (j2 > 0) {
            this.cache.commitMemory(CacheSpanFactory.createCacheEntry(str, j, jCurrentTimeMillis, (File) null, j2), byteArray);
            this.dataSpecBytesWritten += j2;
        }
        this.out.close();
        this.out = null;
    }

    private void openNextOutputStream() {
        if (this.reduceMemoryConsumption) {
            this.out = new ByteArrayOutputStreamWithRawBufferAccess((int) this.maxCacheSpanSize);
        } else {
            this.out = new ByteArrayOutputStream();
        }
        this.outputStreamBytesWritten = 0L;
    }

    static final class ByteArrayOutputStreamWithRawBufferAccess extends ByteArrayOutputStream {
        public ByteArrayOutputStreamWithRawBufferAccess(int i) {
            super(i);
        }

        public final byte[] getBuffer() {
            if (this.count == this.buf.length) {
                return this.buf;
            }
            return toByteArray();
        }
    }
}
