package com.oculus.video.extractor.source;

import android.content.Context;
import android.media.MediaExtractor;
import android.media.MediaFormat;
import android.net.Uri;
import android.util.Log;
import com.oculus.android.exoplayer2.extractor.Extractor;
import com.oculus.android.exoplayer2.extractor.ExtractorInput;
import com.oculus.android.exoplayer2.extractor.ExtractorOutput;
import com.oculus.android.exoplayer2.extractor.PositionHolder;
import com.oculus.android.exoplayer2.extractor.SeekMap;
import com.oculus.android.exoplayer2.extractor.SeekPoint;
import com.oculus.android.exoplayer2.extractor.TrackOutput;
import com.oculus.android.exoplayer2.util.Assertions;
import com.oculus.android.exoplayer2.util.ParsableByteArray;
import java.io.IOException;
import java.nio.ByteBuffer;
import java.util.ArrayList;
import java.util.List;
import java.util.Map;

/* loaded from: classes.dex */
public final class OculusFrameworkSourceExtractor implements Extractor, SeekMap {
    Context context;
    MediaExtractor extractor;
    private ExtractorOutput extractorOutput;
    private int maxInputSize = 0;
    boolean prepared = false;
    private TrackInfo[] trackInfos;
    private int[] trackStates;

    @Override // com.oculus.android.exoplayer2.extractor.SeekMap
    public final boolean isSeekable() {
        return true;
    }

    @Override // com.oculus.android.exoplayer2.extractor.Extractor
    public final boolean sniff(ExtractorInput extractorInput) throws InterruptedException, IOException {
        return false;
    }

    final boolean sniff(Uri uri) throws InterruptedException, IOException {
        Assertions.checkState(this.context != null);
        this.extractor = new MediaExtractor();
        try {
            this.extractor.setDataSource(this.context, uri, (Map<String, String>) null);
            int trackCount = this.extractor.getTrackCount();
            if (trackCount <= 0) {
                release();
                return false;
            }
            for (int i = 0; i < trackCount; i++) {
                String string = this.extractor.getTrackFormat(i).getString("mime");
                if (string == null || string.isEmpty() || string.equals("unknown")) {
                    Log.w("FrameworkExtractor", "Unrecognized track mime type");
                    release();
                    return false;
                }
            }
            return true;
        } catch (IOException unused) {
            StringBuilder sb = new StringBuilder("Error set DataSource with uri: ");
            sb.append(uri == null ? "null" : uri.toString());
            Log.w("FrameworkExtractor", sb.toString());
            release();
            return false;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:20:0x0063  */
    @Override // com.oculus.android.exoplayer2.extractor.Extractor
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void init(com.oculus.android.exoplayer2.extractor.ExtractorOutput r31) {
        /*
            Method dump skipped, instructions count: 307
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.video.extractor.source.OculusFrameworkSourceExtractor.init(com.oculus.android.exoplayer2.extractor.ExtractorOutput):void");
    }

    @Override // com.oculus.android.exoplayer2.extractor.Extractor
    public final int read(ExtractorInput extractorInput, PositionHolder positionHolder) throws InterruptedException, IOException {
        if (!this.prepared) {
            return 1;
        }
        int sampleTrackIndex = this.extractor.getSampleTrackIndex();
        if (sampleTrackIndex == -1) {
            return -1;
        }
        TrackOutput trackOutput = this.trackInfos[sampleTrackIndex].trackOutput;
        ByteBuffer byteBufferWrap = ByteBuffer.wrap(new byte[this.maxInputSize]);
        int sampleData = this.extractor.readSampleData(byteBufferWrap, 0);
        trackOutput.sampleData(new ParsableByteArray(byteBufferWrap.array(), sampleData), sampleData);
        long sampleTime = this.extractor.getSampleTime();
        int sampleFlags = this.extractor.getSampleFlags();
        if (this.trackInfos[sampleTrackIndex].waitFirstSample) {
            TrackInfo[] trackInfoArr = this.trackInfos;
            trackInfoArr[sampleTrackIndex].waitFirstSample = false;
            if (sampleFlags == 0) {
                trackInfoArr[sampleTrackIndex].forceSyncFrame = true;
            }
        }
        trackOutput.sampleMetadata(sampleTime, sampleFlags | (this.trackInfos[sampleTrackIndex].forceSyncFrame ? 1 : 0), sampleData, 0, null);
        this.extractor.advance();
        return 0;
    }

    @Override // com.oculus.android.exoplayer2.extractor.Extractor
    public final void seek(long j, long j2) {
        if (this.prepared) {
            this.extractor.seekTo(j, 0);
        }
    }

    @Override // com.oculus.android.exoplayer2.extractor.Extractor
    public final void release() {
        MediaExtractor mediaExtractor = this.extractor;
        if (mediaExtractor != null) {
            mediaExtractor.release();
            this.extractor = null;
        }
    }

    private static int maybeSetInteger(MediaFormat mediaFormat, String str) {
        if (mediaFormat.containsKey(str)) {
            return mediaFormat.getInteger(str);
        }
        return -1;
    }

    private static List<byte[]> maybeSetCsd(MediaFormat mediaFormat) {
        ArrayList arrayList = new ArrayList();
        int i = 0;
        while (true) {
            if (!mediaFormat.containsKey("csd-" + i)) {
                return arrayList;
            }
            arrayList.add(mediaFormat.getByteBuffer("csd-" + i).array());
            i++;
        }
    }

    @Override // com.oculus.android.exoplayer2.extractor.SeekMap
    public final long getDurationUs() {
        long jMin = Long.MAX_VALUE;
        for (TrackInfo trackInfo : this.trackInfos) {
            jMin = Math.min(jMin, trackInfo.durationUs);
        }
        if (jMin == Long.MAX_VALUE) {
            return 0L;
        }
        return jMin;
    }

    @Override // com.oculus.android.exoplayer2.extractor.SeekMap
    public final SeekMap.SeekPoints getSeekPoints(long j) {
        return new SeekMap.SeekPoints(new SeekPoint(j, Math.max(0L, Math.min(j, getDurationUs()))));
    }

    final class TrackInfo {
        final long durationUs;
        boolean forceSyncFrame;
        private final String mimeType;
        final TrackOutput trackOutput;
        boolean waitFirstSample;

        /* synthetic */ TrackInfo(OculusFrameworkSourceExtractor oculusFrameworkSourceExtractor, String str, long j, TrackOutput trackOutput, byte b) {
            this(str, j, trackOutput);
        }

        private TrackInfo(String str, long j, TrackOutput trackOutput) {
            this.mimeType = str;
            this.durationUs = j;
            this.trackOutput = trackOutput;
            this.forceSyncFrame = false;
            this.waitFirstSample = true;
        }
    }
}
