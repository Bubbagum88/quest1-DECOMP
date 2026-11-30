package com.oculus.android.exoplayer2.extractor.wav;

import android.util.Log;
import com.oculus.android.exoplayer2.Format;
import com.oculus.android.exoplayer2.ParserException;
import com.oculus.android.exoplayer2.extractor.Extractor;
import com.oculus.android.exoplayer2.extractor.ExtractorInput;
import com.oculus.android.exoplayer2.extractor.ExtractorOutput;
import com.oculus.android.exoplayer2.extractor.ExtractorsFactory;
import com.oculus.android.exoplayer2.extractor.PositionHolder;
import com.oculus.android.exoplayer2.extractor.TrackOutput;
import com.oculus.android.exoplayer2.extractor.wav.WavHeaderReader;
import com.oculus.android.exoplayer2.util.Assertions;
import com.oculus.android.exoplayer2.util.ParsableByteArray;
import com.oculus.android.exoplayer2.util.Util;
import java.io.IOException;

/* loaded from: classes.dex */
public final class WavExtractor implements Extractor {
    public static final ExtractorsFactory FACTORY = new ExtractorsFactory() { // from class: com.oculus.android.exoplayer2.extractor.wav.WavExtractor.1
        @Override // com.oculus.android.exoplayer2.extractor.ExtractorsFactory
        public final Extractor[] createExtractors() {
            return new Extractor[]{new WavExtractor()};
        }
    };
    private int bytesPerFrame;
    private ExtractorOutput extractorOutput;
    private int pendingBytes;
    private TrackOutput trackOutput;
    private WavHeader wavHeader;

    @Override // com.oculus.android.exoplayer2.extractor.Extractor
    public final void release() {
    }

    @Override // com.oculus.android.exoplayer2.extractor.Extractor
    public final boolean sniff(ExtractorInput extractorInput) throws InterruptedException, IOException {
        return WavHeaderReader.peek(extractorInput) != null;
    }

    @Override // com.oculus.android.exoplayer2.extractor.Extractor
    public final void init(ExtractorOutput extractorOutput) {
        this.extractorOutput = extractorOutput;
        this.trackOutput = extractorOutput.track(0, 1);
        this.wavHeader = null;
        extractorOutput.endTracks();
    }

    @Override // com.oculus.android.exoplayer2.extractor.Extractor
    public final void seek(long j, long j2) {
        this.pendingBytes = 0;
    }

    @Override // com.oculus.android.exoplayer2.extractor.Extractor
    public final int read(ExtractorInput extractorInput, PositionHolder positionHolder) throws InterruptedException, IOException {
        if (this.wavHeader == null) {
            this.wavHeader = WavHeaderReader.peek(extractorInput);
            WavHeader wavHeader = this.wavHeader;
            if (wavHeader == null) {
                throw new ParserException("Unsupported or unrecognized wav header.");
            }
            this.trackOutput.format(Format.createAudioSampleFormat(null, "audio/raw", null, wavHeader.sampleRateHz * wavHeader.bitsPerSample * wavHeader.numChannels, 32768, this.wavHeader.numChannels, this.wavHeader.sampleRateHz, this.wavHeader.encoding, null, null, 0, null));
            this.bytesPerFrame = this.wavHeader.blockAlignment;
        }
        WavHeader wavHeader2 = this.wavHeader;
        if (!((wavHeader2.dataStartPosition == 0 || wavHeader2.dataSize == 0) ? false : true)) {
            WavHeader wavHeader3 = this.wavHeader;
            Assertions.checkNotNull(extractorInput);
            Assertions.checkNotNull(wavHeader3);
            extractorInput.resetPeekPosition();
            ParsableByteArray parsableByteArray = new ParsableByteArray(8);
            WavHeaderReader.ChunkHeader chunkHeaderPeek = WavHeaderReader.ChunkHeader.peek(extractorInput, parsableByteArray);
            while (chunkHeaderPeek.id != Util.getIntegerCodeForString("data")) {
                Log.w("WavHeaderReader", "Ignoring unknown WAV chunk: " + chunkHeaderPeek.id);
                long j = chunkHeaderPeek.size + 8;
                if (chunkHeaderPeek.id == Util.getIntegerCodeForString("RIFF")) {
                    j = 12;
                }
                if (j > 2147483647L) {
                    throw new ParserException("Chunk is too large (~2GB+) to skip; id: " + chunkHeaderPeek.id);
                }
                extractorInput.skipFully((int) j);
                chunkHeaderPeek = WavHeaderReader.ChunkHeader.peek(extractorInput, parsableByteArray);
            }
            extractorInput.skipFully(8);
            long position = extractorInput.getPosition();
            long j2 = chunkHeaderPeek.size;
            wavHeader3.dataStartPosition = position;
            wavHeader3.dataSize = j2;
            this.extractorOutput.seekMap(this.wavHeader);
        }
        int iSampleData = this.trackOutput.sampleData(extractorInput, 32768 - this.pendingBytes, true);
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
