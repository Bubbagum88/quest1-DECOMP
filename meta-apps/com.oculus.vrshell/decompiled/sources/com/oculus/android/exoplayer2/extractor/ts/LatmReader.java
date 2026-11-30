package com.oculus.android.exoplayer2.extractor.ts;

import android.util.Pair;
import com.oculus.android.exoplayer2.Format;
import com.oculus.android.exoplayer2.ParserException;
import com.oculus.android.exoplayer2.extractor.ExtractorOutput;
import com.oculus.android.exoplayer2.extractor.TrackOutput;
import com.oculus.android.exoplayer2.extractor.ts.TsPayloadReader;
import com.oculus.android.exoplayer2.util.CodecSpecificDataUtil;
import com.oculus.android.exoplayer2.util.ParsableBitArray;
import com.oculus.android.exoplayer2.util.ParsableByteArray;
import java.util.Collections;

/* loaded from: classes.dex */
public final class LatmReader implements ElementaryStreamReader {
    private int audioMuxVersionA;
    private int bytesRead;
    private int channelCount;
    private Format format;
    private String formatId;
    private int frameLengthType;
    private final String language;
    private int numSubframes;
    private long otherDataLenBits;
    private boolean otherDataPresent;
    private TrackOutput output;
    private long sampleDurationUs;
    private int sampleRateHz;
    private int sampleSize;
    private int secondHeaderByte;
    private int state;
    private boolean streamMuxRead;
    private long timeUs;
    private final ParsableByteArray sampleDataBuffer = new ParsableByteArray(1024);
    private final ParsableBitArray sampleBitArray = new ParsableBitArray(this.sampleDataBuffer.data);

    @Override // com.oculus.android.exoplayer2.extractor.ts.ElementaryStreamReader
    public final void packetFinished() {
    }

    public LatmReader(String str) {
        this.language = str;
    }

    @Override // com.oculus.android.exoplayer2.extractor.ts.ElementaryStreamReader
    public final void seek() {
        this.state = 0;
        this.streamMuxRead = false;
    }

    @Override // com.oculus.android.exoplayer2.extractor.ts.ElementaryStreamReader
    public final void createTracks(ExtractorOutput extractorOutput, TsPayloadReader.TrackIdGenerator trackIdGenerator) {
        trackIdGenerator.generateNewId();
        this.output = extractorOutput.track(trackIdGenerator.getTrackId(), 1);
        this.formatId = trackIdGenerator.getFormatId();
    }

    @Override // com.oculus.android.exoplayer2.extractor.ts.ElementaryStreamReader
    public final void packetStarted(long j, boolean z) {
        this.timeUs = j;
    }

    @Override // com.oculus.android.exoplayer2.extractor.ts.ElementaryStreamReader
    public final void consume(ParsableByteArray parsableByteArray) throws ParserException {
        int i;
        boolean bit;
        while (parsableByteArray.bytesLeft() > 0) {
            int i2 = this.state;
            if (i2 != 0) {
                if (i2 == 1) {
                    int unsignedByte = parsableByteArray.readUnsignedByte();
                    if ((unsignedByte & 224) == 224) {
                        this.secondHeaderByte = unsignedByte;
                        this.state = 2;
                    } else if (unsignedByte != 86) {
                        this.state = 0;
                    }
                } else if (i2 == 2) {
                    this.sampleSize = ((this.secondHeaderByte & (-225)) << 8) | parsableByteArray.readUnsignedByte();
                    if (this.sampleSize > this.sampleDataBuffer.data.length) {
                        this.sampleDataBuffer.reset(this.sampleSize);
                        ParsableBitArray parsableBitArray = this.sampleBitArray;
                        byte[] bArr = this.sampleDataBuffer.data;
                        parsableBitArray.reset(bArr, bArr.length);
                    }
                    this.bytesRead = 0;
                    this.state = 3;
                } else if (i2 == 3) {
                    int iMin = Math.min(parsableByteArray.bytesLeft(), this.sampleSize - this.bytesRead);
                    parsableByteArray.readBytes(this.sampleBitArray.data, this.bytesRead, iMin);
                    this.bytesRead += iMin;
                    if (this.bytesRead == this.sampleSize) {
                        this.sampleBitArray.setPosition(0);
                        ParsableBitArray parsableBitArray2 = this.sampleBitArray;
                        if (!parsableBitArray2.readBit()) {
                            this.streamMuxRead = true;
                            int bits = parsableBitArray2.readBits(1);
                            this.audioMuxVersionA = bits == 1 ? parsableBitArray2.readBits(1) : 0;
                            if (this.audioMuxVersionA == 0) {
                                if (bits == 1) {
                                    latmGetValue(parsableBitArray2);
                                }
                                if (!parsableBitArray2.readBit()) {
                                    throw new ParserException();
                                }
                                this.numSubframes = parsableBitArray2.readBits(6);
                                int bits2 = parsableBitArray2.readBits(4);
                                int bits3 = parsableBitArray2.readBits(3);
                                if (bits2 != 0 || bits3 != 0) {
                                    throw new ParserException();
                                }
                                if (bits == 0) {
                                    int position = parsableBitArray2.getPosition();
                                    int audioSpecificConfig = parseAudioSpecificConfig(parsableBitArray2);
                                    parsableBitArray2.setPosition(position);
                                    byte[] bArr2 = new byte[(audioSpecificConfig + 7) / 8];
                                    parsableBitArray2.readBits(bArr2, 0, audioSpecificConfig);
                                    Format formatCreateAudioSampleFormat = Format.createAudioSampleFormat(this.formatId, "audio/mp4a-latm", null, -1, -1, this.channelCount, this.sampleRateHz, Collections.singletonList(bArr2), null, 0, this.language);
                                    if (!formatCreateAudioSampleFormat.equals(this.format)) {
                                        this.format = formatCreateAudioSampleFormat;
                                        this.sampleDurationUs = 1024000000 / formatCreateAudioSampleFormat.sampleRate;
                                        this.output.format(formatCreateAudioSampleFormat);
                                    }
                                } else {
                                    parsableBitArray2.skipBits(((int) latmGetValue(parsableBitArray2)) - parseAudioSpecificConfig(parsableBitArray2));
                                }
                                this.frameLengthType = parsableBitArray2.readBits(3);
                                int i3 = this.frameLengthType;
                                if (i3 == 0) {
                                    parsableBitArray2.skipBits(8);
                                } else if (i3 == 1) {
                                    parsableBitArray2.skipBits(9);
                                } else if (i3 == 3 || i3 == 4 || i3 == 5) {
                                    parsableBitArray2.skipBits(6);
                                } else if (i3 == 6 || i3 == 7) {
                                    parsableBitArray2.skipBits(1);
                                }
                                this.otherDataPresent = parsableBitArray2.readBit();
                                this.otherDataLenBits = 0L;
                                if (this.otherDataPresent) {
                                    if (bits == 1) {
                                        this.otherDataLenBits = latmGetValue(parsableBitArray2);
                                    } else {
                                        do {
                                            bit = parsableBitArray2.readBit();
                                            this.otherDataLenBits = (this.otherDataLenBits << 8) + parsableBitArray2.readBits(8);
                                        } while (bit);
                                    }
                                }
                                if (parsableBitArray2.readBit()) {
                                    parsableBitArray2.skipBits(8);
                                }
                            } else {
                                throw new ParserException();
                            }
                        } else {
                            if (this.streamMuxRead) {
                            }
                            this.state = 0;
                        }
                        if (this.audioMuxVersionA == 0) {
                            if (this.numSubframes != 0) {
                                throw new ParserException();
                            }
                            if (this.frameLengthType != 0) {
                                throw new ParserException();
                            }
                            int i4 = 0;
                            while (true) {
                                int bits4 = parsableBitArray2.readBits(8);
                                i = i4 + bits4;
                                if (bits4 != 255) {
                                    break;
                                } else {
                                    i4 = i;
                                }
                            }
                            int position2 = parsableBitArray2.getPosition();
                            if ((position2 & 7) == 0) {
                                this.sampleDataBuffer.setPosition(position2 >> 3);
                            } else {
                                parsableBitArray2.readBits(this.sampleDataBuffer.data, 0, i * 8);
                                this.sampleDataBuffer.setPosition(0);
                            }
                            this.output.sampleData(this.sampleDataBuffer, i);
                            this.output.sampleMetadata(this.timeUs, 1, i, 0, null);
                            this.timeUs += this.sampleDurationUs;
                            if (this.otherDataPresent) {
                                parsableBitArray2.skipBits((int) this.otherDataLenBits);
                            }
                            this.state = 0;
                        } else {
                            throw new ParserException();
                        }
                    } else {
                        continue;
                    }
                }
            } else if (parsableByteArray.readUnsignedByte() == 86) {
                this.state = 1;
            }
        }
    }

    private int parseAudioSpecificConfig(ParsableBitArray parsableBitArray) throws ParserException {
        int iBitsLeft = parsableBitArray.bitsLeft();
        Pair<Integer, Integer> aacAudioSpecificConfig = CodecSpecificDataUtil.parseAacAudioSpecificConfig(parsableBitArray, true);
        this.sampleRateHz = ((Integer) aacAudioSpecificConfig.first).intValue();
        this.channelCount = ((Integer) aacAudioSpecificConfig.second).intValue();
        return iBitsLeft - parsableBitArray.bitsLeft();
    }

    private static long latmGetValue(ParsableBitArray parsableBitArray) {
        return parsableBitArray.readBits((parsableBitArray.readBits(2) + 1) * 8);
    }
}
