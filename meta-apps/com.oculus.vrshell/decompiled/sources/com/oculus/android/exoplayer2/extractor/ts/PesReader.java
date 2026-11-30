package com.oculus.android.exoplayer2.extractor.ts;

import android.util.Log;
import com.oculus.android.exoplayer2.ParserException;
import com.oculus.android.exoplayer2.extractor.ExtractorOutput;
import com.oculus.android.exoplayer2.extractor.ts.TsPayloadReader;
import com.oculus.android.exoplayer2.util.ParsableBitArray;
import com.oculus.android.exoplayer2.util.ParsableByteArray;
import com.oculus.android.exoplayer2.util.TimestampAdjuster;

/* loaded from: classes.dex */
public final class PesReader implements TsPayloadReader {
    private int bytesRead;
    private boolean dataAlignmentIndicator;
    private boolean dtsFlag;
    private int extendedHeaderLength;
    private int payloadSize;
    private boolean ptsFlag;
    private final ElementaryStreamReader reader;
    private boolean seenFirstDts;
    private long timeUs;
    private TimestampAdjuster timestampAdjuster;
    private final ParsableBitArray pesScratch = new ParsableBitArray(new byte[10]);
    private int state = 0;

    public PesReader(ElementaryStreamReader elementaryStreamReader) {
        this.reader = elementaryStreamReader;
    }

    @Override // com.oculus.android.exoplayer2.extractor.ts.TsPayloadReader
    public final void init(TimestampAdjuster timestampAdjuster, ExtractorOutput extractorOutput, TsPayloadReader.TrackIdGenerator trackIdGenerator) {
        this.timestampAdjuster = timestampAdjuster;
        this.reader.createTracks(extractorOutput, trackIdGenerator);
    }

    @Override // com.oculus.android.exoplayer2.extractor.ts.TsPayloadReader
    public final void seek() {
        this.state = 0;
        this.bytesRead = 0;
        this.seenFirstDts = false;
        this.reader.seek();
    }

    @Override // com.oculus.android.exoplayer2.extractor.ts.TsPayloadReader
    public final void consume(ParsableByteArray parsableByteArray, boolean z) throws ParserException {
        boolean z2;
        if (z) {
            int i = this.state;
            if (i != 0 && i != 1) {
                if (i == 2) {
                    Log.w("PesReader", "Unexpected start indicator reading extended header");
                } else if (i == 3) {
                    if (this.payloadSize != -1) {
                        Log.w("PesReader", "Unexpected start indicator: expected " + this.payloadSize + " more bytes");
                    }
                    this.reader.packetFinished();
                }
            }
            setState(1);
        }
        while (parsableByteArray.bytesLeft() > 0) {
            int i2 = this.state;
            if (i2 != 0) {
                if (i2 != 1) {
                    if (i2 == 2) {
                        if (continueRead(parsableByteArray, this.pesScratch.data, Math.min(10, this.extendedHeaderLength)) && continueRead(parsableByteArray, null, this.extendedHeaderLength)) {
                            this.pesScratch.setPosition(0);
                            this.timeUs = -9223372036854775807L;
                            if (this.ptsFlag) {
                                this.pesScratch.skipBits(4);
                                this.pesScratch.skipBits(1);
                                this.pesScratch.skipBits(1);
                                long bits = (this.pesScratch.readBits(3) << 30) | (this.pesScratch.readBits(15) << 15) | this.pesScratch.readBits(15);
                                this.pesScratch.skipBits(1);
                                if (!this.seenFirstDts && this.dtsFlag) {
                                    this.pesScratch.skipBits(4);
                                    this.pesScratch.skipBits(1);
                                    this.pesScratch.skipBits(1);
                                    this.pesScratch.skipBits(1);
                                    this.timestampAdjuster.adjustTsTimestamp((this.pesScratch.readBits(3) << 30) | (this.pesScratch.readBits(15) << 15) | this.pesScratch.readBits(15));
                                    this.seenFirstDts = true;
                                }
                                this.timeUs = this.timestampAdjuster.adjustTsTimestamp(bits);
                            }
                            this.reader.packetStarted(this.timeUs, this.dataAlignmentIndicator);
                            setState(3);
                        }
                    } else if (i2 == 3) {
                        int iBytesLeft = parsableByteArray.bytesLeft();
                        int i3 = this.payloadSize;
                        int i4 = i3 != -1 ? iBytesLeft - i3 : 0;
                        if (i4 > 0) {
                            iBytesLeft -= i4;
                            parsableByteArray.setLimit(parsableByteArray.position + iBytesLeft);
                        }
                        this.reader.consume(parsableByteArray);
                        int i5 = this.payloadSize;
                        if (i5 != -1) {
                            this.payloadSize = i5 - iBytesLeft;
                            if (this.payloadSize == 0) {
                                this.reader.packetFinished();
                                setState(1);
                            }
                        }
                    }
                } else if (continueRead(parsableByteArray, this.pesScratch.data, 9)) {
                    this.pesScratch.setPosition(0);
                    int bits2 = this.pesScratch.readBits(24);
                    if (bits2 != 1) {
                        Log.w("PesReader", "Unexpected start code prefix: " + bits2);
                        this.payloadSize = -1;
                        z2 = false;
                    } else {
                        this.pesScratch.skipBits(8);
                        int bits3 = this.pesScratch.readBits(16);
                        this.pesScratch.skipBits(5);
                        this.dataAlignmentIndicator = this.pesScratch.readBit();
                        this.pesScratch.skipBits(2);
                        this.ptsFlag = this.pesScratch.readBit();
                        this.dtsFlag = this.pesScratch.readBit();
                        this.pesScratch.skipBits(6);
                        this.extendedHeaderLength = this.pesScratch.readBits(8);
                        if (bits3 == 0) {
                            this.payloadSize = -1;
                        } else {
                            this.payloadSize = ((bits3 + 6) - 9) - this.extendedHeaderLength;
                        }
                        z2 = true;
                    }
                    setState(z2 ? 2 : 0);
                }
            } else {
                parsableByteArray.skipBytes(parsableByteArray.bytesLeft());
            }
        }
    }

    private void setState(int i) {
        this.state = i;
        this.bytesRead = 0;
    }

    private boolean continueRead(ParsableByteArray parsableByteArray, byte[] bArr, int i) {
        int iMin = Math.min(parsableByteArray.bytesLeft(), i - this.bytesRead);
        if (iMin <= 0) {
            return true;
        }
        if (bArr == null) {
            parsableByteArray.skipBytes(iMin);
        } else {
            parsableByteArray.readBytes(bArr, this.bytesRead, iMin);
        }
        this.bytesRead += iMin;
        return this.bytesRead == i;
    }
}
