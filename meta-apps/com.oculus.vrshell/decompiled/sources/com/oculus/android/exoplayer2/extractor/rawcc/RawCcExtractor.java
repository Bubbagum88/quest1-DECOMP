package com.oculus.android.exoplayer2.extractor.rawcc;

import com.oculus.android.exoplayer2.Format;
import com.oculus.android.exoplayer2.ParserException;
import com.oculus.android.exoplayer2.extractor.Extractor;
import com.oculus.android.exoplayer2.extractor.ExtractorInput;
import com.oculus.android.exoplayer2.extractor.ExtractorOutput;
import com.oculus.android.exoplayer2.extractor.PositionHolder;
import com.oculus.android.exoplayer2.extractor.SeekMap;
import com.oculus.android.exoplayer2.extractor.TrackOutput;
import com.oculus.android.exoplayer2.util.ParsableByteArray;
import com.oculus.android.exoplayer2.util.Util;
import java.io.IOException;

/* loaded from: classes.dex */
public final class RawCcExtractor implements Extractor {
    private static final int HEADER_ID = Util.getIntegerCodeForString("RCC\u0001");
    private final Format format;
    private int remainingSampleCount;
    private int sampleBytesWritten;
    private long timestampUs;
    private TrackOutput trackOutput;
    private int version;
    private final ParsableByteArray dataScratch = new ParsableByteArray(9);
    private int parserState = 0;

    @Override // com.oculus.android.exoplayer2.extractor.Extractor
    public final void release() {
    }

    public RawCcExtractor(Format format) {
        this.format = format;
    }

    @Override // com.oculus.android.exoplayer2.extractor.Extractor
    public final void init(ExtractorOutput extractorOutput) {
        extractorOutput.seekMap(new SeekMap.Unseekable(-9223372036854775807L));
        this.trackOutput = extractorOutput.track(0, 3);
        extractorOutput.endTracks();
        this.trackOutput.format(this.format);
    }

    @Override // com.oculus.android.exoplayer2.extractor.Extractor
    public final boolean sniff(ExtractorInput extractorInput) throws InterruptedException, IOException {
        this.dataScratch.reset();
        extractorInput.peekFully(this.dataScratch.data, 0, 8);
        return this.dataScratch.readInt() == HEADER_ID;
    }

    @Override // com.oculus.android.exoplayer2.extractor.Extractor
    public final int read(ExtractorInput extractorInput, PositionHolder positionHolder) throws InterruptedException, IOException {
        while (true) {
            int i = this.parserState;
            boolean z = false;
            boolean z2 = true;
            if (i == 0) {
                this.dataScratch.reset();
                if (extractorInput.readFully(this.dataScratch.data, 0, 8, true)) {
                    if (this.dataScratch.readInt() != HEADER_ID) {
                        throw new IOException("Input not RawCC");
                    }
                    this.version = this.dataScratch.readUnsignedByte();
                    z = true;
                }
                if (!z) {
                    return -1;
                }
                this.parserState = 1;
            } else {
                if (i != 1) {
                    if (i == 2) {
                        parseSamples(extractorInput);
                        this.parserState = 1;
                        return 0;
                    }
                    throw new IllegalStateException();
                }
                this.dataScratch.reset();
                int i2 = this.version;
                if (i2 == 0) {
                    if (extractorInput.readFully(this.dataScratch.data, 0, 5, true)) {
                        this.timestampUs = (this.dataScratch.readUnsignedInt() * 1000) / 45;
                        this.remainingSampleCount = this.dataScratch.readUnsignedByte();
                        this.sampleBytesWritten = 0;
                    }
                    z2 = false;
                } else if (i2 == 1) {
                    if (extractorInput.readFully(this.dataScratch.data, 0, 9, true)) {
                        this.timestampUs = this.dataScratch.readLong();
                        this.remainingSampleCount = this.dataScratch.readUnsignedByte();
                        this.sampleBytesWritten = 0;
                    }
                    z2 = false;
                } else {
                    throw new ParserException("Unsupported version number: " + this.version);
                }
                if (z2) {
                    this.parserState = 2;
                } else {
                    this.parserState = 0;
                    return -1;
                }
            }
        }
    }

    @Override // com.oculus.android.exoplayer2.extractor.Extractor
    public final void seek(long j, long j2) {
        this.parserState = 0;
    }

    private void parseSamples(ExtractorInput extractorInput) throws InterruptedException, IOException {
        while (this.remainingSampleCount > 0) {
            this.dataScratch.reset();
            extractorInput.readFully(this.dataScratch.data, 0, 3);
            this.trackOutput.sampleData(this.dataScratch, 3);
            this.sampleBytesWritten += 3;
            this.remainingSampleCount--;
        }
        int i = this.sampleBytesWritten;
        if (i > 0) {
            this.trackOutput.sampleMetadata(this.timestampUs, 1, i, 0, null);
        }
    }
}
