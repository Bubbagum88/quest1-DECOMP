package com.google.android.exoplayer2.extractor.wav;

import com.google.android.exoplayer2.Format;
import com.google.android.exoplayer2.ParserException;
import com.google.android.exoplayer2.extractor.Extractor;
import com.google.android.exoplayer2.extractor.ExtractorInput;
import com.google.android.exoplayer2.extractor.ExtractorOutput;
import com.google.android.exoplayer2.extractor.ExtractorsFactory;
import com.google.android.exoplayer2.extractor.PositionHolder;
import com.google.android.exoplayer2.extractor.TrackOutput;
import com.google.android.exoplayer2.extractor.wav.WavHeaderReader;
import com.google.android.exoplayer2.util.Assertions;
import com.google.android.exoplayer2.util.Log;
import com.google.android.exoplayer2.util.ParsableByteArray;
import java.io.IOException;

/* loaded from: classes.dex */
public final class WavExtractor implements Extractor {
    public static final ExtractorsFactory FACTORY = new ExtractorsFactory() { // from class: com.google.android.exoplayer2.extractor.wav.-$$Lambda$WavExtractor$5r6M_S0QCNNj_Xavzq9WwuFHep0
        @Override // com.google.android.exoplayer2.extractor.ExtractorsFactory
        public final Extractor[] createExtractors() {
            return WavExtractor.lambda$static$0();
        }
    };
    private int bytesPerFrame;
    private ExtractorOutput extractorOutput;
    private int pendingBytes;
    private TrackOutput trackOutput;
    private WavHeader wavHeader;

    @Override // com.google.android.exoplayer2.extractor.Extractor
    public final void release() {
    }

    static /* synthetic */ Extractor[] lambda$static$0() {
        return new Extractor[]{new WavExtractor()};
    }

    @Override // com.google.android.exoplayer2.extractor.Extractor
    public final boolean sniff(ExtractorInput extractorInput) throws IOException {
        return WavHeaderReader.peek(extractorInput) != null;
    }

    @Override // com.google.android.exoplayer2.extractor.Extractor
    public final void init(ExtractorOutput extractorOutput) {
        this.extractorOutput = extractorOutput;
        this.trackOutput = extractorOutput.track(0, 1);
        this.wavHeader = null;
        extractorOutput.endTracks();
    }

    @Override // com.google.android.exoplayer2.extractor.Extractor
    public final void seek(long j, long j2) {
        this.pendingBytes = 0;
    }

    @Override // com.google.android.exoplayer2.extractor.Extractor
    public final int read(ExtractorInput extractorInput, PositionHolder positionHolder) throws IOException {
        if (this.wavHeader == null) {
            this.wavHeader = WavHeaderReader.peek(extractorInput);
            WavHeader wavHeader = this.wavHeader;
            if (wavHeader == null) {
                throw new ParserException("Unsupported or unrecognized wav header.");
            }
            this.trackOutput.format(Format.createAudioSampleFormat(null, "audio/raw", null, wavHeader.sampleRateHz * wavHeader.bitsPerSample * wavHeader.numChannels, 32768, this.wavHeader.numChannels, this.wavHeader.sampleRateHz, this.wavHeader.encoding, null, null, 0, null));
            this.bytesPerFrame = this.wavHeader.blockAlignment;
        }
        if (!(this.wavHeader.dataStartPosition != -1)) {
            WavHeader wavHeader2 = this.wavHeader;
            Assertions.checkNotNull(extractorInput);
            Assertions.checkNotNull(wavHeader2);
            extractorInput.resetPeekPosition();
            ParsableByteArray parsableByteArray = new ParsableByteArray(8);
            WavHeaderReader.ChunkHeader chunkHeaderPeek = WavHeaderReader.ChunkHeader.peek(extractorInput, parsableByteArray);
            while (chunkHeaderPeek.id != 1684108385) {
                if (chunkHeaderPeek.id != 1380533830 && chunkHeaderPeek.id != 1718449184) {
                    Log.w("WavHeaderReader", "Ignoring unknown WAV chunk: " + chunkHeaderPeek.id);
                }
                long j = chunkHeaderPeek.size + 8;
                if (chunkHeaderPeek.id == 1380533830) {
                    j = 12;
                }
                if (j > 2147483647L) {
                    throw new ParserException("Chunk is too large (~2GB+) to skip; id: " + chunkHeaderPeek.id);
                }
                extractorInput.skipFully((int) j);
                chunkHeaderPeek = WavHeaderReader.ChunkHeader.peek(extractorInput, parsableByteArray);
            }
            extractorInput.skipFully(8);
            int position = (int) extractorInput.getPosition();
            long j2 = position + chunkHeaderPeek.size;
            long length = extractorInput.getLength();
            if (length != -1 && j2 > length) {
                Log.w("WavHeaderReader", "Data exceeds input length: " + j2 + ", " + length);
                j2 = length;
            }
            wavHeader2.dataStartPosition = position;
            wavHeader2.dataEndPosition = j2;
            this.extractorOutput.seekMap(this.wavHeader);
        } else if (extractorInput.getPosition() == 0) {
            extractorInput.skipFully(this.wavHeader.dataStartPosition);
        }
        long j3 = this.wavHeader.dataEndPosition;
        Assertions.checkState(j3 != -1);
        long position2 = j3 - extractorInput.getPosition();
        if (position2 <= 0) {
            return -1;
        }
        int iSampleData = this.trackOutput.sampleData(extractorInput, (int) Math.min(32768 - this.pendingBytes, position2), true);
        if (iSampleData != -1) {
            this.pendingBytes += iSampleData;
        }
        int i = this.pendingBytes / this.bytesPerFrame;
        if (i > 0) {
            long timeUs = this.wavHeader.getTimeUs(extractorInput.getPosition() - this.pendingBytes);
            int i2 = i * this.bytesPerFrame;
            this.pendingBytes -= i2;
            this.trackOutput.sampleMetadata(timeUs, 1, i2, this.pendingBytes, null);
        }
        return iSampleData == -1 ? -1 : 0;
    }
}
