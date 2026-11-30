package com.oculus.android.exoplayer2.extractor.ogg;

import com.oculus.android.exoplayer2.extractor.ExtractorInput;
import com.oculus.android.exoplayer2.extractor.SeekMap;
import com.oculus.android.exoplayer2.extractor.SeekPoint;
import com.oculus.android.exoplayer2.util.Assertions;
import java.io.IOException;
import jp.co.omronsoft.iwnnime.ml.iwnn.iWnnEngine;

/* loaded from: classes.dex */
final class DefaultOggSeeker implements OggSeeker {
    private long end;
    private long endGranule;
    final long endPosition;
    private final OggPageHeader pageHeader = new OggPageHeader();
    private long positionBeforeSeekToEnd;
    private long start;
    private long startGranule;
    final long startPosition;
    private int state;
    final StreamReader streamReader;
    private long targetGranule;
    long totalGranules;

    public DefaultOggSeeker(long j, long j2, StreamReader streamReader, int i, long j3) {
        Assertions.checkArgument(j >= 0 && j2 > j);
        this.streamReader = streamReader;
        this.startPosition = j;
        this.endPosition = j2;
        if (i == j2 - j) {
            this.totalGranules = j3;
            this.state = 3;
        } else {
            this.state = 0;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:51:0x00f1 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:52:0x00f2  */
    @Override // com.oculus.android.exoplayer2.extractor.ogg.OggSeeker
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final long read(com.oculus.android.exoplayer2.extractor.ExtractorInput r17) throws java.lang.InterruptedException, java.io.IOException {
        /*
            Method dump skipped, instructions count: 355
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.android.exoplayer2.extractor.ogg.DefaultOggSeeker.read(com.oculus.android.exoplayer2.extractor.ExtractorInput):long");
    }

    @Override // com.oculus.android.exoplayer2.extractor.ogg.OggSeeker
    public final long startSeek(long j) {
        int i = this.state;
        Assertions.checkArgument(i == 3 || i == 2);
        this.targetGranule = j == 0 ? 0L : this.streamReader.convertTimeToGranule(j);
        this.state = 2;
        this.start = this.startPosition;
        this.end = this.endPosition;
        this.startGranule = 0L;
        this.endGranule = this.totalGranules;
        return this.targetGranule;
    }

    class OggSeekMap implements SeekMap {
        @Override // com.oculus.android.exoplayer2.extractor.SeekMap
        public final boolean isSeekable() {
            return true;
        }

        private OggSeekMap() {
        }

        /* synthetic */ OggSeekMap(DefaultOggSeeker defaultOggSeeker, byte b) {
            this();
        }

        @Override // com.oculus.android.exoplayer2.extractor.SeekMap
        public final SeekMap.SeekPoints getSeekPoints(long j) {
            if (j == 0) {
                return new SeekMap.SeekPoints(new SeekPoint(0L, DefaultOggSeeker.this.startPosition));
            }
            long jConvertTimeToGranule = DefaultOggSeeker.this.streamReader.convertTimeToGranule(j);
            DefaultOggSeeker defaultOggSeeker = DefaultOggSeeker.this;
            long j2 = defaultOggSeeker.startPosition + (((jConvertTimeToGranule * (defaultOggSeeker.endPosition - defaultOggSeeker.startPosition)) / defaultOggSeeker.totalGranules) - 30000);
            if (j2 < defaultOggSeeker.startPosition) {
                j2 = defaultOggSeeker.startPosition;
            }
            return new SeekMap.SeekPoints(new SeekPoint(j, j2 >= defaultOggSeeker.endPosition ? defaultOggSeeker.endPosition - 1 : j2));
        }

        @Override // com.oculus.android.exoplayer2.extractor.SeekMap
        public final long getDurationUs() {
            return DefaultOggSeeker.this.streamReader.convertGranuleToTime(DefaultOggSeeker.this.totalGranules);
        }
    }

    private boolean skipToNextPage(ExtractorInput extractorInput, long j) throws InterruptedException, IOException {
        int i;
        long jMin = Math.min(j + 3, this.endPosition);
        int position = iWnnEngine.WNNWORD_ATTRIBUTE_NO_CANDIDATE;
        byte[] bArr = new byte[iWnnEngine.WNNWORD_ATTRIBUTE_NO_CANDIDATE];
        while (true) {
            int i2 = 0;
            if (extractorInput.getPosition() + position > jMin && (position = (int) (jMin - extractorInput.getPosition())) < 4) {
                return false;
            }
            extractorInput.peekFully(bArr, 0, position, false);
            while (true) {
                i = position - 3;
                if (i2 < i) {
                    if (bArr[i2] == 79 && bArr[i2 + 1] == 103 && bArr[i2 + 2] == 103 && bArr[i2 + 3] == 83) {
                        extractorInput.skipFully(i2);
                        return true;
                    }
                    i2++;
                }
            }
            extractorInput.skipFully(i);
        }
    }

    private long skipToPageOfGranule(ExtractorInput extractorInput, long j, long j2) throws InterruptedException, IOException {
        this.pageHeader.populate(extractorInput, false);
        while (this.pageHeader.granulePosition < j) {
            extractorInput.skipFully(this.pageHeader.headerSize + this.pageHeader.bodySize);
            j2 = this.pageHeader.granulePosition;
            this.pageHeader.populate(extractorInput, false);
        }
        extractorInput.resetPeekPosition();
        return j2;
    }

    @Override // com.oculus.android.exoplayer2.extractor.ogg.OggSeeker
    public final /* bridge */ /* synthetic */ SeekMap createSeekMap() {
        if (this.totalGranules != 0) {
            return new OggSeekMap(this, (byte) 0);
        }
        return null;
    }
}
