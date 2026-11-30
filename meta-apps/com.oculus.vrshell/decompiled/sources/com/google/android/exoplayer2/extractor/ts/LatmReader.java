package com.google.android.exoplayer2.extractor.ts;

import com.google.android.exoplayer2.Format;
import com.google.android.exoplayer2.ParserException;
import com.google.android.exoplayer2.audio.AacUtil;
import com.google.android.exoplayer2.extractor.ExtractorOutput;
import com.google.android.exoplayer2.extractor.TrackOutput;
import com.google.android.exoplayer2.extractor.ts.TsPayloadReader;
import com.google.android.exoplayer2.util.Assertions;
import com.google.android.exoplayer2.util.ParsableBitArray;
import com.google.android.exoplayer2.util.ParsableByteArray;
import java.util.Collections;

/* loaded from: classes.dex */
public final class LatmReader implements ElementaryStreamReader {
    private int audioMuxVersionA;
    private int bytesRead;
    private int channelCount;
    private String codecs;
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
    private final ParsableByteArray sampleDataBuffer = new ParsableByteArray(1024);
    private final ParsableBitArray sampleBitArray = new ParsableBitArray(this.sampleDataBuffer.data);
    private long timeUs = -9223372036854775807L;

    @Override // com.google.android.exoplayer2.extractor.ts.ElementaryStreamReader
    public final void packetFinished() {
    }

    public LatmReader(String str) {
        this.language = str;
    }

    @Override // com.google.android.exoplayer2.extractor.ts.ElementaryStreamReader
    public final void seek() {
        this.state = 0;
        this.timeUs = -9223372036854775807L;
        this.streamMuxRead = false;
    }

    @Override // com.google.android.exoplayer2.extractor.ts.ElementaryStreamReader
    public final void createTracks(ExtractorOutput extractorOutput, TsPayloadReader.TrackIdGenerator trackIdGenerator) {
        trackIdGenerator.generateNewId();
        this.output = extractorOutput.track(trackIdGenerator.getTrackId(), 1);
        this.formatId = trackIdGenerator.getFormatId();
    }

    @Override // com.google.android.exoplayer2.extractor.ts.ElementaryStreamReader
    public final void packetStarted(long j, int i) {
        if (j != -9223372036854775807L) {
            this.timeUs = j;
        }
    }

    @Override // com.google.android.exoplayer2.extractor.ts.ElementaryStreamReader
    public final void consume(ParsableByteArray parsableByteArray) throws ParserException {
        boolean bit;
        Assertions.checkStateNotNull(this.output);
        while (parsableByteArray.bytesLeft() > 0) {
            int i = this.state;
            if (i != 0) {
                if (i == 1) {
                    int unsignedByte = parsableByteArray.readUnsignedByte();
                    if ((unsignedByte & 224) == 224) {
                        this.secondHeaderByte = unsignedByte;
                        this.state = 2;
                    } else if (unsignedByte != 86) {
                        this.state = 0;
                    }
                } else if (i == 2) {
                    this.sampleSize = ((this.secondHeaderByte & (-225)) << 8) | parsableByteArray.readUnsignedByte();
                    if (this.sampleSize > this.sampleDataBuffer.data.length) {
                        this.sampleDataBuffer.reset(this.sampleSize);
                        ParsableBitArray parsableBitArray = this.sampleBitArray;
                        byte[] bArr = this.sampleDataBuffer.data;
                        parsableBitArray.reset(bArr, bArr.length);
                    }
                    this.bytesRead = 0;
                    this.state = 3;
                } else if (i == 3) {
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
                                    throw ParserException.createForMalformedContainer(null, null);
                                }
                                this.numSubframes = parsableBitArray2.readBits(6);
                                int bits2 = parsableBitArray2.readBits(4);
                                int bits3 = parsableBitArray2.readBits(3);
                                if (bits2 != 0 || bits3 != 0) {
                                    throw ParserException.createForMalformedContainer(null, null);
                                }
                                if (bits == 0) {
                                    int position = parsableBitArray2.getPosition();
                                    int audioSpecificConfig = parseAudioSpecificConfig(parsableBitArray2);
                                    parsableBitArray2.setPosition(position);
                                    byte[] bArr2 = new byte[(audioSpecificConfig + 7) / 8];
                                    parsableBitArray2.readBits(bArr2, 0, audioSpecificConfig);
                                    Format.Builder builder = new Format.Builder();
                                    builder.id = this.formatId;
                                    builder.sampleMimeType = "audio/mp4a-latm";
                                    builder.codecs = this.codecs;
                                    builder.channelCount = this.channelCount;
                                    builder.sampleRate = this.sampleRateHz;
                                    builder.initializationData = Collections.singletonList(bArr2);
                                    builder.language = this.language;
                                    Format formatBuild = builder.build();
                                    if (!formatBuild.equals(this.format)) {
                                        this.format = formatBuild;
                                        this.sampleDurationUs = 1024000000 / formatBuild.sampleRate;
                                        this.output.format(formatBuild);
                                    }
                                } else {
                                    parsableBitArray2.skipBits(((int) latmGetValue(parsableBitArray2)) - parseAudioSpecificConfig(parsableBitArray2));
                                }
                                this.frameLengthType = parsableBitArray2.readBits(3);
                                int i2 = this.frameLengthType;
                                if (i2 == 0) {
                                    parsableBitArray2.skipBits(8);
                                } else if (i2 == 1) {
                                    parsableBitArray2.skipBits(9);
                                } else if (i2 == 3 || i2 == 4 || i2 == 5) {
                                    parsableBitArray2.skipBits(6);
                                } else if (i2 == 6 || i2 == 7) {
                                    parsableBitArray2.skipBits(1);
                                } else {
                                    throw new IllegalStateException();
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
                                throw ParserException.createForMalformedContainer(null, null);
                            }
                        } else {
                            if (this.streamMuxRead) {
                            }
                            this.state = 0;
                        }
                        if (this.audioMuxVersionA == 0) {
                            if (this.numSubframes != 0) {
                                throw ParserException.createForMalformedContainer(null, null);
                            }
                            int payloadLengthInfo = parsePayloadLengthInfo(parsableBitArray2);
                            int position2 = parsableBitArray2.getPosition();
                            if ((position2 & 7) == 0) {
                                this.sampleDataBuffer.setPosition(position2 >> 3);
                            } else {
                                parsableBitArray2.readBits(this.sampleDataBuffer.data, 0, payloadLengthInfo * 8);
                                this.sampleDataBuffer.setPosition(0);
                            }
                            this.output.sampleData(this.sampleDataBuffer, payloadLengthInfo);
                            long j = this.timeUs;
                            if (j != -9223372036854775807L) {
                                this.output.sampleMetadata(j, 1, payloadLengthInfo, 0, null);
                                this.timeUs += this.sampleDurationUs;
                            }
                            if (this.otherDataPresent) {
                                parsableBitArray2.skipBits((int) this.otherDataLenBits);
                            }
                            this.state = 0;
                        } else {
                            throw ParserException.createForMalformedContainer(null, null);
                        }
                    } else {
                        continue;
                    }
                } else {
                    throw new IllegalStateException();
                }
            } else if (parsableByteArray.readUnsignedByte() == 86) {
                this.state = 1;
            }
        }
    }

    private int parseAudioSpecificConfig(ParsableBitArray parsableBitArray) throws ParserException {
        int iBitsLeft = parsableBitArray.bitsLeft();
        AacUtil.Config audioSpecificConfig = AacUtil.parseAudioSpecificConfig(parsableBitArray, true);
        this.codecs = audioSpecificConfig.codecs;
        this.sampleRateHz = audioSpecificConfig.sampleRateHz;
        this.channelCount = audioSpecificConfig.channelCount;
        return iBitsLeft - parsableBitArray.bitsLeft();
    }

    private int parsePayloadLengthInfo(ParsableBitArray parsableBitArray) throws ParserException {
        int bits;
        if (this.frameLengthType != 0) {
            throw ParserException.createForMalformedContainer(null, null);
        }
        int i = 0;
        do {
            bits = parsableBitArray.readBits(8);
            i += bits;
        } while (bits == 255);
        return i;
    }

    private static long latmGetValue(ParsableBitArray parsableBitArray) {
        return parsableBitArray.readBits((parsableBitArray.readBits(2) + 1) * 8);
    }
}
