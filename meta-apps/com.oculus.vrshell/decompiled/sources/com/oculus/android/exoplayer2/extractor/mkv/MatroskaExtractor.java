package com.oculus.android.exoplayer2.extractor.mkv;

import android.util.SparseArray;
import com.oculus.android.exoplayer2.ParserException;
import com.oculus.android.exoplayer2.drm.DrmInitData;
import com.oculus.android.exoplayer2.extractor.ChunkIndex;
import com.oculus.android.exoplayer2.extractor.Extractor;
import com.oculus.android.exoplayer2.extractor.ExtractorInput;
import com.oculus.android.exoplayer2.extractor.ExtractorOutput;
import com.oculus.android.exoplayer2.extractor.ExtractorsFactory;
import com.oculus.android.exoplayer2.extractor.SeekMap;
import com.oculus.android.exoplayer2.extractor.TrackOutput;
import com.oculus.android.exoplayer2.util.LongArray;
import com.oculus.android.exoplayer2.util.NalUnitUtil;
import com.oculus.android.exoplayer2.util.ParsableByteArray;
import com.oculus.android.exoplayer2.util.Util;
import java.io.IOException;
import java.nio.ByteBuffer;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.List;
import java.util.Locale;
import java.util.UUID;
import jp.co.omronsoft.iwnnime.ml.iwnn.iWnnEngine;

/* loaded from: classes.dex */
public class MatroskaExtractor implements Extractor {
    long blockDurationUs;
    int blockFlags;
    int blockLacingSampleCount;
    int blockLacingSampleIndex;
    int[] blockLacingSampleSizes;
    int blockState;
    long blockTimeUs;
    int blockTrackNumber;
    int blockTrackNumberLength;
    long clusterTimecodeUs;
    LongArray cueClusterPositions;
    LongArray cueTimesUs;
    long cuesContentPosition;
    Track currentTrack;
    long durationTimecode;
    long durationUs;
    private final ParsableByteArray encryptionInitializationVector;
    private final ParsableByteArray encryptionSubsampleData;
    private ByteBuffer encryptionSubsampleDataBuffer;
    ExtractorOutput extractorOutput;
    private final ParsableByteArray nalLength;
    private final ParsableByteArray nalStartCode;
    protected final EbmlReader reader;
    private int sampleBytesRead;
    private int sampleBytesWritten;
    private int sampleCurrentNalBytesRemaining;
    private boolean sampleEncodingHandled;
    private boolean sampleInitializationVectorRead;
    private int samplePartitionCount;
    private boolean samplePartitionCountRead;
    private boolean sampleRead;
    boolean sampleSeenReferenceBlock;
    private byte sampleSignalByte;
    private boolean sampleSignalByteRead;
    private final ParsableByteArray sampleStrippedBytes;
    final ParsableByteArray scratch;
    int seekEntryId;
    final ParsableByteArray seekEntryIdBytes;
    long seekEntryPosition;
    boolean seekForCues;
    final boolean seekForCuesEnabled;
    private long seekPositionAfterBuildingCues;
    boolean seenClusterPositionForCurrentCuePoint;
    long segmentContentPosition;
    long segmentContentSize;
    boolean sentSeekMap;
    private final ParsableByteArray subtitleSample;
    long timecodeScale;
    final SparseArray<Track> tracks;
    final VarintReader varintReader;
    private final ParsableByteArray vorbisNumPageSamples;
    public static final ExtractorsFactory FACTORY = new ExtractorsFactory() { // from class: com.oculus.android.exoplayer2.extractor.mkv.MatroskaExtractor.1
        @Override // com.oculus.android.exoplayer2.extractor.ExtractorsFactory
        public final Extractor[] createExtractors() {
            return new Extractor[]{new MatroskaExtractor()};
        }
    };
    private static final byte[] SUBRIP_PREFIX = {49, 10, 48, 48, 58, 48, 48, 58, 48, 48, 44, 48, 48, 48, 32, 45, 45, 62, 32, 48, 48, 58, 48, 48, 58, 48, 48, 44, 48, 48, 48, 10};
    private static final byte[] SUBRIP_TIMECODE_EMPTY = {32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32, 32};
    static final byte[] SSA_DIALOGUE_FORMAT = Util.getUtf8Bytes("Format: Start, End, ReadOrder, Layer, Style, Name, MarginL, MarginR, MarginV, Effect, Text");
    private static final byte[] SSA_PREFIX = {68, 105, 97, 108, 111, 103, 117, 101, 58, 32, 48, 58, 48, 48, 58, 48, 48, 58, 48, 48, 44, 48, 58, 48, 48, 58, 48, 48, 58, 48, 48, 44};
    private static final byte[] SSA_TIMECODE_EMPTY = {32, 32, 32, 32, 32, 32, 32, 32, 32, 32};
    static final UUID WAVE_SUBFORMAT_PCM = new UUID(72057594037932032L, -9223371306706625679L);

    public int getElementType(int i) {
        switch (i) {
            case 131:
            case 136:
            case 155:
            case 159:
            case 176:
            case 179:
            case 186:
            case 215:
            case 231:
            case 241:
            case 251:
            case 16980:
            case 17029:
            case 17143:
            case 18401:
            case 18408:
            case 20529:
            case 20530:
            case 21420:
            case 21432:
            case 21680:
            case 21682:
            case 21690:
            case 21930:
            case 21945:
            case 21946:
            case 21947:
            case 21948:
            case 21949:
            case 22186:
            case 22203:
            case 25188:
            case 2352003:
            case 2807729:
                return 2;
            case 134:
            case 17026:
            case 2274716:
                return 3;
            case 160:
            case 174:
            case 183:
            case 187:
            case 224:
            case 225:
            case 18407:
            case 19899:
            case 20532:
            case 20533:
            case 21936:
            case 21968:
            case 25152:
            case 28032:
            case 30320:
            case 290298740:
            case 357149030:
            case 374648427:
            case 408125543:
            case 440786851:
            case 475249515:
            case 524531317:
                return 1;
            case 161:
            case 163:
            case 16981:
            case 18402:
            case 21419:
            case 25506:
            case 30322:
                return 4;
            case 181:
            case 17545:
            case 21969:
            case 21970:
            case 21971:
            case 21972:
            case 21973:
            case 21974:
            case 21975:
            case 21976:
            case 21977:
            case 21978:
                return 5;
            default:
                return 0;
        }
    }

    @Override // com.oculus.android.exoplayer2.extractor.Extractor
    public final void release() {
    }

    public MatroskaExtractor() {
        this(0);
    }

    public MatroskaExtractor(int i) {
        this(new DefaultEbmlReader(), i);
    }

    public MatroskaExtractor(EbmlReader ebmlReader, int i) {
        this.segmentContentPosition = -1L;
        this.timecodeScale = -9223372036854775807L;
        this.durationTimecode = -9223372036854775807L;
        this.durationUs = -9223372036854775807L;
        this.cuesContentPosition = -1L;
        this.seekPositionAfterBuildingCues = -1L;
        this.clusterTimecodeUs = -9223372036854775807L;
        this.reader = ebmlReader;
        this.reader.init(new InnerEbmlReaderOutput());
        this.seekForCuesEnabled = (i & 1) == 0;
        this.varintReader = new VarintReader();
        this.tracks = new SparseArray<>();
        this.scratch = new ParsableByteArray(4);
        this.vorbisNumPageSamples = new ParsableByteArray(ByteBuffer.allocate(4).putInt(-1).array());
        this.seekEntryIdBytes = new ParsableByteArray(4);
        this.nalStartCode = new ParsableByteArray(NalUnitUtil.NAL_START_CODE);
        this.nalLength = new ParsableByteArray(4);
        this.sampleStrippedBytes = new ParsableByteArray();
        this.subtitleSample = new ParsableByteArray();
        this.encryptionInitializationVector = new ParsableByteArray(8);
        this.encryptionSubsampleData = new ParsableByteArray();
    }

    @Override // com.oculus.android.exoplayer2.extractor.Extractor
    public final boolean sniff(ExtractorInput extractorInput) throws InterruptedException, IOException {
        Sniffer sniffer = new Sniffer();
        long length = extractorInput.getLength();
        long j = 1024;
        if (length != -1 && length <= 1024) {
            j = length;
        }
        int i = (int) j;
        extractorInput.peekFully(sniffer.scratch.data, 0, 4);
        long unsignedInt = sniffer.scratch.readUnsignedInt();
        sniffer.peekLength = 4;
        while (true) {
            if (unsignedInt != 440786851) {
                int i2 = sniffer.peekLength + 1;
                sniffer.peekLength = i2;
                if (i2 == i) {
                    break;
                }
                extractorInput.peekFully(sniffer.scratch.data, 0, 1);
                unsignedInt = ((unsignedInt << 8) & (-256)) | (sniffer.scratch.data[0] & 255);
            } else {
                long uint = sniffer.readUint(extractorInput);
                long j2 = sniffer.peekLength;
                if (uint != Long.MIN_VALUE && (length == -1 || j2 + uint < length)) {
                    while (true) {
                        long j3 = j2 + uint;
                        if (sniffer.peekLength < j3) {
                            if (sniffer.readUint(extractorInput) == Long.MIN_VALUE) {
                                break;
                            }
                            long uint2 = sniffer.readUint(extractorInput);
                            if (uint2 < 0 || uint2 > 2147483647L) {
                                break;
                            }
                            if (uint2 != 0) {
                                extractorInput.advancePeekPosition((int) uint2);
                                sniffer.peekLength = (int) (sniffer.peekLength + uint2);
                            }
                        } else if (sniffer.peekLength == j3) {
                            return true;
                        }
                    }
                    return false;
                }
            }
        }
        return false;
    }

    @Override // com.oculus.android.exoplayer2.extractor.Extractor
    public final void init(ExtractorOutput extractorOutput) {
        this.extractorOutput = extractorOutput;
    }

    @Override // com.oculus.android.exoplayer2.extractor.Extractor
    public final void seek(long j, long j2) {
        this.clusterTimecodeUs = -9223372036854775807L;
        this.blockState = 0;
        this.reader.reset();
        this.varintReader.reset();
        resetSample();
        for (int i = 0; i < this.tracks.size(); i++) {
            Track trackValueAt = this.tracks.valueAt(i);
            if (trackValueAt.trueHdSampleRechunker != null) {
                trackValueAt.trueHdSampleRechunker.foundSyncframe = false;
            }
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:38:0x0039 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:41:0x0005 A[SYNTHETIC] */
    @Override // com.oculus.android.exoplayer2.extractor.Extractor
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int read(com.oculus.android.exoplayer2.extractor.ExtractorInput r11, com.oculus.android.exoplayer2.extractor.PositionHolder r12) throws java.lang.InterruptedException, java.io.IOException {
        /*
            r10 = this;
            r0 = 0
            r10.sampleRead = r0
            r1 = 1
            r2 = 1
        L5:
            if (r2 == 0) goto L3a
            boolean r3 = r10.sampleRead
            if (r3 != 0) goto L3a
            com.oculus.android.exoplayer2.extractor.mkv.EbmlReader r2 = r10.reader
            boolean r2 = r2.read(r11)
            if (r2 == 0) goto L5
            long r3 = r11.getPosition()
            boolean r5 = r10.seekForCues
            if (r5 == 0) goto L25
            r10.seekPositionAfterBuildingCues = r3
            long r3 = r10.cuesContentPosition
            r12.position = r3
            r10.seekForCues = r0
        L23:
            r3 = 1
            goto L37
        L25:
            boolean r3 = r10.sentSeekMap
            if (r3 == 0) goto L36
            long r3 = r10.seekPositionAfterBuildingCues
            r5 = -1
            int r7 = (r3 > r5 ? 1 : (r3 == r5 ? 0 : -1))
            if (r7 == 0) goto L36
            r12.position = r3
            r10.seekPositionAfterBuildingCues = r5
            goto L23
        L36:
            r3 = 0
        L37:
            if (r3 == 0) goto L5
            return r1
        L3a:
            if (r2 != 0) goto L70
            r11 = 0
        L3d:
            android.util.SparseArray<com.oculus.android.exoplayer2.extractor.mkv.MatroskaExtractor$Track> r12 = r10.tracks
            int r12 = r12.size()
            if (r11 >= r12) goto L6e
            android.util.SparseArray<com.oculus.android.exoplayer2.extractor.mkv.MatroskaExtractor$Track> r12 = r10.tracks
            java.lang.Object r12 = r12.valueAt(r11)
            com.oculus.android.exoplayer2.extractor.mkv.MatroskaExtractor$Track r12 = (com.oculus.android.exoplayer2.extractor.mkv.MatroskaExtractor.Track) r12
            com.oculus.android.exoplayer2.extractor.mkv.MatroskaExtractor$TrueHdSampleRechunker r1 = r12.trueHdSampleRechunker
            if (r1 == 0) goto L6b
            com.oculus.android.exoplayer2.extractor.mkv.MatroskaExtractor$TrueHdSampleRechunker r1 = r12.trueHdSampleRechunker
            boolean r2 = r1.foundSyncframe
            if (r2 == 0) goto L6b
            int r2 = r1.sampleCount
            if (r2 <= 0) goto L6b
            com.oculus.android.exoplayer2.extractor.TrackOutput r3 = r12.output
            long r4 = r1.timeUs
            int r6 = r1.blockFlags
            int r7 = r1.chunkSize
            r8 = 0
            com.oculus.android.exoplayer2.extractor.TrackOutput$CryptoData r9 = r12.cryptoData
            r3.sampleMetadata(r4, r6, r7, r8, r9)
            r1.sampleCount = r0
        L6b:
            int r11 = r11 + 1
            goto L3d
        L6e:
            r11 = -1
            return r11
        L70:
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.android.exoplayer2.extractor.mkv.MatroskaExtractor.read(com.oculus.android.exoplayer2.extractor.ExtractorInput, com.oculus.android.exoplayer2.extractor.PositionHolder):int");
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    /* JADX WARN: Removed duplicated region for block: B:211:0x0320  */
    /* JADX WARN: Removed duplicated region for block: B:267:0x04dd  */
    /* JADX WARN: Removed duplicated region for block: B:268:0x04df  */
    /* JADX WARN: Removed duplicated region for block: B:271:0x04e7  */
    /* JADX WARN: Removed duplicated region for block: B:272:0x050a  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    final void endMasterElement(int r30) throws com.oculus.android.exoplayer2.ParserException {
        /*
            Method dump skipped, instructions count: 1974
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.android.exoplayer2.extractor.mkv.MatroskaExtractor.endMasterElement(int):void");
    }

    public void stringElement(int i, String str) throws ParserException {
        if (i == 134) {
            this.currentTrack.codecId = str;
            return;
        }
        if (i != 17026) {
            if (i != 2274716) {
                return;
            }
            this.currentTrack.language = str;
        } else {
            if ("webm".equals(str) || "matroska".equals(str)) {
                return;
            }
            throw new ParserException("DocType " + str + " not supported");
        }
    }

    void commitSampleToOutput(Track track, long j) {
        if (track.trueHdSampleRechunker != null) {
            track.trueHdSampleRechunker.sampleMetadata(track, j);
        } else {
            if ("S_TEXT/UTF8".equals(track.codecId)) {
                commitSubtitleSample(track, "%02d:%02d:%02d,%03d", 19, 1000L, SUBRIP_TIMECODE_EMPTY);
            } else if ("S_TEXT/ASS".equals(track.codecId)) {
                commitSubtitleSample(track, "%01d:%02d:%02d:%02d", 21, 10000L, SSA_TIMECODE_EMPTY);
            }
            track.output.sampleMetadata(j, this.blockFlags, this.sampleBytesWritten, 0, track.cryptoData);
        }
        this.sampleRead = true;
        resetSample();
    }

    private void resetSample() {
        this.sampleBytesRead = 0;
        this.sampleBytesWritten = 0;
        this.sampleCurrentNalBytesRemaining = 0;
        this.sampleEncodingHandled = false;
        this.sampleSignalByteRead = false;
        this.samplePartitionCountRead = false;
        this.samplePartitionCount = 0;
        this.sampleSignalByte = (byte) 0;
        this.sampleInitializationVectorRead = false;
        this.sampleStrippedBytes.reset();
    }

    void readScratch(ExtractorInput extractorInput, int i) throws InterruptedException, IOException {
        if (this.scratch.limit >= i) {
            return;
        }
        if (this.scratch.capacity() < i) {
            ParsableByteArray parsableByteArray = this.scratch;
            parsableByteArray.reset(Arrays.copyOf(parsableByteArray.data, Math.max(this.scratch.data.length * 2, i)), this.scratch.limit);
        }
        extractorInput.readFully(this.scratch.data, this.scratch.limit, i - this.scratch.limit);
        this.scratch.setLimit(i);
    }

    /* JADX WARN: Removed duplicated region for block: B:92:0x01e3  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    void writeSampleData(com.oculus.android.exoplayer2.extractor.ExtractorInput r12, com.oculus.android.exoplayer2.extractor.mkv.MatroskaExtractor.Track r13, int r14) throws java.lang.InterruptedException, java.io.IOException {
        /*
            Method dump skipped, instructions count: 618
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.android.exoplayer2.extractor.mkv.MatroskaExtractor.writeSampleData(com.oculus.android.exoplayer2.extractor.ExtractorInput, com.oculus.android.exoplayer2.extractor.mkv.MatroskaExtractor$Track, int):void");
    }

    private void writeSubtitleSampleData(ExtractorInput extractorInput, byte[] bArr, int i) throws InterruptedException, IOException {
        int length = bArr.length + i;
        if (this.subtitleSample.capacity() < length) {
            this.subtitleSample.data = Arrays.copyOf(bArr, length + i);
        } else {
            System.arraycopy(bArr, 0, this.subtitleSample.data, 0, bArr.length);
        }
        extractorInput.readFully(this.subtitleSample.data, bArr.length, i);
        this.subtitleSample.reset(length);
    }

    private void commitSubtitleSample(Track track, String str, int i, long j, byte[] bArr) {
        setSampleDuration(this.subtitleSample.data, this.blockDurationUs, str, i, j, bArr);
        TrackOutput trackOutput = track.output;
        ParsableByteArray parsableByteArray = this.subtitleSample;
        trackOutput.sampleData(parsableByteArray, parsableByteArray.limit);
        this.sampleBytesWritten += this.subtitleSample.limit;
    }

    private static void setSampleDuration(byte[] bArr, long j, String str, int i, long j2, byte[] bArr2) {
        byte[] utf8Bytes;
        byte[] bArr3;
        if (j == -9223372036854775807L) {
            bArr3 = bArr2;
            utf8Bytes = bArr3;
        } else {
            long j3 = j - ((r2 * 3600) * 1000000);
            int i2 = (int) (j3 / 60000000);
            long j4 = j3 - ((i2 * 60) * 1000000);
            int i3 = (int) (j4 / 1000000);
            utf8Bytes = Util.getUtf8Bytes(String.format(Locale.US, str, Integer.valueOf((int) (j / 3600000000L)), Integer.valueOf(i2), Integer.valueOf(i3), Integer.valueOf((int) ((j4 - (i3 * 1000000)) / j2))));
            bArr3 = bArr2;
        }
        System.arraycopy(utf8Bytes, 0, bArr, i, bArr3.length);
    }

    private int readToOutput(ExtractorInput extractorInput, TrackOutput trackOutput, int i) throws InterruptedException, IOException {
        int iSampleData;
        int iBytesLeft = this.sampleStrippedBytes.bytesLeft();
        if (iBytesLeft > 0) {
            iSampleData = Math.min(i, iBytesLeft);
            trackOutput.sampleData(this.sampleStrippedBytes, iSampleData);
        } else {
            iSampleData = trackOutput.sampleData(extractorInput, i, false);
        }
        this.sampleBytesRead += iSampleData;
        this.sampleBytesWritten += iSampleData;
        return iSampleData;
    }

    public SeekMap buildSeekMap() {
        LongArray longArray;
        LongArray longArray2;
        if (this.segmentContentPosition == -1 || this.durationUs == -9223372036854775807L || (longArray = this.cueTimesUs) == null || longArray.size == 0 || (longArray2 = this.cueClusterPositions) == null || longArray2.size != this.cueTimesUs.size) {
            this.cueTimesUs = null;
            this.cueClusterPositions = null;
            return new SeekMap.Unseekable(this.durationUs);
        }
        int i = this.cueTimesUs.size;
        int[] iArr = new int[i];
        long[] jArr = new long[i];
        long[] jArr2 = new long[i];
        long[] jArr3 = new long[i];
        int i2 = 0;
        for (int i3 = 0; i3 < i; i3++) {
            jArr3[i3] = this.cueTimesUs.get(i3);
            jArr[i3] = this.segmentContentPosition + this.cueClusterPositions.get(i3);
        }
        while (true) {
            int i4 = i - 1;
            if (i2 < i4) {
                int i5 = i2 + 1;
                iArr[i2] = (int) (jArr[i5] - jArr[i2]);
                jArr2[i2] = jArr3[i5] - jArr3[i2];
                i2 = i5;
            } else {
                iArr[i4] = (int) ((this.segmentContentPosition + this.segmentContentSize) - jArr[i4]);
                jArr2[i4] = this.durationUs - jArr3[i4];
                this.cueTimesUs = null;
                this.cueClusterPositions = null;
                return new ChunkIndex(iArr, jArr, jArr2, jArr3);
            }
        }
    }

    long scaleTimecodeToUs(long j) throws ParserException {
        long j2 = this.timecodeScale;
        if (j2 == -9223372036854775807L) {
            throw new ParserException("Can't scale timecode prior to timecodeScale being set.");
        }
        return Util.scaleLargeTimestamp(j, j2, 1000L);
    }

    static int[] ensureArrayCapacity(int[] iArr, int i) {
        if (iArr == null) {
            return new int[i];
        }
        return iArr.length >= i ? iArr : new int[Math.max(iArr.length * 2, i)];
    }

    public class InnerEbmlReaderOutput implements EbmlReaderOutput {
        @Override // com.oculus.android.exoplayer2.extractor.mkv.EbmlReaderOutput
        public final boolean isLevel1Element(int i) {
            return i == 357149030 || i == 524531317 || i == 475249515 || i == 374648427;
        }

        public InnerEbmlReaderOutput() {
        }

        @Override // com.oculus.android.exoplayer2.extractor.mkv.EbmlReaderOutput
        public int getElementType(int i) {
            return MatroskaExtractor.this.getElementType(i);
        }

        @Override // com.oculus.android.exoplayer2.extractor.mkv.EbmlReaderOutput
        public final void startMasterElement(int i, long j, long j2) throws ParserException {
            MatroskaExtractor matroskaExtractor = MatroskaExtractor.this;
            byte b = 0;
            if (i == 160) {
                matroskaExtractor.sampleSeenReferenceBlock = false;
                return;
            }
            if (i == 174) {
                matroskaExtractor.currentTrack = new Track(b);
                return;
            }
            if (i == 187) {
                matroskaExtractor.seenClusterPositionForCurrentCuePoint = false;
                return;
            }
            if (i == 19899) {
                matroskaExtractor.seekEntryId = -1;
                matroskaExtractor.seekEntryPosition = -1L;
                return;
            }
            if (i == 20533) {
                matroskaExtractor.currentTrack.hasContentEncryption = true;
                return;
            }
            if (i == 21968) {
                matroskaExtractor.currentTrack.hasColorInfo = true;
                return;
            }
            if (i != 25152) {
                if (i == 408125543) {
                    if (matroskaExtractor.segmentContentPosition != -1 && matroskaExtractor.segmentContentPosition != j) {
                        throw new ParserException("Multiple Segment elements not supported");
                    }
                    matroskaExtractor.segmentContentPosition = j;
                    matroskaExtractor.segmentContentSize = j2;
                    return;
                }
                if (i == 475249515) {
                    matroskaExtractor.cueTimesUs = new LongArray();
                    matroskaExtractor.cueClusterPositions = new LongArray();
                } else if (i == 524531317 && !matroskaExtractor.sentSeekMap) {
                    if (matroskaExtractor.seekForCuesEnabled && matroskaExtractor.cuesContentPosition != -1) {
                        matroskaExtractor.seekForCues = true;
                    } else {
                        matroskaExtractor.extractorOutput.seekMap(new SeekMap.Unseekable(matroskaExtractor.durationUs));
                        matroskaExtractor.sentSeekMap = true;
                    }
                }
            }
        }

        @Override // com.oculus.android.exoplayer2.extractor.mkv.EbmlReaderOutput
        public final void endMasterElement(int i) throws ParserException {
            MatroskaExtractor.this.endMasterElement(i);
        }

        @Override // com.oculus.android.exoplayer2.extractor.mkv.EbmlReaderOutput
        public final void integerElement(int i, long j) throws ParserException {
            MatroskaExtractor matroskaExtractor = MatroskaExtractor.this;
            if (i == 20529) {
                if (j == 0) {
                    return;
                }
                throw new ParserException("ContentEncodingOrder " + j + " not supported");
            }
            if (i == 20530) {
                if (j == 1) {
                    return;
                }
                throw new ParserException("ContentEncodingScope " + j + " not supported");
            }
            switch (i) {
                case 131:
                    matroskaExtractor.currentTrack.type = (int) j;
                    return;
                case 136:
                    matroskaExtractor.currentTrack.flagForced = j == 1;
                    return;
                case 155:
                    matroskaExtractor.blockDurationUs = matroskaExtractor.scaleTimecodeToUs(j);
                    return;
                case 159:
                    matroskaExtractor.currentTrack.channelCount = (int) j;
                    return;
                case 176:
                    matroskaExtractor.currentTrack.width = (int) j;
                    return;
                case 179:
                    matroskaExtractor.cueTimesUs.add(matroskaExtractor.scaleTimecodeToUs(j));
                    return;
                case 186:
                    matroskaExtractor.currentTrack.height = (int) j;
                    return;
                case 215:
                    matroskaExtractor.currentTrack.number = (int) j;
                    return;
                case 231:
                    matroskaExtractor.clusterTimecodeUs = matroskaExtractor.scaleTimecodeToUs(j);
                    return;
                case 241:
                    if (matroskaExtractor.seenClusterPositionForCurrentCuePoint) {
                        return;
                    }
                    matroskaExtractor.cueClusterPositions.add(j);
                    matroskaExtractor.seenClusterPositionForCurrentCuePoint = true;
                    return;
                case 251:
                    matroskaExtractor.sampleSeenReferenceBlock = true;
                    return;
                case 16980:
                    if (j == 3) {
                        return;
                    }
                    throw new ParserException("ContentCompAlgo " + j + " not supported");
                case 17029:
                    if (j < 1 || j > 2) {
                        throw new ParserException("DocTypeReadVersion " + j + " not supported");
                    }
                    return;
                case 17143:
                    if (j == 1) {
                        return;
                    }
                    throw new ParserException("EBMLReadVersion " + j + " not supported");
                case 18401:
                    if (j == 5) {
                        return;
                    }
                    throw new ParserException("ContentEncAlgo " + j + " not supported");
                case 18408:
                    if (j == 1) {
                        return;
                    }
                    throw new ParserException("AESSettingsCipherMode " + j + " not supported");
                case 21420:
                    matroskaExtractor.seekEntryPosition = j + matroskaExtractor.segmentContentPosition;
                    return;
                case 21432:
                    int i2 = (int) j;
                    if (i2 == 0) {
                        matroskaExtractor.currentTrack.stereoMode = 0;
                        return;
                    }
                    if (i2 == 1) {
                        matroskaExtractor.currentTrack.stereoMode = 2;
                        return;
                    } else if (i2 == 3) {
                        matroskaExtractor.currentTrack.stereoMode = 1;
                        return;
                    } else {
                        if (i2 != 15) {
                            return;
                        }
                        matroskaExtractor.currentTrack.stereoMode = 3;
                        return;
                    }
                case 21680:
                    matroskaExtractor.currentTrack.displayWidth = (int) j;
                    return;
                case 21682:
                    matroskaExtractor.currentTrack.displayUnit = (int) j;
                    return;
                case 21690:
                    matroskaExtractor.currentTrack.displayHeight = (int) j;
                    return;
                case 21930:
                    matroskaExtractor.currentTrack.flagDefault = j == 1;
                    return;
                case 22186:
                    matroskaExtractor.currentTrack.codecDelayNs = j;
                    return;
                case 22203:
                    matroskaExtractor.currentTrack.seekPreRollNs = j;
                    return;
                case 25188:
                    matroskaExtractor.currentTrack.audioBitDepth = (int) j;
                    return;
                case 2352003:
                    matroskaExtractor.currentTrack.defaultSampleDurationNs = (int) j;
                    return;
                case 2807729:
                    matroskaExtractor.timecodeScale = j;
                    return;
                default:
                    switch (i) {
                        case 21945:
                            int i3 = (int) j;
                            if (i3 == 1) {
                                matroskaExtractor.currentTrack.colorRange = 2;
                                return;
                            } else {
                                if (i3 != 2) {
                                    return;
                                }
                                matroskaExtractor.currentTrack.colorRange = 1;
                                return;
                            }
                        case 21946:
                            int i4 = (int) j;
                            if (i4 != 1) {
                                if (i4 == 16) {
                                    matroskaExtractor.currentTrack.colorTransfer = 6;
                                    return;
                                } else if (i4 == 18) {
                                    matroskaExtractor.currentTrack.colorTransfer = 7;
                                    return;
                                } else if (i4 != 6 && i4 != 7) {
                                    return;
                                }
                            }
                            matroskaExtractor.currentTrack.colorTransfer = 3;
                            return;
                        case 21947:
                            matroskaExtractor.currentTrack.hasColorInfo = true;
                            int i5 = (int) j;
                            if (i5 == 1) {
                                matroskaExtractor.currentTrack.colorSpace = 1;
                                return;
                            }
                            if (i5 == 9) {
                                matroskaExtractor.currentTrack.colorSpace = 6;
                                return;
                            } else {
                                if (i5 == 4 || i5 == 5 || i5 == 6 || i5 == 7) {
                                    matroskaExtractor.currentTrack.colorSpace = 2;
                                    return;
                                }
                                return;
                            }
                        case 21948:
                            matroskaExtractor.currentTrack.maxContentLuminance = (int) j;
                            return;
                        case 21949:
                            matroskaExtractor.currentTrack.maxFrameAverageLuminance = (int) j;
                            return;
                        default:
                            return;
                    }
            }
        }

        @Override // com.oculus.android.exoplayer2.extractor.mkv.EbmlReaderOutput
        public final void floatElement(int i, double d) throws ParserException {
            MatroskaExtractor matroskaExtractor = MatroskaExtractor.this;
            if (i == 181) {
                matroskaExtractor.currentTrack.sampleRate = (int) d;
                return;
            }
            if (i == 17545) {
                matroskaExtractor.durationTimecode = (long) d;
                return;
            }
            switch (i) {
                case 21969:
                    matroskaExtractor.currentTrack.primaryRChromaticityX = (float) d;
                    break;
                case 21970:
                    matroskaExtractor.currentTrack.primaryRChromaticityY = (float) d;
                    break;
                case 21971:
                    matroskaExtractor.currentTrack.primaryGChromaticityX = (float) d;
                    break;
                case 21972:
                    matroskaExtractor.currentTrack.primaryGChromaticityY = (float) d;
                    break;
                case 21973:
                    matroskaExtractor.currentTrack.primaryBChromaticityX = (float) d;
                    break;
                case 21974:
                    matroskaExtractor.currentTrack.primaryBChromaticityY = (float) d;
                    break;
                case 21975:
                    matroskaExtractor.currentTrack.whitePointChromaticityX = (float) d;
                    break;
                case 21976:
                    matroskaExtractor.currentTrack.whitePointChromaticityY = (float) d;
                    break;
                case 21977:
                    matroskaExtractor.currentTrack.maxMasteringLuminance = (float) d;
                    break;
                case 21978:
                    matroskaExtractor.currentTrack.minMasteringLuminance = (float) d;
                    break;
            }
        }

        @Override // com.oculus.android.exoplayer2.extractor.mkv.EbmlReaderOutput
        public void stringElement(int i, String str) throws ParserException {
            MatroskaExtractor.this.stringElement(i, str);
        }

        @Override // com.oculus.android.exoplayer2.extractor.mkv.EbmlReaderOutput
        public final void binaryElement(int i, int i2, ExtractorInput extractorInput) throws InterruptedException, IOException {
            int i3;
            MatroskaExtractor matroskaExtractor = MatroskaExtractor.this;
            int i4 = 4;
            int i5 = 0;
            int i6 = 1;
            if (i != 161 && i != 163) {
                if (i == 16981) {
                    matroskaExtractor.currentTrack.sampleStrippedBytes = new byte[i2];
                    extractorInput.readFully(matroskaExtractor.currentTrack.sampleStrippedBytes, 0, i2);
                    return;
                }
                if (i == 18402) {
                    byte[] bArr = new byte[i2];
                    extractorInput.readFully(bArr, 0, i2);
                    matroskaExtractor.currentTrack.cryptoData = new TrackOutput.CryptoData(1, bArr, 0, 0);
                    return;
                }
                if (i == 21419) {
                    Arrays.fill(matroskaExtractor.seekEntryIdBytes.data, (byte) 0);
                    extractorInput.readFully(matroskaExtractor.seekEntryIdBytes.data, 4 - i2, i2);
                    matroskaExtractor.seekEntryIdBytes.setPosition(0);
                    matroskaExtractor.seekEntryId = (int) matroskaExtractor.seekEntryIdBytes.readUnsignedInt();
                    return;
                }
                if (i == 25506) {
                    matroskaExtractor.currentTrack.codecPrivate = new byte[i2];
                    extractorInput.readFully(matroskaExtractor.currentTrack.codecPrivate, 0, i2);
                    return;
                } else {
                    if (i == 30322) {
                        matroskaExtractor.currentTrack.projectionData = new byte[i2];
                        extractorInput.readFully(matroskaExtractor.currentTrack.projectionData, 0, i2);
                        return;
                    }
                    throw new ParserException("Unexpected id: " + i);
                }
            }
            if (matroskaExtractor.blockState == 0) {
                matroskaExtractor.blockTrackNumber = (int) matroskaExtractor.varintReader.readUnsignedVarint(extractorInput, false, true, 8);
                matroskaExtractor.blockTrackNumberLength = matroskaExtractor.varintReader.length;
                matroskaExtractor.blockDurationUs = -9223372036854775807L;
                matroskaExtractor.blockState = 1;
                matroskaExtractor.scratch.reset();
            }
            Track track = matroskaExtractor.tracks.get(matroskaExtractor.blockTrackNumber);
            if (track == null) {
                extractorInput.skipFully(i2 - matroskaExtractor.blockTrackNumberLength);
                matroskaExtractor.blockState = 0;
                return;
            }
            if (matroskaExtractor.blockState == 1) {
                matroskaExtractor.readScratch(extractorInput, 3);
                int i7 = (matroskaExtractor.scratch.data[2] & 6) >> 1;
                if (i7 == 0) {
                    matroskaExtractor.blockLacingSampleCount = 1;
                    matroskaExtractor.blockLacingSampleSizes = MatroskaExtractor.ensureArrayCapacity(matroskaExtractor.blockLacingSampleSizes, 1);
                    matroskaExtractor.blockLacingSampleSizes[0] = (i2 - matroskaExtractor.blockTrackNumberLength) - 3;
                } else {
                    if (i != 163) {
                        throw new ParserException("Lacing only supported in SimpleBlocks.");
                    }
                    matroskaExtractor.readScratch(extractorInput, 4);
                    matroskaExtractor.blockLacingSampleCount = (matroskaExtractor.scratch.data[3] & 255) + 1;
                    matroskaExtractor.blockLacingSampleSizes = MatroskaExtractor.ensureArrayCapacity(matroskaExtractor.blockLacingSampleSizes, matroskaExtractor.blockLacingSampleCount);
                    if (i7 == 2) {
                        Arrays.fill(matroskaExtractor.blockLacingSampleSizes, 0, matroskaExtractor.blockLacingSampleCount, ((i2 - matroskaExtractor.blockTrackNumberLength) - 4) / matroskaExtractor.blockLacingSampleCount);
                    } else if (i7 == 1) {
                        int i8 = 0;
                        for (int i9 = 0; i9 < matroskaExtractor.blockLacingSampleCount - 1; i9++) {
                            matroskaExtractor.blockLacingSampleSizes[i9] = 0;
                            do {
                                i4++;
                                matroskaExtractor.readScratch(extractorInput, i4);
                                i3 = matroskaExtractor.scratch.data[i4 - 1] & 255;
                                int[] iArr = matroskaExtractor.blockLacingSampleSizes;
                                iArr[i9] = iArr[i9] + i3;
                            } while (i3 == 255);
                            i8 += matroskaExtractor.blockLacingSampleSizes[i9];
                        }
                        matroskaExtractor.blockLacingSampleSizes[matroskaExtractor.blockLacingSampleCount - 1] = ((i2 - matroskaExtractor.blockTrackNumberLength) - i4) - i8;
                    } else if (i7 == 3) {
                        int i10 = 0;
                        int i11 = 0;
                        while (i10 < matroskaExtractor.blockLacingSampleCount - i6) {
                            matroskaExtractor.blockLacingSampleSizes[i10] = i5;
                            int i12 = i4 + 1;
                            matroskaExtractor.readScratch(extractorInput, i12);
                            int i13 = i12 - 1;
                            if (matroskaExtractor.scratch.data[i13] == 0) {
                                throw new ParserException("No valid varint length mask found");
                            }
                            long j = 0;
                            int i14 = 0;
                            while (true) {
                                if (i14 >= 8) {
                                    break;
                                }
                                int i15 = i6 << (7 - i14);
                                if ((matroskaExtractor.scratch.data[i13] & i15) != 0) {
                                    i12 += i14;
                                    matroskaExtractor.readScratch(extractorInput, i12);
                                    j = matroskaExtractor.scratch.data[i13] & 255 & (i15 ^ (-1));
                                    for (int i16 = i13 + 1; i16 < i12; i16++) {
                                        j = (j << 8) | (matroskaExtractor.scratch.data[i16] & 255);
                                    }
                                    if (i10 > 0) {
                                        j -= (1 << ((i14 * 7) + 6)) - 1;
                                    }
                                } else {
                                    i14++;
                                    i6 = 1;
                                }
                            }
                            int i17 = i12;
                            long j2 = j;
                            if (j2 < -2147483648L || j2 > 2147483647L) {
                                throw new ParserException("EBML lacing sample size out of range.");
                            }
                            int i18 = (int) j2;
                            int[] iArr2 = matroskaExtractor.blockLacingSampleSizes;
                            if (i10 != 0) {
                                i18 += matroskaExtractor.blockLacingSampleSizes[i10 - 1];
                            }
                            iArr2[i10] = i18;
                            i11 += matroskaExtractor.blockLacingSampleSizes[i10];
                            i10++;
                            i4 = i17;
                            i5 = 0;
                            i6 = 1;
                        }
                        matroskaExtractor.blockLacingSampleSizes[matroskaExtractor.blockLacingSampleCount - 1] = ((i2 - matroskaExtractor.blockTrackNumberLength) - i4) - i11;
                    } else {
                        throw new ParserException("Unexpected lacing value: " + i7);
                    }
                }
                matroskaExtractor.blockTimeUs = matroskaExtractor.clusterTimecodeUs + matroskaExtractor.scaleTimecodeToUs((matroskaExtractor.scratch.data[0] << 8) | (matroskaExtractor.scratch.data[1] & 255));
                matroskaExtractor.blockFlags = ((track.type == 2 || (i == 163 && (matroskaExtractor.scratch.data[2] & 128) == 128)) ? 1 : 0) | ((matroskaExtractor.scratch.data[2] & 8) == 8 ? Integer.MIN_VALUE : 0);
                matroskaExtractor.blockState = 2;
                matroskaExtractor.blockLacingSampleIndex = 0;
            }
            if (i == 163) {
                while (matroskaExtractor.blockLacingSampleIndex < matroskaExtractor.blockLacingSampleCount) {
                    matroskaExtractor.writeSampleData(extractorInput, track, matroskaExtractor.blockLacingSampleSizes[matroskaExtractor.blockLacingSampleIndex]);
                    matroskaExtractor.commitSampleToOutput(track, matroskaExtractor.blockTimeUs + ((matroskaExtractor.blockLacingSampleIndex * track.defaultSampleDurationNs) / 1000));
                    matroskaExtractor.blockLacingSampleIndex++;
                }
                matroskaExtractor.blockState = 0;
                return;
            }
            matroskaExtractor.writeSampleData(extractorInput, track, matroskaExtractor.blockLacingSampleSizes[0]);
        }
    }

    static final class TrueHdSampleRechunker {
        int blockFlags;
        int chunkSize;
        boolean foundSyncframe;
        int sampleCount;
        final byte[] syncframePrefix = new byte[12];
        long timeUs;

        public final void sampleMetadata(Track track, long j) {
            if (this.foundSyncframe) {
                int i = this.sampleCount;
                this.sampleCount = i + 1;
                if (i == 0) {
                    this.timeUs = j;
                }
                if (this.sampleCount < 8) {
                    return;
                }
                track.output.sampleMetadata(this.timeUs, this.blockFlags, this.chunkSize, 0, track.cryptoData);
                this.sampleCount = 0;
            }
        }
    }

    static final class Track {
        public int audioBitDepth;
        public int channelCount;
        public long codecDelayNs;
        public String codecId;
        public byte[] codecPrivate;
        public int colorRange;
        public int colorSpace;
        public int colorTransfer;
        public TrackOutput.CryptoData cryptoData;
        public int defaultSampleDurationNs;
        public int displayHeight;
        public int displayUnit;
        public int displayWidth;
        public DrmInitData drmInitData;
        public boolean flagDefault;
        public boolean flagForced;
        public boolean hasColorInfo;
        public boolean hasContentEncryption;
        public int height;
        String language;
        public int maxContentLuminance;
        public int maxFrameAverageLuminance;
        public float maxMasteringLuminance;
        public float minMasteringLuminance;
        public int nalUnitLengthFieldLength;
        public int number;
        public TrackOutput output;
        public float primaryBChromaticityX;
        public float primaryBChromaticityY;
        public float primaryGChromaticityX;
        public float primaryGChromaticityY;
        public float primaryRChromaticityX;
        public float primaryRChromaticityY;
        public byte[] projectionData;
        public int sampleRate;
        public byte[] sampleStrippedBytes;
        public long seekPreRollNs;
        public int stereoMode;
        public TrueHdSampleRechunker trueHdSampleRechunker;
        public int type;
        public float whitePointChromaticityX;
        public float whitePointChromaticityY;
        public int width;

        private Track() {
            this.width = -1;
            this.height = -1;
            this.displayWidth = -1;
            this.displayHeight = -1;
            this.displayUnit = 0;
            this.projectionData = null;
            this.stereoMode = -1;
            this.hasColorInfo = false;
            this.colorSpace = -1;
            this.colorTransfer = -1;
            this.colorRange = -1;
            this.maxContentLuminance = 1000;
            this.maxFrameAverageLuminance = 200;
            this.primaryRChromaticityX = -1.0f;
            this.primaryRChromaticityY = -1.0f;
            this.primaryGChromaticityX = -1.0f;
            this.primaryGChromaticityY = -1.0f;
            this.primaryBChromaticityX = -1.0f;
            this.primaryBChromaticityY = -1.0f;
            this.whitePointChromaticityX = -1.0f;
            this.whitePointChromaticityY = -1.0f;
            this.maxMasteringLuminance = -1.0f;
            this.minMasteringLuminance = -1.0f;
            this.channelCount = 1;
            this.audioBitDepth = -1;
            this.sampleRate = 8000;
            this.codecDelayNs = 0L;
            this.seekPreRollNs = 0L;
            this.flagDefault = true;
            this.language = "eng";
        }

        /* synthetic */ Track(byte b) {
            this();
        }

        static List<byte[]> parseFourCcVc1Private(ParsableByteArray parsableByteArray) throws ParserException {
            try {
                parsableByteArray.skipBytes(16);
                if (parsableByteArray.readLittleEndianUnsignedInt() != 826496599) {
                    return null;
                }
                byte[] bArr = parsableByteArray.data;
                for (int i = parsableByteArray.position + 20; i < bArr.length - 4; i++) {
                    if (bArr[i] == 0 && bArr[i + 1] == 0 && bArr[i + 2] == 1 && bArr[i + 3] == 15) {
                        return Collections.singletonList(Arrays.copyOfRange(bArr, i, bArr.length));
                    }
                }
                throw new ParserException("Failed to find FourCC VC1 initialization data");
            } catch (ArrayIndexOutOfBoundsException unused) {
                throw new ParserException("Error parsing FourCC VC1 codec private");
            }
        }

        static List<byte[]> parseVorbisCodecPrivate(byte[] bArr) throws ParserException {
            try {
                if (bArr[0] != 2) {
                    throw new ParserException("Error parsing vorbis codec private");
                }
                int i = 1;
                int i2 = 0;
                while (bArr[i] == -1) {
                    i2 += iWnnEngine.KeyboardType.KEY_TYPE_NONE;
                    i++;
                }
                int i3 = i + 1;
                int i4 = i2 + bArr[i];
                int i5 = 0;
                while (bArr[i3] == -1) {
                    i5 += iWnnEngine.KeyboardType.KEY_TYPE_NONE;
                    i3++;
                }
                int i6 = i3 + 1;
                int i7 = i5 + bArr[i3];
                if (bArr[i6] != 1) {
                    throw new ParserException("Error parsing vorbis codec private");
                }
                byte[] bArr2 = new byte[i4];
                System.arraycopy(bArr, i6, bArr2, 0, i4);
                int i8 = i6 + i4;
                if (bArr[i8] != 3) {
                    throw new ParserException("Error parsing vorbis codec private");
                }
                int i9 = i8 + i7;
                if (bArr[i9] != 5) {
                    throw new ParserException("Error parsing vorbis codec private");
                }
                byte[] bArr3 = new byte[bArr.length - i9];
                System.arraycopy(bArr, i9, bArr3, 0, bArr.length - i9);
                ArrayList arrayList = new ArrayList(2);
                arrayList.add(bArr2);
                arrayList.add(bArr3);
                return arrayList;
            } catch (ArrayIndexOutOfBoundsException unused) {
                throw new ParserException("Error parsing vorbis codec private");
            }
        }

        static boolean parseMsAcmCodecPrivate(ParsableByteArray parsableByteArray) throws ParserException {
            try {
                int littleEndianUnsignedShort = parsableByteArray.readLittleEndianUnsignedShort();
                if (littleEndianUnsignedShort == 1) {
                    return true;
                }
                if (littleEndianUnsignedShort == 65534) {
                    parsableByteArray.setPosition(24);
                    if (parsableByteArray.readLong() == MatroskaExtractor.WAVE_SUBFORMAT_PCM.getMostSignificantBits()) {
                        if (parsableByteArray.readLong() == MatroskaExtractor.WAVE_SUBFORMAT_PCM.getLeastSignificantBits()) {
                            return true;
                        }
                    }
                }
                return false;
            } catch (ArrayIndexOutOfBoundsException unused) {
                throw new ParserException("Error parsing MS/ACM codec private");
            }
        }
    }
}
