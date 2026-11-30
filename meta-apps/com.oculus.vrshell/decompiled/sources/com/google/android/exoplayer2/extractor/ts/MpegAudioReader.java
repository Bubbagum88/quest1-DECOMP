package com.google.android.exoplayer2.extractor.ts;

import com.google.android.exoplayer2.Format;
import com.google.android.exoplayer2.extractor.ExtractorOutput;
import com.google.android.exoplayer2.extractor.MpegAudioHeader;
import com.google.android.exoplayer2.extractor.TrackOutput;
import com.google.android.exoplayer2.extractor.ts.TsPayloadReader;
import com.google.android.exoplayer2.util.ParsableByteArray;
import jp.co.omronsoft.iwnnime.ml.iwnn.iWnnEngine;

/* loaded from: classes.dex */
public final class MpegAudioReader implements ElementaryStreamReader {
    private String formatId;
    private int frameBytesRead;
    private long frameDurationUs;
    private int frameSize;
    private boolean hasOutputFormat;
    private final MpegAudioHeader header;
    private final ParsableByteArray headerScratch;
    private final String language;
    private boolean lastByteWasFF;
    private TrackOutput output;
    private int state;
    private long timeUs;

    @Override // com.google.android.exoplayer2.extractor.ts.ElementaryStreamReader
    public final void packetFinished() {
    }

    public MpegAudioReader() {
        this(null);
    }

    public MpegAudioReader(String str) {
        this.state = 0;
        this.headerScratch = new ParsableByteArray(4);
        this.headerScratch.data[0] = -1;
        this.header = new MpegAudioHeader();
        this.language = str;
    }

    @Override // com.google.android.exoplayer2.extractor.ts.ElementaryStreamReader
    public final void seek() {
        this.state = 0;
        this.frameBytesRead = 0;
        this.lastByteWasFF = false;
    }

    @Override // com.google.android.exoplayer2.extractor.ts.ElementaryStreamReader
    public final void createTracks(ExtractorOutput extractorOutput, TsPayloadReader.TrackIdGenerator trackIdGenerator) {
        trackIdGenerator.generateNewId();
        this.formatId = trackIdGenerator.getFormatId();
        this.output = extractorOutput.track(trackIdGenerator.getTrackId(), 1);
    }

    @Override // com.google.android.exoplayer2.extractor.ts.ElementaryStreamReader
    public final void packetStarted(long j, int i) {
        this.timeUs = j;
    }

    @Override // com.google.android.exoplayer2.extractor.ts.ElementaryStreamReader
    public final void consume(ParsableByteArray parsableByteArray) {
        while (parsableByteArray.bytesLeft() > 0) {
            int i = this.state;
            if (i == 0) {
                byte[] bArr = parsableByteArray.data;
                int i2 = parsableByteArray.position;
                int i3 = parsableByteArray.limit;
                while (true) {
                    if (i2 < i3) {
                        boolean z = (bArr[i2] & 255) == 255;
                        boolean z2 = this.lastByteWasFF && (bArr[i2] & 224) == 224;
                        this.lastByteWasFF = z;
                        if (z2) {
                            parsableByteArray.setPosition(i2 + 1);
                            this.lastByteWasFF = false;
                            this.headerScratch.data[1] = bArr[i2];
                            this.frameBytesRead = 2;
                            this.state = 1;
                            break;
                        }
                        i2++;
                    } else {
                        parsableByteArray.setPosition(i3);
                        break;
                    }
                }
            } else if (i == 1) {
                int iMin = Math.min(parsableByteArray.bytesLeft(), 4 - this.frameBytesRead);
                parsableByteArray.readBytes(this.headerScratch.data, this.frameBytesRead, iMin);
                this.frameBytesRead += iMin;
                if (this.frameBytesRead >= 4) {
                    this.headerScratch.setPosition(0);
                    if (!MpegAudioHeader.populateHeader(this.headerScratch.readInt(), this.header)) {
                        this.frameBytesRead = 0;
                        this.state = 1;
                    } else {
                        this.frameSize = this.header.frameSize;
                        if (!this.hasOutputFormat) {
                            this.frameDurationUs = (this.header.samplesPerFrame * 1000000) / this.header.sampleRate;
                            this.output.format(Format.createAudioSampleFormat(this.formatId, this.header.mimeType, null, -1, iWnnEngine.CorrectType.CORRECT_YOSOKU_ON, this.header.channels, this.header.sampleRate, null, null, 0, this.language));
                            this.hasOutputFormat = true;
                        }
                        this.headerScratch.setPosition(0);
                        this.output.sampleData(this.headerScratch, 4);
                        this.state = 2;
                    }
                }
            } else {
                if (i != 2) {
                    throw new IllegalStateException();
                }
                int iMin2 = Math.min(parsableByteArray.bytesLeft(), this.frameSize - this.frameBytesRead);
                this.output.sampleData(parsableByteArray, iMin2);
                this.frameBytesRead += iMin2;
                int i4 = this.frameBytesRead;
                int i5 = this.frameSize;
                if (i4 >= i5) {
                    this.output.sampleMetadata(this.timeUs, 1, i5, 0, null);
                    this.timeUs += this.frameDurationUs;
                    this.frameBytesRead = 0;
                    this.state = 0;
                }
            }
        }
    }
}
