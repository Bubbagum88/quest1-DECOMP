package com.oculus.android.exoplayer2.extractor.ts;

import com.oculus.android.exoplayer2.Format;
import com.oculus.android.exoplayer2.audio.Ac3Util;
import com.oculus.android.exoplayer2.extractor.ExtractorOutput;
import com.oculus.android.exoplayer2.extractor.TrackOutput;
import com.oculus.android.exoplayer2.extractor.ts.TsPayloadReader;
import com.oculus.android.exoplayer2.util.ParsableBitArray;
import com.oculus.android.exoplayer2.util.ParsableByteArray;
import jp.co.omronsoft.iwnnime.ml.iwnn.iWnnEngine;

/* loaded from: classes.dex */
public final class Ac3Reader implements ElementaryStreamReader {
    private int bytesRead;
    private Format format;
    private final ParsableBitArray headerScratchBits;
    private final ParsableByteArray headerScratchBytes;
    private final String language;
    private boolean lastByteWas0B;
    private TrackOutput output;
    private long sampleDurationUs;
    private int sampleSize;
    private int state;
    long timeUs;
    private String trackFormatId;

    @Override // com.oculus.android.exoplayer2.extractor.ts.ElementaryStreamReader
    public final void packetFinished() {
    }

    public Ac3Reader() {
        this(null);
    }

    public Ac3Reader(String str) {
        this.headerScratchBits = new ParsableBitArray(new byte[128]);
        this.headerScratchBytes = new ParsableByteArray(this.headerScratchBits.data);
        this.state = 0;
        this.language = str;
    }

    @Override // com.oculus.android.exoplayer2.extractor.ts.ElementaryStreamReader
    public final void seek() {
        this.state = 0;
        this.bytesRead = 0;
        this.lastByteWas0B = false;
    }

    @Override // com.oculus.android.exoplayer2.extractor.ts.ElementaryStreamReader
    public final void createTracks(ExtractorOutput extractorOutput, TsPayloadReader.TrackIdGenerator trackIdGenerator) {
        trackIdGenerator.generateNewId();
        this.trackFormatId = trackIdGenerator.getFormatId();
        this.output = extractorOutput.track(trackIdGenerator.getTrackId(), 1);
    }

    @Override // com.oculus.android.exoplayer2.extractor.ts.ElementaryStreamReader
    public final void packetStarted(long j, boolean z) {
        this.timeUs = j;
    }

    @Override // com.oculus.android.exoplayer2.extractor.ts.ElementaryStreamReader
    public final void consume(ParsableByteArray parsableByteArray) {
        String str;
        int i;
        int i2;
        int i3;
        int i4;
        int i5;
        int i6;
        int i7;
        int i8;
        int i9;
        int i10;
        int i11;
        int i12;
        boolean z;
        while (parsableByteArray.bytesLeft() > 0) {
            int i13 = this.state;
            if (i13 == 0) {
                while (true) {
                    if (parsableByteArray.bytesLeft() <= 0) {
                        z = false;
                        break;
                    }
                    if (!this.lastByteWas0B) {
                        this.lastByteWas0B = parsableByteArray.readUnsignedByte() == 11;
                    } else {
                        int unsignedByte = parsableByteArray.readUnsignedByte();
                        if (unsignedByte == 119) {
                            this.lastByteWas0B = false;
                            z = true;
                            break;
                        }
                        this.lastByteWas0B = unsignedByte == 11;
                    }
                }
                if (z) {
                    this.state = 1;
                    this.headerScratchBytes.data[0] = 11;
                    this.headerScratchBytes.data[1] = 119;
                    this.bytesRead = 2;
                }
            } else if (i13 == 1) {
                byte[] bArr = this.headerScratchBytes.data;
                int iMin = Math.min(parsableByteArray.bytesLeft(), 128 - this.bytesRead);
                parsableByteArray.readBytes(bArr, this.bytesRead, iMin);
                this.bytesRead += iMin;
                if (this.bytesRead == 128) {
                    this.headerScratchBits.setPosition(0);
                    ParsableBitArray parsableBitArray = this.headerScratchBits;
                    int position = parsableBitArray.getPosition();
                    parsableBitArray.skipBits(40);
                    boolean z2 = parsableBitArray.readBits(5) == 16;
                    parsableBitArray.setPosition(position);
                    if (z2) {
                        parsableBitArray.skipBits(16);
                        int bits = parsableBitArray.readBits(2);
                        parsableBitArray.skipBits(3);
                        int bits2 = (parsableBitArray.readBits(11) + 1) * 2;
                        int bits3 = parsableBitArray.readBits(2);
                        if (bits3 == 3) {
                            i6 = Ac3Util.SAMPLE_RATE_BY_FSCOD2[parsableBitArray.readBits(2)];
                            i7 = 3;
                            i8 = 6;
                        } else {
                            int bits4 = parsableBitArray.readBits(2);
                            int i14 = Ac3Util.BLOCKS_PER_SYNCFRAME_BY_NUMBLKSCOD[bits4];
                            i6 = Ac3Util.SAMPLE_RATE_BY_FSCOD[bits3];
                            i7 = bits4;
                            i8 = i14;
                        }
                        int i15 = i8 * iWnnEngine.WNNWORD_ATTRIBUTE_MUHENKAN_LOWERCASE;
                        int bits5 = parsableBitArray.readBits(3);
                        boolean bit = parsableBitArray.readBit();
                        int i16 = Ac3Util.CHANNEL_COUNT_BY_ACMOD[bits5] + (bit ? 1 : 0);
                        parsableBitArray.skipBits(10);
                        if (parsableBitArray.readBit()) {
                            parsableBitArray.skipBits(8);
                        }
                        if (bits5 == 0) {
                            parsableBitArray.skipBits(5);
                            if (parsableBitArray.readBit()) {
                                parsableBitArray.skipBits(8);
                            }
                        }
                        if (bits == 1 && parsableBitArray.readBit()) {
                            parsableBitArray.skipBits(16);
                        }
                        if (parsableBitArray.readBit()) {
                            if (bits5 > 2) {
                                parsableBitArray.skipBits(2);
                            }
                            if ((bits5 & 1) == 0 || bits5 <= 2) {
                                i11 = 6;
                            } else {
                                i11 = 6;
                                parsableBitArray.skipBits(6);
                            }
                            if ((bits5 & 4) != 0) {
                                parsableBitArray.skipBits(i11);
                            }
                            if (bit && parsableBitArray.readBit()) {
                                parsableBitArray.skipBits(5);
                            }
                            if (bits == 0) {
                                if (parsableBitArray.readBit()) {
                                    i12 = 6;
                                    parsableBitArray.skipBits(6);
                                } else {
                                    i12 = 6;
                                }
                                if (bits5 == 0 && parsableBitArray.readBit()) {
                                    parsableBitArray.skipBits(i12);
                                }
                                if (parsableBitArray.readBit()) {
                                    parsableBitArray.skipBits(i12);
                                }
                                int bits6 = parsableBitArray.readBits(2);
                                if (bits6 == 1) {
                                    parsableBitArray.skipBits(5);
                                } else if (bits6 == 2) {
                                    parsableBitArray.skipBits(12);
                                } else if (bits6 == 3) {
                                    int bits7 = parsableBitArray.readBits(5);
                                    if (parsableBitArray.readBit()) {
                                        parsableBitArray.skipBits(5);
                                        if (parsableBitArray.readBit()) {
                                            parsableBitArray.skipBits(4);
                                        }
                                        if (parsableBitArray.readBit()) {
                                            parsableBitArray.skipBits(4);
                                        }
                                        if (parsableBitArray.readBit()) {
                                            parsableBitArray.skipBits(4);
                                        }
                                        if (parsableBitArray.readBit()) {
                                            parsableBitArray.skipBits(4);
                                        }
                                        if (parsableBitArray.readBit()) {
                                            parsableBitArray.skipBits(4);
                                        }
                                        if (parsableBitArray.readBit()) {
                                            parsableBitArray.skipBits(4);
                                        }
                                        if (parsableBitArray.readBit()) {
                                            parsableBitArray.skipBits(4);
                                        }
                                        if (parsableBitArray.readBit()) {
                                            if (parsableBitArray.readBit()) {
                                                parsableBitArray.skipBits(4);
                                            }
                                            if (parsableBitArray.readBit()) {
                                                parsableBitArray.skipBits(4);
                                            }
                                        }
                                    }
                                    if (parsableBitArray.readBit()) {
                                        parsableBitArray.skipBits(5);
                                        if (parsableBitArray.readBit()) {
                                            parsableBitArray.skipBits(7);
                                            if (parsableBitArray.readBit()) {
                                                parsableBitArray.skipBits(8);
                                            }
                                        }
                                    }
                                    parsableBitArray.skipBits((bits7 + 2) * 8);
                                    parsableBitArray.byteAlign();
                                }
                                if (bits5 < 2) {
                                    if (parsableBitArray.readBit()) {
                                        parsableBitArray.skipBits(14);
                                    }
                                    if (bits5 == 0 && parsableBitArray.readBit()) {
                                        parsableBitArray.skipBits(14);
                                    }
                                }
                                if (parsableBitArray.readBit()) {
                                    if (i7 == 0) {
                                        parsableBitArray.skipBits(5);
                                    } else {
                                        for (int i17 = 0; i17 < i8; i17++) {
                                            if (parsableBitArray.readBit()) {
                                                parsableBitArray.skipBits(5);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if (parsableBitArray.readBit()) {
                            parsableBitArray.skipBits(5);
                            if (bits5 == 2) {
                                parsableBitArray.skipBits(4);
                            }
                            if (bits5 >= 6) {
                                parsableBitArray.skipBits(2);
                            }
                            if (parsableBitArray.readBit()) {
                                parsableBitArray.skipBits(8);
                            }
                            if (bits5 == 0 && parsableBitArray.readBit()) {
                                parsableBitArray.skipBits(8);
                            }
                            i9 = 3;
                            if (bits3 < 3) {
                                parsableBitArray.skipBit();
                            }
                        } else {
                            i9 = 3;
                        }
                        if (bits == 0 && i7 != i9) {
                            parsableBitArray.skipBit();
                        }
                        if (bits == 2 && (i7 == i9 || parsableBitArray.readBit())) {
                            i10 = 6;
                            parsableBitArray.skipBits(6);
                        } else {
                            i10 = 6;
                        }
                        str = (parsableBitArray.readBit() && parsableBitArray.readBits(i10) == 1 && parsableBitArray.readBits(8) == 1) ? "audio/eac3-joc" : "audio/eac3";
                        i = bits2;
                        i5 = i15;
                        i4 = bits;
                        i2 = i6;
                        i3 = i16;
                    } else {
                        parsableBitArray.skipBits(32);
                        int bits8 = parsableBitArray.readBits(2);
                        int ac3SyncframeSize = Ac3Util.getAc3SyncframeSize(bits8, parsableBitArray.readBits(6));
                        parsableBitArray.skipBits(8);
                        int bits9 = parsableBitArray.readBits(3);
                        if ((bits9 & 1) != 0 && bits9 != 1) {
                            parsableBitArray.skipBits(2);
                        }
                        if ((bits9 & 4) != 0) {
                            parsableBitArray.skipBits(2);
                        }
                        if (bits9 == 2) {
                            parsableBitArray.skipBits(2);
                        }
                        str = "audio/ac3";
                        i = ac3SyncframeSize;
                        i2 = Ac3Util.SAMPLE_RATE_BY_FSCOD[bits8];
                        i3 = Ac3Util.CHANNEL_COUNT_BY_ACMOD[bits9] + (parsableBitArray.readBit() ? 1 : 0);
                        i4 = -1;
                        i5 = 1536;
                    }
                    Ac3Util.Ac3SyncFrameInfo ac3SyncFrameInfo = new Ac3Util.Ac3SyncFrameInfo(str, i4, i3, i2, i, i5, (byte) 0);
                    if (this.format == null || ac3SyncFrameInfo.channelCount != this.format.channelCount || ac3SyncFrameInfo.sampleRate != this.format.sampleRate || ac3SyncFrameInfo.mimeType != this.format.sampleMimeType) {
                        this.format = Format.createAudioSampleFormat(this.trackFormatId, ac3SyncFrameInfo.mimeType, null, -1, -1, ac3SyncFrameInfo.channelCount, ac3SyncFrameInfo.sampleRate, null, null, 0, this.language);
                        this.output.format(this.format);
                    }
                    this.sampleSize = ac3SyncFrameInfo.frameSize;
                    this.sampleDurationUs = (ac3SyncFrameInfo.sampleCount * 1000000) / this.format.sampleRate;
                    this.headerScratchBytes.setPosition(0);
                    this.output.sampleData(this.headerScratchBytes, 128);
                    this.state = 2;
                }
            } else if (i13 == 2) {
                int iMin2 = Math.min(parsableByteArray.bytesLeft(), this.sampleSize - this.bytesRead);
                this.output.sampleData(parsableByteArray, iMin2);
                this.bytesRead += iMin2;
                int i18 = this.bytesRead;
                int i19 = this.sampleSize;
                if (i18 == i19) {
                    this.output.sampleMetadata(this.timeUs, 1, i19, 0, null);
                    this.timeUs += this.sampleDurationUs;
                    this.state = 0;
                }
            }
        }
    }
}
