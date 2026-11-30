package com.oculus.android.exoplayer2.extractor.ts;

import android.util.SparseArray;
import android.util.SparseBooleanArray;
import android.util.SparseIntArray;
import com.oculus.android.exoplayer2.ParserException;
import com.oculus.android.exoplayer2.extractor.Extractor;
import com.oculus.android.exoplayer2.extractor.ExtractorInput;
import com.oculus.android.exoplayer2.extractor.ExtractorOutput;
import com.oculus.android.exoplayer2.extractor.ExtractorsFactory;
import com.oculus.android.exoplayer2.extractor.PositionHolder;
import com.oculus.android.exoplayer2.extractor.SeekMap;
import com.oculus.android.exoplayer2.extractor.ts.TsPayloadReader;
import com.oculus.android.exoplayer2.util.Assertions;
import com.oculus.android.exoplayer2.util.ParsableBitArray;
import com.oculus.android.exoplayer2.util.ParsableByteArray;
import com.oculus.android.exoplayer2.util.TimestampAdjuster;
import com.oculus.android.exoplayer2.util.Util;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.List;

/* loaded from: classes.dex */
public final class TsExtractor implements Extractor {
    private int bytesSinceLastSync;
    private final SparseIntArray continuityCounters;
    TsPayloadReader id3Reader;
    final int mode;
    ExtractorOutput output;
    final TsPayloadReader.Factory payloadReaderFactory;
    int remainingPmts;
    final List<TimestampAdjuster> timestampAdjusters;
    final SparseBooleanArray trackIds;
    boolean tracksEnded;
    private final ParsableByteArray tsPacketBuffer;
    final SparseArray<TsPayloadReader> tsPayloadReaders;
    public static final ExtractorsFactory FACTORY = new ExtractorsFactory() { // from class: com.oculus.android.exoplayer2.extractor.ts.TsExtractor.1
        @Override // com.oculus.android.exoplayer2.extractor.ExtractorsFactory
        public final Extractor[] createExtractors() {
            return new Extractor[]{new TsExtractor()};
        }
    };
    static final long AC3_FORMAT_IDENTIFIER = Util.getIntegerCodeForString("AC-3");
    static final long E_AC3_FORMAT_IDENTIFIER = Util.getIntegerCodeForString("EAC3");
    static final long HEVC_FORMAT_IDENTIFIER = Util.getIntegerCodeForString("HEVC");

    @Override // com.oculus.android.exoplayer2.extractor.Extractor
    public final void release() {
    }

    public TsExtractor() {
        this(0);
    }

    private TsExtractor(int i) {
        this(1, 0);
    }

    private TsExtractor(int i, int i2) {
        this(1, new TimestampAdjuster(0L), new DefaultTsPayloadReaderFactory(i2));
    }

    public TsExtractor(int i, TimestampAdjuster timestampAdjuster, TsPayloadReader.Factory factory) {
        this.payloadReaderFactory = (TsPayloadReader.Factory) Assertions.checkNotNull(factory);
        this.mode = i;
        if (i == 1 || i == 2) {
            this.timestampAdjusters = Collections.singletonList(timestampAdjuster);
        } else {
            this.timestampAdjusters = new ArrayList();
            this.timestampAdjusters.add(timestampAdjuster);
        }
        this.tsPacketBuffer = new ParsableByteArray(new byte[9400], 0);
        this.trackIds = new SparseBooleanArray();
        this.tsPayloadReaders = new SparseArray<>();
        this.continuityCounters = new SparseIntArray();
        resetPayloadReaders();
    }

    /* JADX WARN: Code restructure failed: missing block: B:13:0x0024, code lost:
    
        r2 = r2 + 1;
     */
    @Override // com.oculus.android.exoplayer2.extractor.Extractor
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean sniff(com.oculus.android.exoplayer2.extractor.ExtractorInput r7) throws java.lang.InterruptedException, java.io.IOException {
        /*
            r6 = this;
            com.oculus.android.exoplayer2.util.ParsableByteArray r0 = r6.tsPacketBuffer
            byte[] r0 = r0.data
            r1 = 0
            r2 = 940(0x3ac, float:1.317E-42)
            r7.peekFully(r0, r1, r2)
            r2 = 0
        Lb:
            r3 = 188(0xbc, float:2.63E-43)
            if (r2 >= r3) goto L27
            r3 = 0
        L10:
            r4 = 5
            if (r3 != r4) goto L18
            r7.skipFully(r2)
            r7 = 1
            return r7
        L18:
            int r4 = r3 * 188
            int r4 = r4 + r2
            r4 = r0[r4]
            r5 = 71
            if (r4 != r5) goto L24
            int r3 = r3 + 1
            goto L10
        L24:
            int r2 = r2 + 1
            goto Lb
        L27:
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.android.exoplayer2.extractor.ts.TsExtractor.sniff(com.oculus.android.exoplayer2.extractor.ExtractorInput):boolean");
    }

    @Override // com.oculus.android.exoplayer2.extractor.Extractor
    public final void init(ExtractorOutput extractorOutput) {
        this.output = extractorOutput;
        extractorOutput.seekMap(new SeekMap.Unseekable(-9223372036854775807L));
    }

    @Override // com.oculus.android.exoplayer2.extractor.Extractor
    public final void seek(long j, long j2) {
        int size = this.timestampAdjusters.size();
        for (int i = 0; i < size; i++) {
            this.timestampAdjusters.get(i).lastSampleTimestamp = -9223372036854775807L;
        }
        this.tsPacketBuffer.reset();
        this.continuityCounters.clear();
        resetPayloadReaders();
        this.bytesSinceLastSync = 0;
    }

    @Override // com.oculus.android.exoplayer2.extractor.Extractor
    public final int read(ExtractorInput extractorInput, PositionHolder positionHolder) throws InterruptedException, IOException {
        byte[] bArr = this.tsPacketBuffer.data;
        if (9400 - this.tsPacketBuffer.position < 188) {
            int iBytesLeft = this.tsPacketBuffer.bytesLeft();
            if (iBytesLeft > 0) {
                System.arraycopy(bArr, this.tsPacketBuffer.position, bArr, 0, iBytesLeft);
            }
            this.tsPacketBuffer.reset(bArr, iBytesLeft);
        }
        while (this.tsPacketBuffer.bytesLeft() < 188) {
            int i = this.tsPacketBuffer.limit;
            int i2 = extractorInput.read(bArr, i, 9400 - i);
            if (i2 == -1) {
                return -1;
            }
            this.tsPacketBuffer.setLimit(i + i2);
        }
        int i3 = this.tsPacketBuffer.limit;
        int i4 = this.tsPacketBuffer.position;
        int i5 = i4;
        while (i5 < i3 && bArr[i5] != 71) {
            i5++;
        }
        this.tsPacketBuffer.setPosition(i5);
        int i6 = i5 + 188;
        if (i6 > i3) {
            this.bytesSinceLastSync += i5 - i4;
            if (this.mode != 2 || this.bytesSinceLastSync <= 376) {
                return 0;
            }
            throw new ParserException("Cannot find sync byte. Most likely not a Transport Stream.");
        }
        this.bytesSinceLastSync = 0;
        int i7 = this.tsPacketBuffer.readInt();
        if ((8388608 & i7) != 0) {
            this.tsPacketBuffer.setPosition(i6);
            return 0;
        }
        boolean z = (4194304 & i7) != 0;
        int i8 = (2096896 & i7) >> 8;
        boolean z2 = (i7 & 32) != 0;
        TsPayloadReader tsPayloadReader = (i7 & 16) != 0 ? this.tsPayloadReaders.get(i8) : null;
        if (tsPayloadReader == null) {
            this.tsPacketBuffer.setPosition(i6);
            return 0;
        }
        if (this.mode != 2) {
            int i9 = i7 & 15;
            int i10 = this.continuityCounters.get(i8, i9 - 1);
            this.continuityCounters.put(i8, i9);
            if (i10 == i9) {
                this.tsPacketBuffer.setPosition(i6);
                return 0;
            }
            if (i9 != ((i10 + 1) & 15)) {
                tsPayloadReader.seek();
            }
        }
        if (z2) {
            this.tsPacketBuffer.skipBytes(this.tsPacketBuffer.readUnsignedByte());
        }
        this.tsPacketBuffer.setLimit(i6);
        tsPayloadReader.consume(this.tsPacketBuffer, z);
        this.tsPacketBuffer.setLimit(i3);
        this.tsPacketBuffer.setPosition(i6);
        return 0;
    }

    private void resetPayloadReaders() {
        this.trackIds.clear();
        this.tsPayloadReaders.clear();
        SparseArray<TsPayloadReader> sparseArrayCreateInitialPayloadReaders = this.payloadReaderFactory.createInitialPayloadReaders();
        int size = sparseArrayCreateInitialPayloadReaders.size();
        for (int i = 0; i < size; i++) {
            this.tsPayloadReaders.put(sparseArrayCreateInitialPayloadReaders.keyAt(i), sparseArrayCreateInitialPayloadReaders.valueAt(i));
        }
        this.tsPayloadReaders.put(0, new SectionReader(new PatReader()));
        this.id3Reader = null;
    }

    class PatReader implements SectionPayloadReader {
        private final ParsableBitArray patScratch = new ParsableBitArray(new byte[4]);

        @Override // com.oculus.android.exoplayer2.extractor.ts.SectionPayloadReader
        public final void init(TimestampAdjuster timestampAdjuster, ExtractorOutput extractorOutput, TsPayloadReader.TrackIdGenerator trackIdGenerator) {
        }

        public PatReader() {
        }

        @Override // com.oculus.android.exoplayer2.extractor.ts.SectionPayloadReader
        public final void consume(ParsableByteArray parsableByteArray) {
            if (parsableByteArray.readUnsignedByte() != 0) {
                return;
            }
            parsableByteArray.skipBytes(7);
            int iBytesLeft = parsableByteArray.bytesLeft() / 4;
            for (int i = 0; i < iBytesLeft; i++) {
                parsableByteArray.readBytes(this.patScratch, 4);
                int bits = this.patScratch.readBits(16);
                this.patScratch.skipBits(3);
                if (bits == 0) {
                    this.patScratch.skipBits(13);
                } else {
                    int bits2 = this.patScratch.readBits(13);
                    TsExtractor.this.tsPayloadReaders.put(bits2, new SectionReader(TsExtractor.this.new PmtReader(bits2)));
                    TsExtractor.this.remainingPmts++;
                }
            }
            if (TsExtractor.this.mode != 2) {
                TsExtractor.this.tsPayloadReaders.remove(0);
            }
        }
    }

    class PmtReader implements SectionPayloadReader {
        private final int pid;
        private final ParsableBitArray pmtScratch = new ParsableBitArray(new byte[5]);
        private final SparseArray<TsPayloadReader> trackIdToReaderScratch = new SparseArray<>();
        private final SparseIntArray trackIdToPidScratch = new SparseIntArray();

        @Override // com.oculus.android.exoplayer2.extractor.ts.SectionPayloadReader
        public final void init(TimestampAdjuster timestampAdjuster, ExtractorOutput extractorOutput, TsPayloadReader.TrackIdGenerator trackIdGenerator) {
        }

        public PmtReader(int i) {
            this.pid = i;
        }

        @Override // com.oculus.android.exoplayer2.extractor.ts.SectionPayloadReader
        public final void consume(ParsableByteArray parsableByteArray) {
            TimestampAdjuster timestampAdjuster;
            TimestampAdjuster timestampAdjuster2;
            int i;
            TsPayloadReader tsPayloadReaderCreatePayloadReader;
            TimestampAdjuster timestampAdjuster3;
            int i2;
            if (parsableByteArray.readUnsignedByte() != 2) {
                return;
            }
            if (TsExtractor.this.mode == 1 || TsExtractor.this.mode == 2 || TsExtractor.this.remainingPmts == 1) {
                timestampAdjuster = TsExtractor.this.timestampAdjusters.get(0);
            } else {
                timestampAdjuster = new TimestampAdjuster(TsExtractor.this.timestampAdjusters.get(0).firstSampleTimestampUs);
                TsExtractor.this.timestampAdjusters.add(timestampAdjuster);
            }
            parsableByteArray.skipBytes(2);
            int unsignedShort = parsableByteArray.readUnsignedShort();
            int i3 = 5;
            parsableByteArray.skipBytes(5);
            parsableByteArray.readBytes(this.pmtScratch, 2);
            int i4 = 4;
            this.pmtScratch.skipBits(4);
            int i5 = 12;
            parsableByteArray.skipBytes(this.pmtScratch.readBits(12));
            if (TsExtractor.this.mode == 2 && TsExtractor.this.id3Reader == null) {
                TsPayloadReader.EsInfo esInfo = new TsPayloadReader.EsInfo(21, null, null, new byte[0]);
                TsExtractor tsExtractor = TsExtractor.this;
                tsExtractor.id3Reader = tsExtractor.payloadReaderFactory.createPayloadReader(21, esInfo);
                TsExtractor.this.id3Reader.init(timestampAdjuster, TsExtractor.this.output, new TsPayloadReader.TrackIdGenerator(unsignedShort, 21, 8192));
            }
            this.trackIdToReaderScratch.clear();
            this.trackIdToPidScratch.clear();
            int iBytesLeft = parsableByteArray.bytesLeft();
            while (iBytesLeft > 0) {
                parsableByteArray.readBytes(this.pmtScratch, i3);
                int bits = this.pmtScratch.readBits(8);
                this.pmtScratch.skipBits(3);
                int bits2 = this.pmtScratch.readBits(13);
                this.pmtScratch.skipBits(i4);
                int bits3 = this.pmtScratch.readBits(i5);
                int i6 = parsableByteArray.position;
                int i7 = i6 + bits3;
                String strTrim = null;
                int i8 = -1;
                ArrayList arrayList = null;
                while (parsableByteArray.position < i7) {
                    int unsignedByte = parsableByteArray.readUnsignedByte();
                    int unsignedByte2 = parsableByteArray.position + parsableByteArray.readUnsignedByte();
                    if (unsignedByte == i3) {
                        long unsignedInt = parsableByteArray.readUnsignedInt();
                        if (unsignedInt != TsExtractor.AC3_FORMAT_IDENTIFIER) {
                            if (unsignedInt != TsExtractor.E_AC3_FORMAT_IDENTIFIER) {
                                if (unsignedInt == TsExtractor.HEVC_FORMAT_IDENTIFIER) {
                                    i8 = 36;
                                }
                                timestampAdjuster3 = timestampAdjuster;
                                i2 = unsignedShort;
                            }
                            timestampAdjuster3 = timestampAdjuster;
                            i2 = unsignedShort;
                            i8 = 135;
                        }
                        timestampAdjuster3 = timestampAdjuster;
                        i2 = unsignedShort;
                        i8 = 129;
                    } else if (unsignedByte == 106) {
                        timestampAdjuster3 = timestampAdjuster;
                        i2 = unsignedShort;
                        i8 = 129;
                    } else if (unsignedByte == 122) {
                        timestampAdjuster3 = timestampAdjuster;
                        i2 = unsignedShort;
                        i8 = 135;
                    } else if (unsignedByte == 123) {
                        timestampAdjuster3 = timestampAdjuster;
                        i2 = unsignedShort;
                        i8 = 138;
                    } else {
                        if (unsignedByte == 10) {
                            strTrim = parsableByteArray.readString(3).trim();
                        } else {
                            int i9 = 3;
                            if (unsignedByte == 89) {
                                ArrayList arrayList2 = new ArrayList();
                                while (parsableByteArray.position < unsignedByte2) {
                                    String strTrim2 = parsableByteArray.readString(i9).trim();
                                    int unsignedByte3 = parsableByteArray.readUnsignedByte();
                                    TimestampAdjuster timestampAdjuster4 = timestampAdjuster;
                                    byte[] bArr = new byte[4];
                                    parsableByteArray.readBytes(bArr, 0, 4);
                                    arrayList2.add(new TsPayloadReader.DvbSubtitleInfo(strTrim2, unsignedByte3, bArr));
                                    timestampAdjuster = timestampAdjuster4;
                                    unsignedShort = unsignedShort;
                                    i9 = 3;
                                }
                                timestampAdjuster3 = timestampAdjuster;
                                i2 = unsignedShort;
                                arrayList = arrayList2;
                                i8 = 89;
                            }
                        }
                        timestampAdjuster3 = timestampAdjuster;
                        i2 = unsignedShort;
                    }
                    parsableByteArray.skipBytes(unsignedByte2 - parsableByteArray.position);
                    timestampAdjuster = timestampAdjuster3;
                    unsignedShort = i2;
                    i3 = 5;
                }
                TimestampAdjuster timestampAdjuster5 = timestampAdjuster;
                int i10 = unsignedShort;
                parsableByteArray.setPosition(i7);
                TsPayloadReader.EsInfo esInfo2 = new TsPayloadReader.EsInfo(i8, strTrim, arrayList, Arrays.copyOfRange(parsableByteArray.data, i6, i7));
                if (bits == 6) {
                    bits = esInfo2.streamType;
                }
                iBytesLeft -= bits3 + 5;
                int i11 = TsExtractor.this.mode == 2 ? bits : bits2;
                if (!TsExtractor.this.trackIds.get(i11)) {
                    if (TsExtractor.this.mode != 2 || bits != 21) {
                        tsPayloadReaderCreatePayloadReader = TsExtractor.this.payloadReaderFactory.createPayloadReader(bits, esInfo2);
                    } else {
                        tsPayloadReaderCreatePayloadReader = TsExtractor.this.id3Reader;
                    }
                    if (TsExtractor.this.mode != 2 || bits2 < this.trackIdToPidScratch.get(i11, 8192)) {
                        this.trackIdToPidScratch.put(i11, bits2);
                        this.trackIdToReaderScratch.put(i11, tsPayloadReaderCreatePayloadReader);
                    }
                }
                timestampAdjuster = timestampAdjuster5;
                unsignedShort = i10;
                i3 = 5;
                i4 = 4;
                i5 = 12;
            }
            TimestampAdjuster timestampAdjuster6 = timestampAdjuster;
            int i12 = unsignedShort;
            int size = this.trackIdToPidScratch.size();
            int i13 = 0;
            while (i13 < size) {
                int iKeyAt = this.trackIdToPidScratch.keyAt(i13);
                TsExtractor.this.trackIds.put(iKeyAt, true);
                TsPayloadReader tsPayloadReaderValueAt = this.trackIdToReaderScratch.valueAt(i13);
                if (tsPayloadReaderValueAt != null) {
                    if (tsPayloadReaderValueAt != TsExtractor.this.id3Reader) {
                        ExtractorOutput extractorOutput = TsExtractor.this.output;
                        i = i12;
                        TsPayloadReader.TrackIdGenerator trackIdGenerator = new TsPayloadReader.TrackIdGenerator(i, iKeyAt, 8192);
                        timestampAdjuster2 = timestampAdjuster6;
                        tsPayloadReaderValueAt.init(timestampAdjuster2, extractorOutput, trackIdGenerator);
                    } else {
                        timestampAdjuster2 = timestampAdjuster6;
                        i = i12;
                    }
                    TsExtractor.this.tsPayloadReaders.put(this.trackIdToPidScratch.valueAt(i13), tsPayloadReaderValueAt);
                } else {
                    timestampAdjuster2 = timestampAdjuster6;
                    i = i12;
                }
                i13++;
                timestampAdjuster6 = timestampAdjuster2;
                i12 = i;
            }
            if (TsExtractor.this.mode != 2) {
                TsExtractor.this.tsPayloadReaders.remove(this.pid);
                TsExtractor tsExtractor2 = TsExtractor.this;
                tsExtractor2.remainingPmts = tsExtractor2.mode == 1 ? 0 : TsExtractor.this.remainingPmts - 1;
                if (TsExtractor.this.remainingPmts == 0) {
                    TsExtractor.this.output.endTracks();
                    TsExtractor.this.tracksEnded = true;
                    return;
                }
                return;
            }
            if (TsExtractor.this.tracksEnded) {
                return;
            }
            TsExtractor.this.output.endTracks();
            TsExtractor tsExtractor3 = TsExtractor.this;
            tsExtractor3.remainingPmts = 0;
            tsExtractor3.tracksEnded = true;
        }
    }
}
