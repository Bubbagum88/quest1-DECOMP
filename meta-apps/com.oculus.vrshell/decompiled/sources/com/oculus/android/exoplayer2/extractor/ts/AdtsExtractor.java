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
public final class AdtsExtractor implements Extractor {
    public static final ExtractorsFactory FACTORY = new ExtractorsFactory() { // from class: com.oculus.android.exoplayer2.extractor.ts.AdtsExtractor.1
        @Override // com.oculus.android.exoplayer2.extractor.ExtractorsFactory
        public final Extractor[] createExtractors() {
            return new Extractor[]{new AdtsExtractor()};
        }
    };
    private static final int ID3_TAG = Util.getIntegerCodeForString("ID3");
    private final long firstSampleTimestampUs;
    private final ParsableByteArray packetBuffer;
    private final AdtsReader reader;
    private boolean startedPacket;

    @Override // com.oculus.android.exoplayer2.extractor.Extractor
    public final void release() {
    }

    public AdtsExtractor() {
        this(0L);
    }

    private AdtsExtractor(long j) {
        this.firstSampleTimestampUs = 0L;
        this.reader = new AdtsReader(true);
        this.packetBuffer = new ParsableByteArray(200);
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x004e, code lost:
    
        r11.resetPeekPosition();
        r5 = r5 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:11:0x0057, code lost:
    
        if ((r5 - r4) < 8192) goto L13;
     */
    /* JADX WARN: Code restructure failed: missing block: B:12:0x0059, code lost:
    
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
            com.oculus.android.exoplayer2.util.ParsableBitArray r2 = new com.oculus.android.exoplayer2.util.ParsableBitArray
            byte[] r3 = r0.data
            r2.<init>(r3)
            r3 = 0
            r4 = 0
        L10:
            byte[] r5 = r0.data
            r11.peekFully(r5, r3, r1)
            r0.setPosition(r3)
            int r5 = r0.readUnsignedInt24()
            int r6 = com.oculus.android.exoplayer2.extractor.ts.AdtsExtractor.ID3_TAG
            if (r5 != r6) goto L2f
            r5 = 3
            r0.skipBytes(r5)
            int r5 = r0.readSynchSafeInt()
            int r6 = r5 + 10
            int r4 = r4 + r6
            r11.advancePeekPosition(r5)
            goto L10
        L2f:
            r11.resetPeekPosition()
            r11.advancePeekPosition(r4)
            r5 = r4
        L36:
            r1 = 0
            r6 = 0
        L38:
            byte[] r7 = r0.data
            r8 = 2
            r11.peekFully(r7, r3, r8)
            r0.setPosition(r3)
            int r7 = r0.readUnsignedShort()
            r8 = 65526(0xfff6, float:9.1821E-41)
            r7 = r7 & r8
            r8 = 65520(0xfff0, float:9.1813E-41)
            if (r7 == r8) goto L5e
            r11.resetPeekPosition()
            int r5 = r5 + 1
            int r1 = r5 - r4
            r6 = 8192(0x2000, float:1.148E-41)
            if (r1 < r6) goto L5a
            return r3
        L5a:
            r11.advancePeekPosition(r5)
            goto L36
        L5e:
            r7 = 1
            int r1 = r1 + r7
            r8 = 4
            if (r1 < r8) goto L68
            r9 = 188(0xbc, float:2.63E-43)
            if (r6 <= r9) goto L68
            return r7
        L68:
            byte[] r7 = r0.data
            r11.peekFully(r7, r3, r8)
            r7 = 14
            r2.setPosition(r7)
            r7 = 13
            int r7 = r2.readBits(r7)
            r8 = 6
            if (r7 > r8) goto L7c
            return r3
        L7c:
            int r8 = r7 + (-6)
            r11.advancePeekPosition(r8)
            int r6 = r6 + r7
            goto L38
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.android.exoplayer2.extractor.ts.AdtsExtractor.sniff(com.oculus.android.exoplayer2.extractor.ExtractorInput):boolean");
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
        int i = extractorInput.read(this.packetBuffer.data, 0, 200);
        if (i == -1) {
            return -1;
        }
        this.packetBuffer.setPosition(0);
        this.packetBuffer.setLimit(i);
        if (!this.startedPacket) {
            this.reader.timeUs = this.firstSampleTimestampUs;
            this.startedPacket = true;
        }
        this.reader.consume(this.packetBuffer);
        return 0;
    }
}
