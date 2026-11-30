package com.google.android.exoplayer2.extractor.ts;

import android.util.SparseArray;
import android.util.SparseBooleanArray;
import android.util.SparseIntArray;
import com.google.android.exoplayer2.ParserException;
import com.google.android.exoplayer2.extractor.Extractor;
import com.google.android.exoplayer2.extractor.ExtractorInput;
import com.google.android.exoplayer2.extractor.ExtractorOutput;
import com.google.android.exoplayer2.extractor.ExtractorsFactory;
import com.google.android.exoplayer2.extractor.PositionHolder;
import com.google.android.exoplayer2.extractor.SeekMap;
import com.google.android.exoplayer2.extractor.ts.TsPayloadReader;
import com.google.android.exoplayer2.util.Assertions;
import com.google.android.exoplayer2.util.ParsableBitArray;
import com.google.android.exoplayer2.util.ParsableByteArray;
import com.google.android.exoplayer2.util.TimestampAdjuster;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;

/* loaded from: classes.dex */
public final class TsExtractor implements Extractor {
    public static final ExtractorsFactory FACTORY = new ExtractorsFactory() { // from class: com.google.android.exoplayer2.extractor.ts.-$$Lambda$TsExtractor$f-UE6PC86cqq4V-qVoFQnPhfFZ8
        @Override // com.google.android.exoplayer2.extractor.ExtractorsFactory
        public final Extractor[] createExtractors() {
            return TsExtractor.lambda$static$0();
        }
    };
    private int bytesSinceLastSync;
    private final SparseIntArray continuityCounters;
    private final TsDurationReader durationReader;
    private boolean hasOutputSeekMap;
    TsPayloadReader id3Reader;
    final int mode;
    ExtractorOutput output;
    final TsPayloadReader.Factory payloadReaderFactory;
    int pcrPid;
    private boolean pendingSeekToStart;
    int remainingPmts;
    final List<TimestampAdjuster> timestampAdjusters;
    final SparseBooleanArray trackIds;
    final SparseBooleanArray trackPids;
    boolean tracksEnded;
    private TsBinarySearchSeeker tsBinarySearchSeeker;
    private final ParsableByteArray tsPacketBuffer;
    final SparseArray<TsPayloadReader> tsPayloadReaders;

    @Override // com.google.android.exoplayer2.extractor.Extractor
    public final void release() {
    }

    static /* synthetic */ Extractor[] lambda$static$0() {
        return new Extractor[]{new TsExtractor()};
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
        this.trackPids = new SparseBooleanArray();
        this.tsPayloadReaders = new SparseArray<>();
        this.continuityCounters = new SparseIntArray();
        this.durationReader = new TsDurationReader();
        this.pcrPid = -1;
        resetPayloadReaders();
    }

    @Override // com.google.android.exoplayer2.extractor.Extractor
    public final boolean sniff(ExtractorInput extractorInput) throws IOException {
        boolean z;
        byte[] bArr = this.tsPacketBuffer.data;
        extractorInput.peekFully(bArr, 0, 940);
        for (int i = 0; i < 188; i++) {
            int i2 = 0;
            while (true) {
                if (i2 >= 5) {
                    z = true;
                    break;
                }
                if (bArr[(i2 * 188) + i] != 71) {
                    z = false;
                    break;
                }
                i2++;
            }
            if (z) {
                extractorInput.skipFully(i);
                return true;
            }
        }
        return false;
    }

    @Override // com.google.android.exoplayer2.extractor.Extractor
    public final void init(ExtractorOutput extractorOutput) {
        this.output = extractorOutput;
    }

    @Override // com.google.android.exoplayer2.extractor.Extractor
    public final void seek(long j, long j2) {
        TsBinarySearchSeeker tsBinarySearchSeeker;
        Assertions.checkState(this.mode != 2);
        int size = this.timestampAdjusters.size();
        for (int i = 0; i < size; i++) {
            TimestampAdjuster timestampAdjuster = this.timestampAdjusters.get(i);
            if ((timestampAdjuster.getTimestampOffsetUs() == -9223372036854775807L) || (timestampAdjuster.getTimestampOffsetUs() != 0 && timestampAdjuster.firstSampleTimestampUs != j2)) {
                timestampAdjuster.lastSampleTimestampUs = -9223372036854775807L;
                timestampAdjuster.setFirstSampleTimestampUs(j2);
            }
        }
        if (j2 != 0 && (tsBinarySearchSeeker = this.tsBinarySearchSeeker) != null) {
            tsBinarySearchSeeker.setSeekTargetUs(j2);
        }
        this.tsPacketBuffer.reset();
        this.continuityCounters.clear();
        for (int i2 = 0; i2 < this.tsPayloadReaders.size(); i2++) {
            this.tsPayloadReaders.valueAt(i2).seek();
        }
        this.bytesSinceLastSync = 0;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r12v0 */
    /* JADX WARN: Type inference failed for: r12v1, types: [boolean, int] */
    /* JADX WARN: Type inference failed for: r12v6 */
    /* JADX WARN: Type inference failed for: r3v1 */
    /* JADX WARN: Type inference failed for: r3v2, types: [boolean, int] */
    /* JADX WARN: Type inference failed for: r3v8 */
    @Override // com.google.android.exoplayer2.extractor.Extractor
    public final int read(ExtractorInput extractorInput, PositionHolder positionHolder) throws IOException {
        ?? r3;
        TsPayloadReader tsPayloadReader;
        ?? r12;
        boolean z;
        long j;
        boolean z2;
        long pcrFromPacket;
        long pcrFromPacket2;
        long length = extractorInput.getLength();
        if (this.tracksEnded) {
            if (((length == -1 || this.mode == 2) ? false : true) && !this.durationReader.isDurationRead) {
                TsDurationReader tsDurationReader = this.durationReader;
                int i = this.pcrPid;
                if (i <= 0) {
                    return tsDurationReader.finishReadDuration(extractorInput);
                }
                if (!tsDurationReader.isLastPcrValueRead) {
                    long length2 = extractorInput.getLength();
                    int iMin = (int) Math.min(112800L, length2);
                    long j2 = length2 - iMin;
                    if (extractorInput.getPosition() != j2) {
                        positionHolder.position = j2;
                        return 1;
                    }
                    tsDurationReader.packetBuffer.reset(iMin);
                    extractorInput.resetPeekPosition();
                    extractorInput.peekFully(tsDurationReader.packetBuffer.data, 0, iMin);
                    ParsableByteArray parsableByteArray = tsDurationReader.packetBuffer;
                    int i2 = parsableByteArray.position;
                    int i3 = parsableByteArray.limit - 1;
                    while (true) {
                        if (i3 < i2) {
                            pcrFromPacket2 = -9223372036854775807L;
                            break;
                        }
                        if (parsableByteArray.data[i3] == 71) {
                            pcrFromPacket2 = TsUtil.readPcrFromPacket(parsableByteArray, i3, i);
                            if (pcrFromPacket2 != -9223372036854775807L) {
                                break;
                            }
                        }
                        i3--;
                    }
                    tsDurationReader.lastPcrValue = pcrFromPacket2;
                    tsDurationReader.isLastPcrValueRead = true;
                    return 0;
                }
                if (tsDurationReader.lastPcrValue == -9223372036854775807L) {
                    return tsDurationReader.finishReadDuration(extractorInput);
                }
                if (tsDurationReader.isFirstPcrValueRead) {
                    if (tsDurationReader.firstPcrValue == -9223372036854775807L) {
                        return tsDurationReader.finishReadDuration(extractorInput);
                    }
                    tsDurationReader.durationUs = tsDurationReader.pcrTimestampAdjuster.adjustTsTimestamp(tsDurationReader.lastPcrValue) - tsDurationReader.pcrTimestampAdjuster.adjustTsTimestamp(tsDurationReader.firstPcrValue);
                    return tsDurationReader.finishReadDuration(extractorInput);
                }
                int iMin2 = (int) Math.min(112800L, extractorInput.getLength());
                if (extractorInput.getPosition() != 0) {
                    positionHolder.position = 0L;
                    return 1;
                }
                tsDurationReader.packetBuffer.reset(iMin2);
                extractorInput.resetPeekPosition();
                extractorInput.peekFully(tsDurationReader.packetBuffer.data, 0, iMin2);
                ParsableByteArray parsableByteArray2 = tsDurationReader.packetBuffer;
                int i4 = parsableByteArray2.position;
                int i5 = parsableByteArray2.limit;
                while (true) {
                    if (i4 >= i5) {
                        pcrFromPacket = -9223372036854775807L;
                        break;
                    }
                    if (parsableByteArray2.data[i4] == 71) {
                        pcrFromPacket = TsUtil.readPcrFromPacket(parsableByteArray2, i4, i);
                        if (pcrFromPacket != -9223372036854775807L) {
                            break;
                        }
                    }
                    i4++;
                }
                tsDurationReader.firstPcrValue = pcrFromPacket;
                tsDurationReader.isFirstPcrValueRead = true;
                return 0;
            }
            if (this.hasOutputSeekMap) {
                j = 0;
                z2 = false;
            } else {
                this.hasOutputSeekMap = true;
                if (this.durationReader.durationUs != -9223372036854775807L) {
                    j = 0;
                    z2 = false;
                    this.tsBinarySearchSeeker = new TsBinarySearchSeeker(this.durationReader.pcrTimestampAdjuster, this.durationReader.durationUs, length, this.pcrPid);
                    this.output.seekMap(this.tsBinarySearchSeeker.getSeekMap());
                } else {
                    j = 0;
                    z2 = false;
                    this.output.seekMap(new SeekMap.Unseekable(this.durationReader.durationUs));
                }
            }
            if (this.pendingSeekToStart) {
                this.pendingSeekToStart = z2;
                seek(j, j);
                if (extractorInput.getPosition() != j) {
                    positionHolder.position = j;
                    return 1;
                }
            }
            r3 = 1;
            TsBinarySearchSeeker tsBinarySearchSeeker = this.tsBinarySearchSeeker;
            if (tsBinarySearchSeeker != null && tsBinarySearchSeeker.isSeeking()) {
                return this.tsBinarySearchSeeker.handlePendingSeek(extractorInput, positionHolder, null);
            }
            tsPayloadReader = null;
            r12 = z2;
        } else {
            r3 = 1;
            tsPayloadReader = null;
            r12 = 0;
        }
        byte[] bArr = this.tsPacketBuffer.data;
        if (9400 - this.tsPacketBuffer.position < 188) {
            int iBytesLeft = this.tsPacketBuffer.bytesLeft();
            if (iBytesLeft > 0) {
                System.arraycopy(bArr, this.tsPacketBuffer.position, bArr, r12, iBytesLeft);
            }
            this.tsPacketBuffer.reset(bArr, iBytesLeft);
        }
        while (true) {
            if (this.tsPacketBuffer.bytesLeft() >= 188) {
                z = true;
                break;
            }
            int i6 = this.tsPacketBuffer.limit;
            int i7 = extractorInput.read(bArr, i6, 9400 - i6);
            if (i7 == -1) {
                z = false;
                break;
            }
            this.tsPacketBuffer.setLimit(i6 + i7);
        }
        if (!z) {
            return -1;
        }
        int i8 = this.tsPacketBuffer.position;
        int i9 = this.tsPacketBuffer.limit;
        int iFindSyncBytePosition = TsUtil.findSyncBytePosition(this.tsPacketBuffer.data, i8, i9);
        this.tsPacketBuffer.setPosition(iFindSyncBytePosition);
        int i10 = iFindSyncBytePosition + 188;
        if (i10 > i9) {
            this.bytesSinceLastSync += iFindSyncBytePosition - i8;
            if (this.mode == 2 && this.bytesSinceLastSync > 376) {
                throw new ParserException("Cannot find sync byte. Most likely not a Transport Stream.");
            }
        } else {
            this.bytesSinceLastSync = r12;
        }
        int i11 = this.tsPacketBuffer.limit;
        if (i10 > i11) {
            return r12;
        }
        int i12 = this.tsPacketBuffer.readInt();
        if ((8388608 & i12) != 0) {
            this.tsPacketBuffer.setPosition(i10);
            return r12;
        }
        int i13 = ((4194304 & i12) != 0 ? 1 : 0) | r12;
        int i14 = (2096896 & i12) >> 8;
        boolean z3 = (i12 & 32) != 0;
        if ((i12 & 16) != 0) {
            tsPayloadReader = this.tsPayloadReaders.get(i14);
        }
        if (tsPayloadReader == null) {
            this.tsPacketBuffer.setPosition(i10);
            return r12;
        }
        if (this.mode != 2) {
            int i15 = i12 & 15;
            int i16 = this.continuityCounters.get(i14, i15 - 1);
            this.continuityCounters.put(i14, i15);
            if (i16 == i15) {
                this.tsPacketBuffer.setPosition(i10);
                return r12;
            }
            if (i15 != ((i16 + r3) & 15)) {
                tsPayloadReader.seek();
            }
        }
        if (z3) {
            int unsignedByte = this.tsPacketBuffer.readUnsignedByte();
            i13 |= (this.tsPacketBuffer.readUnsignedByte() & 64) != 0 ? 2 : 0;
            this.tsPacketBuffer.skipBytes(unsignedByte - r3);
        }
        boolean z4 = this.tracksEnded;
        if (this.mode == 2 || z4 || !this.trackPids.get(i14, r12)) {
            this.tsPacketBuffer.setLimit(i10);
            tsPayloadReader.consume(this.tsPacketBuffer, i13);
            this.tsPacketBuffer.setLimit(i11);
        }
        if (this.mode != 2 && !z4 && this.tracksEnded && length != -1) {
            this.pendingSeekToStart = r3;
        }
        this.tsPacketBuffer.setPosition(i10);
        return r12;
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

        @Override // com.google.android.exoplayer2.extractor.ts.SectionPayloadReader
        public final void init(TimestampAdjuster timestampAdjuster, ExtractorOutput extractorOutput, TsPayloadReader.TrackIdGenerator trackIdGenerator) {
        }

        public PatReader() {
        }

        @Override // com.google.android.exoplayer2.extractor.ts.SectionPayloadReader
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

        @Override // com.google.android.exoplayer2.extractor.ts.SectionPayloadReader
        public final void init(TimestampAdjuster timestampAdjuster, ExtractorOutput extractorOutput, TsPayloadReader.TrackIdGenerator trackIdGenerator) {
        }

        public PmtReader(int i) {
            this.pid = i;
        }

        /* JADX WARN: Removed duplicated region for block: B:40:0x0134  */
        /* JADX WARN: Removed duplicated region for block: B:44:0x013f  */
        @Override // com.google.android.exoplayer2.extractor.ts.SectionPayloadReader
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final void consume(com.google.android.exoplayer2.util.ParsableByteArray r28) {
            /*
                Method dump skipped, instructions count: 722
                To view this dump add '--comments-level debug' option
            */
            throw new UnsupportedOperationException("Method not decompiled: com.google.android.exoplayer2.extractor.ts.TsExtractor.PmtReader.consume(com.google.android.exoplayer2.util.ParsableByteArray):void");
        }
    }
}
