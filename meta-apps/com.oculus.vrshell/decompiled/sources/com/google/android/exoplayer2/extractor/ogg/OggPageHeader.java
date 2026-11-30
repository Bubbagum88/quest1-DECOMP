package com.google.android.exoplayer2.extractor.ogg;

import com.google.android.exoplayer2.ParserException;
import com.google.android.exoplayer2.extractor.ExtractorInput;
import com.google.android.exoplayer2.extractor.ExtractorUtil;
import com.google.android.exoplayer2.util.ParsableByteArray;
import java.io.IOException;
import jp.co.omronsoft.iwnnime.ml.iwnn.iWnnEngine;

/* loaded from: classes.dex */
final class OggPageHeader {
    public int bodySize;
    public long granulePosition;
    public int headerSize;
    public long pageChecksum;
    public int pageSegmentCount;
    public long pageSequenceNumber;
    public int revision;
    public long streamSerialNumber;
    public int type;
    public final int[] laces = new int[iWnnEngine.KeyboardType.KEY_TYPE_NONE];
    private final ParsableByteArray scratch = new ParsableByteArray(iWnnEngine.KeyboardType.KEY_TYPE_NONE);

    OggPageHeader() {
    }

    public final void reset() {
        this.revision = 0;
        this.type = 0;
        this.granulePosition = 0L;
        this.streamSerialNumber = 0L;
        this.pageSequenceNumber = 0L;
        this.pageChecksum = 0L;
        this.pageSegmentCount = 0;
        this.headerSize = 0;
        this.bodySize = 0;
    }

    public final boolean skipToNextPage(ExtractorInput extractorInput) throws IOException {
        return skipToNextPage(extractorInput, -1L);
    }

    /* JADX WARN: Code restructure failed: missing block: B:19:0x0051, code lost:
    
        if (r12 == (-1)) goto L22;
     */
    /* JADX WARN: Code restructure failed: missing block: B:21:0x0059, code lost:
    
        if (r11.getPosition() >= r12) goto L28;
     */
    /* JADX WARN: Code restructure failed: missing block: B:23:0x0060, code lost:
    
        if (r11.skip(1) != (-1)) goto L31;
     */
    /* JADX WARN: Code restructure failed: missing block: B:24:0x0062, code lost:
    
        return false;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean skipToNextPage(com.google.android.exoplayer2.extractor.ExtractorInput r11, long r12) throws java.io.IOException {
        /*
            r10 = this;
            long r0 = r11.getPosition()
            long r2 = r11.getPeekPosition()
            r4 = 0
            r5 = 1
            int r6 = (r0 > r2 ? 1 : (r0 == r2 ? 0 : -1))
            if (r6 != 0) goto L10
            r0 = 1
            goto L11
        L10:
            r0 = 0
        L11:
            com.google.android.exoplayer2.util.Assertions.checkArgument(r0)
            com.google.android.exoplayer2.util.ParsableByteArray r0 = r10.scratch
            r1 = 4
            r0.reset(r1)
        L1a:
            r2 = -1
            int r0 = (r12 > r2 ? 1 : (r12 == r2 ? 0 : -1))
            if (r0 == 0) goto L2b
            long r6 = r11.getPosition()
            r8 = 4
            long r6 = r6 + r8
            int r0 = (r6 > r12 ? 1 : (r6 == r12 ? 0 : -1))
            if (r0 >= 0) goto L4f
        L2b:
            com.google.android.exoplayer2.util.ParsableByteArray r0 = r10.scratch
            byte[] r0 = r0.data
            boolean r0 = com.google.android.exoplayer2.extractor.ExtractorUtil.peekFullyQuietly(r11, r0, r4, r1, r5)
            if (r0 == 0) goto L4f
            com.google.android.exoplayer2.util.ParsableByteArray r0 = r10.scratch
            r0.setPosition(r4)
            com.google.android.exoplayer2.util.ParsableByteArray r0 = r10.scratch
            long r2 = r0.readUnsignedInt()
            r6 = 1332176723(0x4f676753, double:6.58182753E-315)
            int r0 = (r2 > r6 ? 1 : (r2 == r6 ? 0 : -1))
            if (r0 != 0) goto L4b
            r11.resetPeekPosition()
            return r5
        L4b:
            r11.skipFully(r5)
            goto L1a
        L4f:
            int r0 = (r12 > r2 ? 1 : (r12 == r2 ? 0 : -1))
            if (r0 == 0) goto L5b
            long r0 = r11.getPosition()
            int r6 = (r0 > r12 ? 1 : (r0 == r12 ? 0 : -1))
            if (r6 >= 0) goto L62
        L5b:
            int r0 = r11.skip(r5)
            r1 = -1
            if (r0 != r1) goto L4f
        L62:
            return r4
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.android.exoplayer2.extractor.ogg.OggPageHeader.skipToNextPage(com.google.android.exoplayer2.extractor.ExtractorInput, long):boolean");
    }

    public final boolean populate(ExtractorInput extractorInput, boolean z) throws IOException {
        reset();
        this.scratch.reset(27);
        if (!ExtractorUtil.peekFullyQuietly(extractorInput, this.scratch.data, 0, 27, z) || this.scratch.readUnsignedInt() != 1332176723) {
            return false;
        }
        this.revision = this.scratch.readUnsignedByte();
        if (this.revision != 0) {
            if (z) {
                return false;
            }
            throw ParserException.createForUnsupportedContainerFeature("unsupported bit stream revision");
        }
        this.type = this.scratch.readUnsignedByte();
        this.granulePosition = this.scratch.readLittleEndianLong();
        this.streamSerialNumber = this.scratch.readLittleEndianUnsignedInt();
        this.pageSequenceNumber = this.scratch.readLittleEndianUnsignedInt();
        this.pageChecksum = this.scratch.readLittleEndianUnsignedInt();
        this.pageSegmentCount = this.scratch.readUnsignedByte();
        int i = this.pageSegmentCount;
        this.headerSize = i + 27;
        this.scratch.reset(i);
        if (!ExtractorUtil.peekFullyQuietly(extractorInput, this.scratch.data, 0, this.pageSegmentCount, z)) {
            return false;
        }
        for (int i2 = 0; i2 < this.pageSegmentCount; i2++) {
            this.laces[i2] = this.scratch.readUnsignedByte();
            this.bodySize += this.laces[i2];
        }
        return true;
    }
}
