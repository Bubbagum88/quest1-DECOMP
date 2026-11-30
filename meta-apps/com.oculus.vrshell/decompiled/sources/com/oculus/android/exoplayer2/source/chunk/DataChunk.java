package com.oculus.android.exoplayer2.source.chunk;

import com.oculus.android.exoplayer2.Format;
import com.oculus.android.exoplayer2.upstream.DataSource;
import com.oculus.android.exoplayer2.upstream.DataSpec;
import com.oculus.android.exoplayer2.util.Util;
import java.io.IOException;
import java.util.Arrays;
import jp.co.omronsoft.iwnnime.ml.iwnn.iWnnEngine;

/* loaded from: classes.dex */
public abstract class DataChunk extends Chunk {
    public byte[] data;
    private int limit;
    private volatile boolean loadCanceled;

    protected abstract void consume(byte[] bArr, int i) throws IOException;

    public DataChunk(DataSource dataSource, DataSpec dataSpec, int i, Format format, int i2, Object obj, byte[] bArr) {
        super(dataSource, dataSpec, 3, format, i2, obj, -9223372036854775807L, -9223372036854775807L);
        this.data = bArr;
    }

    @Override // com.oculus.android.exoplayer2.source.chunk.Chunk
    public final long bytesLoaded() {
        return this.limit;
    }

    @Override // com.oculus.android.exoplayer2.upstream.Loader.Loadable
    public final void cancelLoad() {
        this.loadCanceled = true;
    }

    @Override // com.oculus.android.exoplayer2.upstream.Loader.Loadable
    public final boolean isLoadCanceled() {
        return this.loadCanceled;
    }

    @Override // com.oculus.android.exoplayer2.upstream.Loader.Loadable
    public final void load() throws InterruptedException, IOException {
        try {
            this.dataSource.open(this.dataSpec);
            int i = 0;
            this.limit = 0;
            while (i != -1 && !this.loadCanceled) {
                if (this.data == null) {
                    this.data = new byte[iWnnEngine.CorrectType.CORRECT_ZEN_ON];
                } else if (this.data.length < this.limit + iWnnEngine.CorrectType.CORRECT_ZEN_ON) {
                    this.data = Arrays.copyOf(this.data, this.data.length + iWnnEngine.CorrectType.CORRECT_ZEN_ON);
                }
                i = this.dataSource.read(this.data, this.limit, iWnnEngine.CorrectType.CORRECT_ZEN_ON);
                if (i != -1) {
                    this.limit += i;
                }
            }
            if (!this.loadCanceled) {
                consume(this.data, this.limit);
            }
        } finally {
            Util.closeQuietly(this.dataSource);
        }
    }
}
