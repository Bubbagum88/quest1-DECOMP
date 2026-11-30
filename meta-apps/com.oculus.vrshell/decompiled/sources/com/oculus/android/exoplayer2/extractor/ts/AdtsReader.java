package com.oculus.android.exoplayer2.extractor.ts;

import android.util.Log;
import android.util.Pair;
import com.oculus.android.exoplayer2.Format;
import com.oculus.android.exoplayer2.ParserException;
import com.oculus.android.exoplayer2.extractor.DummyTrackOutput;
import com.oculus.android.exoplayer2.extractor.ExtractorOutput;
import com.oculus.android.exoplayer2.extractor.TrackOutput;
import com.oculus.android.exoplayer2.extractor.ts.TsPayloadReader;
import com.oculus.android.exoplayer2.util.CodecSpecificDataUtil;
import com.oculus.android.exoplayer2.util.ParsableBitArray;
import com.oculus.android.exoplayer2.util.ParsableByteArray;
import java.util.Arrays;
import java.util.Collections;
import jp.co.omronsoft.iwnnime.ml.iwnn.iWnnEngine;

/* loaded from: classes.dex */
public final class AdtsReader implements ElementaryStreamReader {
    private static final byte[] ID3_IDENTIFIER = {73, 68, 51};
    private final ParsableBitArray adtsScratch;
    private int bytesRead;
    private TrackOutput currentOutput;
    private long currentSampleDuration;
    private final boolean exposeId3;
    private String formatId;
    private boolean hasCrc;
    private boolean hasOutputFormat;
    private final ParsableByteArray id3HeaderBuffer;
    private TrackOutput id3Output;
    private final String language;
    private int matchState;
    private TrackOutput output;
    private long sampleDurationUs;
    private int sampleSize;
    private int state;
    long timeUs;

    @Override // com.oculus.android.exoplayer2.extractor.ts.ElementaryStreamReader
    public final void packetFinished() {
    }

    public AdtsReader(boolean z) {
        this(true, null);
    }

    public AdtsReader(boolean z, String str) {
        this.adtsScratch = new ParsableBitArray(new byte[7]);
        this.id3HeaderBuffer = new ParsableByteArray(Arrays.copyOf(ID3_IDENTIFIER, 10));
        setFindingSampleState();
        this.exposeId3 = z;
        this.language = str;
    }

    @Override // com.oculus.android.exoplayer2.extractor.ts.ElementaryStreamReader
    public final void seek() {
        setFindingSampleState();
    }

    @Override // com.oculus.android.exoplayer2.extractor.ts.ElementaryStreamReader
    public final void createTracks(ExtractorOutput extractorOutput, TsPayloadReader.TrackIdGenerator trackIdGenerator) {
        trackIdGenerator.generateNewId();
        this.formatId = trackIdGenerator.getFormatId();
        this.output = extractorOutput.track(trackIdGenerator.getTrackId(), 1);
        if (this.exposeId3) {
            trackIdGenerator.generateNewId();
            this.id3Output = extractorOutput.track(trackIdGenerator.getTrackId(), 4);
            this.id3Output.format(Format.createSampleFormat(trackIdGenerator.getFormatId(), "application/id3", null, -1, null));
            return;
        }
        this.id3Output = new DummyTrackOutput();
    }

    @Override // com.oculus.android.exoplayer2.extractor.ts.ElementaryStreamReader
    public final void packetStarted(long j, boolean z) {
        this.timeUs = j;
    }

    @Override // com.oculus.android.exoplayer2.extractor.ts.ElementaryStreamReader
    public final void consume(ParsableByteArray parsableByteArray) throws ParserException {
        while (parsableByteArray.bytesLeft() > 0) {
            int i = this.state;
            if (i == 0) {
                byte[] bArr = parsableByteArray.data;
                int i2 = parsableByteArray.position;
                int i3 = parsableByteArray.limit;
                while (i2 < i3) {
                    int i4 = i2 + 1;
                    int i5 = bArr[i2] & 255;
                    if (this.matchState == 512 && i5 >= 240 && i5 != 255) {
                        this.hasCrc = (i5 & 1) == 0;
                        this.state = 2;
                        this.bytesRead = 0;
                    } else {
                        int i6 = this.matchState;
                        int i7 = i5 | i6;
                        if (i7 == 329) {
                            this.matchState = 768;
                        } else if (i7 == 511) {
                            this.matchState = 512;
                        } else if (i7 == 836) {
                            this.matchState = 1024;
                        } else if (i7 == 1075) {
                            this.state = 1;
                            this.bytesRead = ID3_IDENTIFIER.length;
                            this.sampleSize = 0;
                            this.id3HeaderBuffer.setPosition(0);
                        } else if (i6 != 256) {
                            this.matchState = iWnnEngine.WNNWORD_ATTRIBUTE_MUHENKAN_LOWERCASE;
                            i4--;
                        }
                        i2 = i4;
                    }
                    i2 = i4;
                    break;
                }
                parsableByteArray.setPosition(i2);
            } else if (i != 1) {
                if (i == 2) {
                    if (continueRead(parsableByteArray, this.adtsScratch.data, this.hasCrc ? 7 : 5)) {
                        this.adtsScratch.setPosition(0);
                        if (!this.hasOutputFormat) {
                            int bits = this.adtsScratch.readBits(2) + 1;
                            if (bits != 2) {
                                Log.w("AdtsReader", "Detected audio object type: " + bits + ", but assuming AAC LC.");
                                bits = 2;
                            }
                            int bits2 = this.adtsScratch.readBits(4);
                            this.adtsScratch.skipBits(1);
                            byte[] bArrBuildAacAudioSpecificConfig = CodecSpecificDataUtil.buildAacAudioSpecificConfig(bits, bits2, this.adtsScratch.readBits(3));
                            Pair<Integer, Integer> aacAudioSpecificConfig = CodecSpecificDataUtil.parseAacAudioSpecificConfig(bArrBuildAacAudioSpecificConfig);
                            Format formatCreateAudioSampleFormat = Format.createAudioSampleFormat(this.formatId, "audio/mp4a-latm", null, -1, -1, ((Integer) aacAudioSpecificConfig.second).intValue(), ((Integer) aacAudioSpecificConfig.first).intValue(), Collections.singletonList(bArrBuildAacAudioSpecificConfig), null, 0, this.language);
                            this.sampleDurationUs = 1024000000 / formatCreateAudioSampleFormat.sampleRate;
                            this.output.format(formatCreateAudioSampleFormat);
                            this.hasOutputFormat = true;
                        } else {
                            this.adtsScratch.skipBits(10);
                        }
                        this.adtsScratch.skipBits(4);
                        int bits3 = (this.adtsScratch.readBits(13) - 2) - 5;
                        if (this.hasCrc) {
                            bits3 -= 2;
                        }
                        setReadingSampleState(this.output, this.sampleDurationUs, 0, bits3);
                    }
                } else if (i == 3) {
                    int iMin = Math.min(parsableByteArray.bytesLeft(), this.sampleSize - this.bytesRead);
                    this.currentOutput.sampleData(parsableByteArray, iMin);
                    this.bytesRead += iMin;
                    int i8 = this.bytesRead;
                    int i9 = this.sampleSize;
                    if (i8 == i9) {
                        this.currentOutput.sampleMetadata(this.timeUs, 1, i9, 0, null);
                        this.timeUs += this.currentSampleDuration;
                        setFindingSampleState();
                    }
                }
            } else if (continueRead(parsableByteArray, this.id3HeaderBuffer.data, 10)) {
                this.id3Output.sampleData(this.id3HeaderBuffer, 10);
                this.id3HeaderBuffer.setPosition(6);
                setReadingSampleState(this.id3Output, 0L, 10, this.id3HeaderBuffer.readSynchSafeInt() + 10);
            }
        }
    }

    private boolean continueRead(ParsableByteArray parsableByteArray, byte[] bArr, int i) {
        int iMin = Math.min(parsableByteArray.bytesLeft(), i - this.bytesRead);
        parsableByteArray.readBytes(bArr, this.bytesRead, iMin);
        this.bytesRead += iMin;
        return this.bytesRead == i;
    }

    private void setFindingSampleState() {
        this.state = 0;
        this.bytesRead = 0;
        this.matchState = iWnnEngine.WNNWORD_ATTRIBUTE_MUHENKAN_LOWERCASE;
    }

    private void setReadingSampleState(TrackOutput trackOutput, long j, int i, int i2) {
        this.state = 3;
        this.bytesRead = i;
        this.currentOutput = trackOutput;
        this.currentSampleDuration = j;
        this.sampleSize = i2;
    }
}
