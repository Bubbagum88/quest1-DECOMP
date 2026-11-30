package com.oculus.android.exoplayer2.extractor.ts;

import android.util.SparseArray;
import com.oculus.android.exoplayer2.extractor.Extractor;
import com.oculus.android.exoplayer2.extractor.ExtractorInput;
import com.oculus.android.exoplayer2.extractor.ExtractorOutput;
import com.oculus.android.exoplayer2.extractor.ExtractorsFactory;
import com.oculus.android.exoplayer2.extractor.PositionHolder;
import com.oculus.android.exoplayer2.extractor.SeekMap;
import com.oculus.android.exoplayer2.extractor.ts.TsPayloadReader;
import com.oculus.android.exoplayer2.util.ParsableBitArray;
import com.oculus.android.exoplayer2.util.ParsableByteArray;
import com.oculus.android.exoplayer2.util.TimestampAdjuster;
import java.io.IOException;
import jp.co.omronsoft.iwnnime.ml.iwnn.iWnnEngine;

/* loaded from: classes.dex */
public final class PsExtractor implements Extractor {
    public static final ExtractorsFactory FACTORY = new ExtractorsFactory() { // from class: com.oculus.android.exoplayer2.extractor.ts.PsExtractor.1
        @Override // com.oculus.android.exoplayer2.extractor.ExtractorsFactory
        public final Extractor[] createExtractors() {
            return new Extractor[]{new PsExtractor()};
        }
    };
    private boolean foundAllTracks;
    private boolean foundAudioTrack;
    private boolean foundVideoTrack;
    private ExtractorOutput output;
    private final ParsableByteArray psPacketBuffer;
    private final SparseArray<PesReader> psPayloadReaders;
    private final TimestampAdjuster timestampAdjuster;

    @Override // com.oculus.android.exoplayer2.extractor.Extractor
    public final void release() {
    }

    public PsExtractor() {
        this(new TimestampAdjuster(0L));
    }

    private PsExtractor(TimestampAdjuster timestampAdjuster) {
        this.timestampAdjuster = timestampAdjuster;
        this.psPacketBuffer = new ParsableByteArray(iWnnEngine.CorrectType.CORRECT_YOSOKU_ON);
        this.psPayloadReaders = new SparseArray<>();
    }

    @Override // com.oculus.android.exoplayer2.extractor.Extractor
    public final boolean sniff(ExtractorInput extractorInput) throws InterruptedException, IOException {
        byte[] bArr = new byte[14];
        extractorInput.peekFully(bArr, 0, 14);
        if (442 != (((bArr[0] & 255) << 24) | ((bArr[1] & 255) << 16) | ((bArr[2] & 255) << 8) | (bArr[3] & 255)) || (bArr[4] & 196) != 68 || (bArr[6] & 4) != 4 || (bArr[8] & 4) != 4 || (bArr[9] & 1) != 1 || (bArr[12] & 3) != 3) {
            return false;
        }
        extractorInput.advancePeekPosition(bArr[13] & 7);
        extractorInput.peekFully(bArr, 0, 3);
        return 1 == ((((bArr[0] & 255) << 16) | ((bArr[1] & 255) << 8)) | (bArr[2] & 255));
    }

    @Override // com.oculus.android.exoplayer2.extractor.Extractor
    public final void init(ExtractorOutput extractorOutput) {
        this.output = extractorOutput;
        extractorOutput.seekMap(new SeekMap.Unseekable(-9223372036854775807L));
    }

    @Override // com.oculus.android.exoplayer2.extractor.Extractor
    public final void seek(long j, long j2) {
        this.timestampAdjuster.lastSampleTimestamp = -9223372036854775807L;
        for (int i = 0; i < this.psPayloadReaders.size(); i++) {
            PesReader pesReaderValueAt = this.psPayloadReaders.valueAt(i);
            pesReaderValueAt.seenFirstDts = false;
            pesReaderValueAt.pesPayloadReader.seek();
        }
    }

    @Override // com.oculus.android.exoplayer2.extractor.Extractor
    public final int read(ExtractorInput extractorInput, PositionHolder positionHolder) throws InterruptedException, IOException {
        if (!extractorInput.peekFully(this.psPacketBuffer.data, 0, 4, true)) {
            return -1;
        }
        this.psPacketBuffer.setPosition(0);
        int i = this.psPacketBuffer.readInt();
        if (i == 441) {
            return -1;
        }
        if (i == 442) {
            extractorInput.peekFully(this.psPacketBuffer.data, 0, 10);
            this.psPacketBuffer.setPosition(9);
            extractorInput.skipFully((this.psPacketBuffer.readUnsignedByte() & 7) + 14);
            return 0;
        }
        if (i == 443) {
            extractorInput.peekFully(this.psPacketBuffer.data, 0, 2);
            this.psPacketBuffer.setPosition(0);
            extractorInput.skipFully(this.psPacketBuffer.readUnsignedShort() + 6);
            return 0;
        }
        if (((i & (-256)) >> 8) != 1) {
            extractorInput.skipFully(1);
            return 0;
        }
        int i2 = i & iWnnEngine.KeyboardType.KEY_TYPE_NONE;
        PesReader pesReader = this.psPayloadReaders.get(i2);
        if (!this.foundAllTracks) {
            if (pesReader == null) {
                ElementaryStreamReader h262Reader = null;
                if (!this.foundAudioTrack && i2 == 189) {
                    h262Reader = new Ac3Reader();
                    this.foundAudioTrack = true;
                } else if (!this.foundAudioTrack && (i2 & 224) == 192) {
                    h262Reader = new MpegAudioReader();
                    this.foundAudioTrack = true;
                } else if (!this.foundVideoTrack && (i2 & 240) == 224) {
                    h262Reader = new H262Reader();
                    this.foundVideoTrack = true;
                }
                if (h262Reader != null) {
                    h262Reader.createTracks(this.output, new TsPayloadReader.TrackIdGenerator(i2, iWnnEngine.WNNWORD_ATTRIBUTE_MUHENKAN_LOWERCASE));
                    pesReader = new PesReader(h262Reader, this.timestampAdjuster);
                    this.psPayloadReaders.put(i2, pesReader);
                }
            }
            if ((this.foundAudioTrack && this.foundVideoTrack) || extractorInput.getPosition() > 1048576) {
                this.foundAllTracks = true;
                this.output.endTracks();
            }
        }
        extractorInput.peekFully(this.psPacketBuffer.data, 0, 2);
        this.psPacketBuffer.setPosition(0);
        int unsignedShort = this.psPacketBuffer.readUnsignedShort() + 6;
        if (pesReader == null) {
            extractorInput.skipFully(unsignedShort);
        } else {
            this.psPacketBuffer.reset(unsignedShort);
            extractorInput.readFully(this.psPacketBuffer.data, 0, unsignedShort);
            this.psPacketBuffer.setPosition(6);
            ParsableByteArray parsableByteArray = this.psPacketBuffer;
            parsableByteArray.readBytes(pesReader.pesScratch.data, 0, 3);
            pesReader.pesScratch.setPosition(0);
            pesReader.pesScratch.skipBits(8);
            pesReader.ptsFlag = pesReader.pesScratch.readBit();
            pesReader.dtsFlag = pesReader.pesScratch.readBit();
            pesReader.pesScratch.skipBits(6);
            pesReader.extendedHeaderLength = pesReader.pesScratch.readBits(8);
            parsableByteArray.readBytes(pesReader.pesScratch.data, 0, pesReader.extendedHeaderLength);
            pesReader.pesScratch.setPosition(0);
            pesReader.timeUs = 0L;
            if (pesReader.ptsFlag) {
                pesReader.pesScratch.skipBits(4);
                pesReader.pesScratch.skipBits(1);
                pesReader.pesScratch.skipBits(1);
                long bits = (pesReader.pesScratch.readBits(3) << 30) | (pesReader.pesScratch.readBits(15) << 15) | pesReader.pesScratch.readBits(15);
                pesReader.pesScratch.skipBits(1);
                if (!pesReader.seenFirstDts && pesReader.dtsFlag) {
                    pesReader.pesScratch.skipBits(4);
                    pesReader.pesScratch.skipBits(1);
                    pesReader.pesScratch.skipBits(1);
                    pesReader.pesScratch.skipBits(1);
                    pesReader.timestampAdjuster.adjustTsTimestamp(pesReader.pesScratch.readBits(15) | (pesReader.pesScratch.readBits(3) << 30) | (pesReader.pesScratch.readBits(15) << 15));
                    pesReader.seenFirstDts = true;
                }
                pesReader.timeUs = pesReader.timestampAdjuster.adjustTsTimestamp(bits);
            }
            pesReader.pesPayloadReader.packetStarted(pesReader.timeUs, true);
            pesReader.pesPayloadReader.consume(parsableByteArray);
            pesReader.pesPayloadReader.packetFinished();
            ParsableByteArray parsableByteArray2 = this.psPacketBuffer;
            parsableByteArray2.setLimit(parsableByteArray2.capacity());
        }
        return 0;
    }

    static final class PesReader {
        boolean dtsFlag;
        int extendedHeaderLength;
        final ElementaryStreamReader pesPayloadReader;
        final ParsableBitArray pesScratch = new ParsableBitArray(new byte[64]);
        boolean ptsFlag;
        boolean seenFirstDts;
        long timeUs;
        final TimestampAdjuster timestampAdjuster;

        public PesReader(ElementaryStreamReader elementaryStreamReader, TimestampAdjuster timestampAdjuster) {
            this.pesPayloadReader = elementaryStreamReader;
            this.timestampAdjuster = timestampAdjuster;
        }
    }
}
