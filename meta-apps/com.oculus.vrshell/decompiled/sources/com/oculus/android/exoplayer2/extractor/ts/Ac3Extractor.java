package com.oculus.android.exoplayer2.extractor.ts;

import com.oculus.android.exoplayer2.extractor.Extractor;
import com.oculus.android.exoplayer2.extractor.ExtractorInput;
import com.oculus.android.exoplayer2.extractor.ExtractorOutput;
import com.oculus.android.exoplayer2.extractor.ExtractorsFactory;
import com.oculus.android.exoplayer2.extractor.PositionHolder;
import com.oculus.android.exoplayer2.extractor.SeekMap;
import com.oculus.android.exoplayer2.extractor.ts.TsPayloadReader;
import com.oculus.android.exoplayer2.util.ParsableByteArray;
import com.oculus.android.exoplayer2.util.Util;
import java.io.IOException;

/* loaded from: classes.dex */
public final class Ac3Extractor implements Extractor {
    public static final ExtractorsFactory FACTORY = new ExtractorsFactory() { // from class: com.oculus.android.exoplayer2.extractor.ts.Ac3Extractor.1
        @Override // com.oculus.android.exoplayer2.extractor.ExtractorsFactory
        public final Extractor[] createExtractors() {
            return new Extractor[]{new Ac3Extractor()};
        }
    };
    private static final int ID3_TAG = Util.getIntegerCodeForString("ID3");
    private final long firstSampleTimestampUs;
    private final Ac3Reader reader;
    private final ParsableByteArray sampleData;
    private boolean startedPacket;

    @Override // com.oculus.android.exoplayer2.extractor.Extractor
    public final void release() {
    }

    public Ac3Extractor() {
        this(0L);
    }

    private Ac3Extractor(long j) {
        this.firstSampleTimestampUs = 0L;
        this.reader = new Ac3Reader();
        this.sampleData = new ParsableByteArray(2786);
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0041, code lost:
    
        r11.resetPeekPosition();
        r4 = r4 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:11:0x004a, code lost:
    
        if ((r4 - r3) < 8192) goto L13;
     */
    /* JADX WARN: Code restructure failed: missing block: B:12:0x004c, code lost:
    
        return false;
     */
    @Override // com.oculus.android.exoplayer2.extractor.Extractor
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean sniff(com.oculus.android.exoplayer2.extractor.ExtractorInput r11) throws java.lang.InterruptedException, java.io.IOException {
        /*
            r10 = this;
            com.oculus.android.exoplayer2.util.ParsableByteArray r0 = new com.oculus.android.exoplayer2.util.ParsableByteArray
            r1 = 10
            r0.<init>(r1)
            r2 = 0
            r3 = 0
        L9:
            byte[] r4 = r0.data
            r11.peekFully(r4, r2, r1)
            r0.setPosition(r2)
            int r4 = r0.readUnsignedInt24()
            int r5 = com.oculus.android.exoplayer2.extractor.ts.Ac3Extractor.ID3_TAG
            if (r4 != r5) goto L28
            r4 = 3
            r0.skipBytes(r4)
            int r4 = r0.readSynchSafeInt()
            int r5 = r4 + 10
            int r3 = r3 + r5
            r11.advancePeekPosition(r4)
            goto L9
        L28:
            r11.resetPeekPosition()
            r11.advancePeekPosition(r3)
            r4 = r3
        L2f:
            r1 = 0
        L30:
            byte[] r5 = r0.data
            r6 = 5
            r11.peekFully(r5, r2, r6)
            r0.setPosition(r2)
            int r5 = r0.readUnsignedShort()
            r7 = 2935(0xb77, float:4.113E-42)
            if (r5 == r7) goto L51
            r11.resetPeekPosition()
            int r4 = r4 + 1
            int r1 = r4 - r3
            r5 = 8192(0x2000, float:1.148E-41)
            if (r1 < r5) goto L4d
            return r2
        L4d:
            r11.advancePeekPosition(r4)
            goto L2f
        L51:
            r5 = 1
            int r1 = r1 + r5
            r7 = 4
            if (r1 < r7) goto L57
            return r5
        L57:
            byte[] r5 = r0.data
            int r8 = r5.length
            r9 = -1
            if (r8 >= r6) goto L5f
            r5 = -1
            goto L6d
        L5f:
            r6 = r5[r7]
            r6 = r6 & 192(0xc0, float:2.69E-43)
            int r6 = r6 >> 6
            r5 = r5[r7]
            r5 = r5 & 63
            int r5 = com.oculus.android.exoplayer2.audio.Ac3Util.getAc3SyncframeSize(r6, r5)
        L6d:
            if (r5 != r9) goto L70
            return r2
        L70:
            int r5 = r5 + (-5)
            r11.advancePeekPosition(r5)
            goto L30
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.android.exoplayer2.extractor.ts.Ac3Extractor.sniff(com.oculus.android.exoplayer2.extractor.ExtractorInput):boolean");
    }

    @Override // com.oculus.android.exoplayer2.extractor.Extractor
    public final void init(ExtractorOutput extractorOutput) {
        this.reader.createTracks(extractorOutput, new TsPayloadReader.TrackIdGenerator(0, 1));
        extractorOutput.endTracks();
        extractorOutput.seekMap(new SeekMap.Unseekable(-9223372036854775807L));
    }

    @Override // com.oculus.android.exoplayer2.extractor.Extractor
    public final void seek(long j, long j2) {
        this.startedPacket = false;
        this.reader.seek();
    }

    @Override // com.oculus.android.exoplayer2.extractor.Extractor
    public final int read(ExtractorInput extractorInput, PositionHolder positionHolder) throws InterruptedException, IOException {
        int i = extractorInput.read(this.sampleData.data, 0, 2786);
        if (i == -1) {
            return -1;
        }
        this.sampleData.setPosition(0);
        this.sampleData.setLimit(i);
        if (!this.startedPacket) {
            this.reader.timeUs = this.firstSampleTimestampUs;
            this.startedPacket = true;
        }
        this.reader.consume(this.sampleData);
        return 0;
    }
}
