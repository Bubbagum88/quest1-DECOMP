package com.oculus.android.exoplayer2.source.hls;

import android.util.Pair;
import com.oculus.android.exoplayer2.Format;
import com.oculus.android.exoplayer2.drm.DrmInitData;
import com.oculus.android.exoplayer2.extractor.Extractor;
import com.oculus.android.exoplayer2.metadata.id3.Id3Decoder;
import com.oculus.android.exoplayer2.source.SampleQueue;
import com.oculus.android.exoplayer2.source.chunk.MediaChunk;
import com.oculus.android.exoplayer2.source.hls.playlist.HlsMasterPlaylist;
import com.oculus.android.exoplayer2.upstream.DataSource;
import com.oculus.android.exoplayer2.upstream.DataSpec;
import com.oculus.android.exoplayer2.util.ParsableByteArray;
import com.oculus.android.exoplayer2.util.TimestampAdjuster;
import java.util.List;
import java.util.concurrent.atomic.AtomicInteger;

/* loaded from: classes.dex */
final class HlsMediaChunk extends MediaChunk {
    private static final AtomicInteger uidSource = new AtomicInteger();
    private int bytesLoaded;
    public final int discontinuitySequenceNumber;
    private final Extractor extractor;
    private final boolean hasGapTag;
    public final HlsMasterPlaylist.HlsUrl hlsUrl;
    private final ParsableByteArray id3Data;
    private final Id3Decoder id3Decoder;
    private boolean id3TimestampPeeked;
    private final DataSource initDataSource;
    private final DataSpec initDataSpec;
    private boolean initLoadCompleted;
    private int initSegmentBytesLoaded;
    private final boolean isEncrypted;
    private final boolean isMasterTimestampSource;
    private final boolean isPackedAudioExtractor;
    private volatile boolean loadCanceled;
    volatile boolean loadCompleted;
    private HlsSampleStreamWrapper output;
    private final boolean reusingExtractor;
    private final boolean shouldSpliceIn;
    private final TimestampAdjuster timestampAdjuster;
    public final int uid;

    public final void init(HlsSampleStreamWrapper hlsSampleStreamWrapper) {
        this.output = hlsSampleStreamWrapper;
        int i = this.uid;
        boolean z = this.shouldSpliceIn;
        if (!this.reusingExtractor) {
            hlsSampleStreamWrapper.audioSampleQueueMappingDone = false;
            hlsSampleStreamWrapper.videoSampleQueueMappingDone = false;
        }
        for (SampleQueue sampleQueue : hlsSampleStreamWrapper.sampleQueues) {
            sampleQueue.metadataQueue.upstreamSourceId = i;
        }
        if (z) {
            for (SampleQueue sampleQueue2 : hlsSampleStreamWrapper.sampleQueues) {
                sampleQueue2.pendingSplice = true;
            }
        }
        if (this.reusingExtractor) {
            return;
        }
        this.extractor.init(hlsSampleStreamWrapper);
    }

    @Override // com.oculus.android.exoplayer2.source.chunk.MediaChunk
    public final boolean isLoadCompleted() {
        return this.loadCompleted;
    }

    @Override // com.oculus.android.exoplayer2.source.chunk.Chunk
    public final long bytesLoaded() {
        return this.bytesLoaded;
    }

    @Override // com.oculus.android.exoplayer2.upstream.Loader.Loadable
    public final void cancelLoad() {
        this.loadCanceled = true;
    }

    @Override // com.oculus.android.exoplayer2.upstream.Loader.Loadable
    public final boolean isLoadCanceled() {
        return this.loadCanceled;
    }

    public HlsMediaChunk(HlsExtractorFactory hlsExtractorFactory, DataSource dataSource, DataSpec dataSpec, DataSpec dataSpec2, HlsMasterPlaylist.HlsUrl hlsUrl, List<Format> list, int i, Object obj, long j, long j2, long j3, int i2, boolean z, boolean z2, TimestampAdjuster timestampAdjuster, HlsMediaChunk hlsMediaChunk, DrmInitData drmInitData, byte[] bArr, byte[] bArr2) {
        DataSpec dataSpec3;
        Extractor extractor;
        ParsableByteArray parsableByteArray;
        super(bArr != null ? new Aes128DataSource(dataSource, bArr, bArr2) : dataSource, dataSpec, hlsUrl.format, i, obj, j, j2, j3);
        this.discontinuitySequenceNumber = i2;
        this.initDataSpec = dataSpec2;
        this.hlsUrl = hlsUrl;
        this.isMasterTimestampSource = z2;
        this.timestampAdjuster = timestampAdjuster;
        this.isEncrypted = this.dataSource instanceof Aes128DataSource;
        this.hasGapTag = z;
        if (hlsMediaChunk != null) {
            this.shouldSpliceIn = hlsMediaChunk.hlsUrl != hlsUrl;
            extractor = (hlsMediaChunk.discontinuitySequenceNumber != i2 || this.shouldSpliceIn) ? null : hlsMediaChunk.extractor;
            dataSpec3 = dataSpec;
        } else {
            this.shouldSpliceIn = false;
            dataSpec3 = dataSpec;
            extractor = null;
        }
        Pair<Extractor, Boolean> pairCreateExtractor = hlsExtractorFactory.createExtractor(extractor, dataSpec3.uri, this.trackFormat, list, drmInitData, timestampAdjuster);
        this.extractor = (Extractor) pairCreateExtractor.first;
        this.isPackedAudioExtractor = ((Boolean) pairCreateExtractor.second).booleanValue();
        this.reusingExtractor = this.extractor == extractor;
        this.initLoadCompleted = this.reusingExtractor && dataSpec2 != null;
        if (!this.isPackedAudioExtractor) {
            this.id3Decoder = null;
            this.id3Data = null;
        } else if (hlsMediaChunk != null && (parsableByteArray = hlsMediaChunk.id3Data) != null) {
            this.id3Decoder = hlsMediaChunk.id3Decoder;
            this.id3Data = parsableByteArray;
        } else {
            this.id3Decoder = new Id3Decoder();
            this.id3Data = new ParsableByteArray(10);
        }
        this.initDataSource = dataSource;
        this.uid = uidSource.getAndIncrement();
    }

    /* JADX WARN: Removed duplicated region for block: B:36:0x007c  */
    /* JADX WARN: Removed duplicated region for block: B:37:0x0082  */
    /* JADX WARN: Removed duplicated region for block: B:46:0x00c2 A[Catch: all -> 0x019d, TryCatch #3 {all -> 0x019d, blocks: (B:40:0x0096, B:42:0x00aa, B:44:0x00ae, B:46:0x00c2, B:48:0x00d1, B:50:0x00e7, B:51:0x00f7, B:53:0x0101, B:55:0x010d, B:57:0x0113, B:59:0x011b, B:61:0x0127, B:64:0x0148, B:66:0x0150, B:68:0x0159, B:70:0x0161, B:67:0x0157, B:62:0x0144, B:72:0x016b, B:81:0x018b, B:79:0x017e, B:80:0x018a, B:74:0x0172, B:76:0x0176), top: B:93:0x0096, inners: #2 }] */
    /* JADX WARN: Removed duplicated region for block: B:63:0x0147  */
    /* JADX WARN: Removed duplicated region for block: B:66:0x0150 A[Catch: all -> 0x019d, TryCatch #3 {all -> 0x019d, blocks: (B:40:0x0096, B:42:0x00aa, B:44:0x00ae, B:46:0x00c2, B:48:0x00d1, B:50:0x00e7, B:51:0x00f7, B:53:0x0101, B:55:0x010d, B:57:0x0113, B:59:0x011b, B:61:0x0127, B:64:0x0148, B:66:0x0150, B:68:0x0159, B:70:0x0161, B:67:0x0157, B:62:0x0144, B:72:0x016b, B:81:0x018b, B:79:0x017e, B:80:0x018a, B:74:0x0172, B:76:0x0176), top: B:93:0x0096, inners: #2 }] */
    /* JADX WARN: Removed duplicated region for block: B:67:0x0157 A[Catch: all -> 0x019d, TryCatch #3 {all -> 0x019d, blocks: (B:40:0x0096, B:42:0x00aa, B:44:0x00ae, B:46:0x00c2, B:48:0x00d1, B:50:0x00e7, B:51:0x00f7, B:53:0x0101, B:55:0x010d, B:57:0x0113, B:59:0x011b, B:61:0x0127, B:64:0x0148, B:66:0x0150, B:68:0x0159, B:70:0x0161, B:67:0x0157, B:62:0x0144, B:72:0x016b, B:81:0x018b, B:79:0x017e, B:80:0x018a, B:74:0x0172, B:76:0x0176), top: B:93:0x0096, inners: #2 }] */
    /* JADX WARN: Removed duplicated region for block: B:70:0x0161 A[Catch: all -> 0x019d, LOOP:2: B:69:0x015f->B:70:0x0161, LOOP_END, TryCatch #3 {all -> 0x019d, blocks: (B:40:0x0096, B:42:0x00aa, B:44:0x00ae, B:46:0x00c2, B:48:0x00d1, B:50:0x00e7, B:51:0x00f7, B:53:0x0101, B:55:0x010d, B:57:0x0113, B:59:0x011b, B:61:0x0127, B:64:0x0148, B:66:0x0150, B:68:0x0159, B:70:0x0161, B:67:0x0157, B:62:0x0144, B:72:0x016b, B:81:0x018b, B:79:0x017e, B:80:0x018a, B:74:0x0172, B:76:0x0176), top: B:93:0x0096, inners: #2 }] */
    /* JADX WARN: Removed duplicated region for block: B:72:0x016b A[Catch: all -> 0x019d, TRY_LEAVE, TryCatch #3 {all -> 0x019d, blocks: (B:40:0x0096, B:42:0x00aa, B:44:0x00ae, B:46:0x00c2, B:48:0x00d1, B:50:0x00e7, B:51:0x00f7, B:53:0x0101, B:55:0x010d, B:57:0x0113, B:59:0x011b, B:61:0x0127, B:64:0x0148, B:66:0x0150, B:68:0x0159, B:70:0x0161, B:67:0x0157, B:62:0x0144, B:72:0x016b, B:81:0x018b, B:79:0x017e, B:80:0x018a, B:74:0x0172, B:76:0x0176), top: B:93:0x0096, inners: #2 }] */
    /* JADX WARN: Removed duplicated region for block: B:91:0x0172 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    @Override // com.oculus.android.exoplayer2.upstream.Loader.Loadable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void load() throws java.lang.InterruptedException, java.io.IOException {
        /*
            Method dump skipped, instructions count: 423
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.android.exoplayer2.source.hls.HlsMediaChunk.load():void");
    }
}
