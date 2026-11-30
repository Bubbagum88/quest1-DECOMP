package com.oculus.android.exoplayer2.extractor.ogg;

import com.oculus.android.exoplayer2.Format;
import com.oculus.android.exoplayer2.extractor.ExtractorInput;
import com.oculus.android.exoplayer2.extractor.SeekMap;
import com.oculus.android.exoplayer2.extractor.SeekPoint;
import com.oculus.android.exoplayer2.extractor.ogg.StreamReader;
import com.oculus.android.exoplayer2.util.FlacStreamInfo;
import com.oculus.android.exoplayer2.util.ParsableByteArray;
import com.oculus.android.exoplayer2.util.Util;
import java.io.IOException;
import java.util.Arrays;
import java.util.Collections;
import java.util.List;
import jp.co.omronsoft.iwnnime.ml.iwnn.iWnnEngine;

/* loaded from: classes.dex */
final class FlacReader extends StreamReader {
    private FlacOggSeeker flacOggSeeker;
    FlacStreamInfo streamInfo;

    FlacReader() {
    }

    public static boolean verifyBitstreamType(ParsableByteArray parsableByteArray) {
        return parsableByteArray.bytesLeft() >= 5 && parsableByteArray.readUnsignedByte() == 127 && parsableByteArray.readUnsignedInt() == 1179402563;
    }

    @Override // com.oculus.android.exoplayer2.extractor.ogg.StreamReader
    protected final void reset(boolean z) {
        super.reset(z);
        if (z) {
            this.streamInfo = null;
            this.flacOggSeeker = null;
        }
    }

    private static boolean isAudioPacket(byte[] bArr) {
        return bArr[0] == -1;
    }

    @Override // com.oculus.android.exoplayer2.extractor.ogg.StreamReader
    protected final long preparePayload(ParsableByteArray parsableByteArray) {
        int i;
        int i2;
        int i3;
        int i4;
        if (!isAudioPacket(parsableByteArray.data)) {
            return -1L;
        }
        int i5 = (parsableByteArray.data[2] & 255) >> 4;
        switch (i5) {
            case 1:
                i = 192;
                return i;
            case 2:
            case 3:
            case 4:
            case 5:
                i2 = 576;
                i3 = i5 - 2;
                i = i2 << i3;
                return i;
            case 6:
            case 7:
                parsableByteArray.skipBytes(4);
                long j = parsableByteArray.data[parsableByteArray.position];
                int i6 = 7;
                while (true) {
                    if (i6 >= 0) {
                        if (((1 << i6) & j) != 0) {
                            i6--;
                        } else if (i6 < 6) {
                            j &= r8 - 1;
                            i4 = 7 - i6;
                        } else if (i6 == 7) {
                            i4 = 1;
                        }
                    }
                }
                i4 = 0;
                if (i4 == 0) {
                    throw new NumberFormatException("Invalid UTF-8 sequence first byte: " + j);
                }
                long j2 = j;
                for (int i7 = 1; i7 < i4; i7++) {
                    if ((parsableByteArray.data[parsableByteArray.position + i7] & 192) != 128) {
                        throw new NumberFormatException("Invalid UTF-8 sequence continuation byte: " + j2);
                    }
                    j2 = (j2 << 6) | (r2 & 63);
                }
                parsableByteArray.position += i4;
                int unsignedByte = i5 == 6 ? parsableByteArray.readUnsignedByte() : parsableByteArray.readUnsignedShort();
                parsableByteArray.setPosition(0);
                i = unsignedByte + 1;
                return i;
            case 8:
            case 9:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 15:
                i2 = iWnnEngine.WNNWORD_ATTRIBUTE_MUHENKAN_LOWERCASE;
                i3 = i5 - 8;
                i = i2 << i3;
                return i;
            default:
                i = -1;
                return i;
        }
    }

    @Override // com.oculus.android.exoplayer2.extractor.ogg.StreamReader
    protected final boolean readHeaders(ParsableByteArray parsableByteArray, long j, StreamReader.SetupData setupData) throws InterruptedException, IOException {
        byte[] bArr = parsableByteArray.data;
        if (this.streamInfo == null) {
            this.streamInfo = new FlacStreamInfo(bArr, 17);
            byte[] bArrCopyOfRange = Arrays.copyOfRange(bArr, 9, parsableByteArray.limit);
            bArrCopyOfRange[4] = -128;
            List listSingletonList = Collections.singletonList(bArrCopyOfRange);
            FlacStreamInfo flacStreamInfo = this.streamInfo;
            setupData.format = Format.createAudioSampleFormat(null, "audio/flac", null, -1, flacStreamInfo.bitsPerSample * flacStreamInfo.sampleRate, this.streamInfo.channels, this.streamInfo.sampleRate, listSingletonList, null, 0, null);
        } else {
            if ((bArr[0] & 127) == 3) {
                this.flacOggSeeker = new FlacOggSeeker();
                FlacOggSeeker flacOggSeeker = this.flacOggSeeker;
                parsableByteArray.skipBytes(1);
                int unsignedInt24 = parsableByteArray.readUnsignedInt24() / 18;
                flacOggSeeker.seekPointGranules = new long[unsignedInt24];
                flacOggSeeker.seekPointOffsets = new long[unsignedInt24];
                for (int i = 0; i < unsignedInt24; i++) {
                    flacOggSeeker.seekPointGranules[i] = parsableByteArray.readLong();
                    flacOggSeeker.seekPointOffsets[i] = parsableByteArray.readLong();
                    parsableByteArray.skipBytes(2);
                }
            } else if (isAudioPacket(bArr)) {
                FlacOggSeeker flacOggSeeker2 = this.flacOggSeeker;
                if (flacOggSeeker2 != null) {
                    flacOggSeeker2.firstFrameOffset = j;
                    setupData.oggSeeker = flacOggSeeker2;
                }
                return false;
            }
        }
        return true;
    }

    class FlacOggSeeker implements SeekMap, OggSeeker {
        long firstFrameOffset = -1;
        private long pendingSeekGranule = -1;
        long[] seekPointGranules;
        long[] seekPointOffsets;

        @Override // com.oculus.android.exoplayer2.extractor.ogg.OggSeeker
        public final SeekMap createSeekMap() {
            return this;
        }

        @Override // com.oculus.android.exoplayer2.extractor.SeekMap
        public final boolean isSeekable() {
            return true;
        }

        public FlacOggSeeker() {
        }

        @Override // com.oculus.android.exoplayer2.extractor.ogg.OggSeeker
        public final long read(ExtractorInput extractorInput) throws InterruptedException, IOException {
            long j = this.pendingSeekGranule;
            if (j < 0) {
                return -1L;
            }
            long j2 = -(j + 2);
            this.pendingSeekGranule = -1L;
            return j2;
        }

        @Override // com.oculus.android.exoplayer2.extractor.ogg.OggSeeker
        public final long startSeek(long j) {
            long jConvertTimeToGranule = FlacReader.this.convertTimeToGranule(j);
            this.pendingSeekGranule = this.seekPointGranules[Util.binarySearchFloor(this.seekPointGranules, jConvertTimeToGranule, true, true)];
            return jConvertTimeToGranule;
        }

        @Override // com.oculus.android.exoplayer2.extractor.SeekMap
        public final SeekMap.SeekPoints getSeekPoints(long j) {
            int iBinarySearchFloor = Util.binarySearchFloor(this.seekPointGranules, FlacReader.this.convertTimeToGranule(j), true, true);
            long jConvertGranuleToTime = FlacReader.this.convertGranuleToTime(this.seekPointGranules[iBinarySearchFloor]);
            SeekPoint seekPoint = new SeekPoint(jConvertGranuleToTime, this.firstFrameOffset + this.seekPointOffsets[iBinarySearchFloor]);
            if (jConvertGranuleToTime < j) {
                long[] jArr = this.seekPointGranules;
                if (iBinarySearchFloor != jArr.length - 1) {
                    int i = iBinarySearchFloor + 1;
                    return new SeekMap.SeekPoints(seekPoint, new SeekPoint(FlacReader.this.convertGranuleToTime(jArr[i]), this.firstFrameOffset + this.seekPointOffsets[i]));
                }
            }
            return new SeekMap.SeekPoints(seekPoint);
        }

        @Override // com.oculus.android.exoplayer2.extractor.SeekMap
        public final long getDurationUs() {
            return (FlacReader.this.streamInfo.totalSamples * 1000000) / r0.sampleRate;
        }
    }
}
