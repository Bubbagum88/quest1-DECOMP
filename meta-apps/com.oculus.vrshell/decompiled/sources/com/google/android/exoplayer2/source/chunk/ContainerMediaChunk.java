package com.google.android.exoplayer2.source.chunk;

import com.facebook.video.heroplayer.exocustom.DebugEventLogger;
import com.google.android.exoplayer2.Format;
import com.google.android.exoplayer2.extractor.DefaultExtractorInput;
import com.google.android.exoplayer2.extractor.Extractor;
import com.google.android.exoplayer2.upstream.DataSource;
import com.google.android.exoplayer2.upstream.DataSourceUtil;
import com.google.android.exoplayer2.upstream.DataSourceWithNetworkPriority;
import com.google.android.exoplayer2.upstream.DataSpec;
import com.google.android.exoplayer2.util.Assertions;
import java.io.IOException;
import java.util.HashMap;

/* loaded from: classes.dex */
public class ContainerMediaChunk extends BaseMediaChunk {
    protected static final String TAG = "ContainerMediaChunk";
    protected volatile int bytesLoaded;
    protected final int chunkCount;
    private final DebugEventLogger debugEventLogger;
    private final boolean dontAdvanceOnError;
    protected final ChunkExtractorWrapper extractorWrapper;
    protected volatile boolean hasNetworkError;
    private final boolean heroUseInterruptedIoException;
    protected volatile boolean loadCanceled;
    protected volatile boolean loadCompleted;
    protected final long sampleOffsetUs;

    public ContainerMediaChunk(DataSource dataSource, DataSpec dataSpec, Format format, int i, Object obj, long j, long j2, long j3, long j4, int i2, long j5, ChunkExtractorWrapper chunkExtractorWrapper, long j6, boolean z, boolean z2, DebugEventLogger debugEventLogger) {
        super(dataSource, dataSpec, format, i, obj, j, j2, j3, j4, j6);
        this.hasNetworkError = false;
        this.chunkCount = i2;
        this.sampleOffsetUs = j5;
        this.extractorWrapper = chunkExtractorWrapper;
        this.dontAdvanceOnError = z;
        this.heroUseInterruptedIoException = z2;
        this.debugEventLogger = debugEventLogger;
    }

    @Override // com.google.android.exoplayer2.source.chunk.MediaChunk
    public final long getNextChunkIndex() {
        return this.chunkIndex + this.chunkCount;
    }

    @Override // com.google.android.exoplayer2.source.chunk.MediaChunk
    public final boolean isLoadCompleted() {
        return this.loadCompleted;
    }

    @Override // com.google.android.exoplayer2.source.chunk.Chunk
    public final long bytesLoaded() {
        return this.bytesLoaded;
    }

    @Override // com.google.android.exoplayer2.upstream.Loader.Loadable
    public final void cancelLoad() {
        this.loadCanceled = true;
    }

    public final boolean hasNetworkError() {
        return this.hasNetworkError;
    }

    /* JADX WARN: Finally extract failed */
    @Override // com.google.android.exoplayer2.upstream.Loader.Loadable
    public final void load() throws InterruptedException, IOException {
        if (this.bytesLoaded == 0) {
            BaseMediaChunkOutput output = getOutput();
            output.setSampleOffsetUs(this.sampleOffsetUs);
            this.extractorWrapper.init(output, this.seekTimeUs == -9223372036854775807L ? 0L : this.seekTimeUs - this.sampleOffsetUs);
        }
        try {
            HashMap map = new HashMap();
            map.put("bytes_loaded", Integer.valueOf(this.bytesLoaded));
            DataSpec dataSpecSubrange = this.dataSpec.subrange(this.bytesLoaded);
            this.hasNetworkError = false;
            DefaultExtractorInput defaultExtractorInput = new DefaultExtractorInput(this.dataSource, dataSpecSubrange.absoluteStreamPosition, this.dataSource.open(dataSpecSubrange), (byte) 0);
            try {
                Extractor extractor = this.extractorWrapper.extractor;
                int i = 0;
                while (i == 0 && !this.loadCanceled) {
                    i = extractor.read(defaultExtractorInput, null);
                }
                Assertions.checkState(i != 1);
                this.bytesLoaded = (int) (defaultExtractorInput.getPosition() - this.dataSpec.absoluteStreamPosition);
            } catch (IOException e) {
                map.put("exception", e.getLocalizedMessage());
                map.put("stream_position", Long.valueOf(defaultExtractorInput.getPosition()));
                map.put("absolute_position", Long.valueOf(this.dataSpec.absoluteStreamPosition));
                if (this.dontAdvanceOnError) {
                    this.hasNetworkError = true;
                } else {
                    this.bytesLoaded = (int) (defaultExtractorInput.getPosition() - this.dataSpec.absoluteStreamPosition);
                }
            }
            if (this.loadCanceled && (this.dataSource instanceof DataSourceWithNetworkPriority)) {
                ((DataSourceWithNetworkPriority) this.dataSource).cancelOngoingRequest();
            }
            DataSourceUtil.closeQuietly(this.dataSource);
            this.loadCompleted = true;
        } catch (Throwable th) {
            if (this.loadCanceled && (this.dataSource instanceof DataSourceWithNetworkPriority)) {
                ((DataSourceWithNetworkPriority) this.dataSource).cancelOngoingRequest();
            }
            DataSourceUtil.closeQuietly(this.dataSource);
            throw th;
        }
    }
}
