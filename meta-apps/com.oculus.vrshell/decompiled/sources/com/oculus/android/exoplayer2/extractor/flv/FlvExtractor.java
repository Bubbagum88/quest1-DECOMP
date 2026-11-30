package com.oculus.android.exoplayer2.extractor.flv;

import com.oculus.android.exoplayer2.extractor.Extractor;
import com.oculus.android.exoplayer2.extractor.ExtractorInput;
import com.oculus.android.exoplayer2.extractor.ExtractorOutput;
import com.oculus.android.exoplayer2.extractor.ExtractorsFactory;
import com.oculus.android.exoplayer2.extractor.PositionHolder;
import com.oculus.android.exoplayer2.extractor.SeekMap;
import com.oculus.android.exoplayer2.util.ParsableByteArray;
import com.oculus.android.exoplayer2.util.Util;
import java.io.IOException;

/* loaded from: classes.dex */
public final class FlvExtractor implements Extractor {
    public static final ExtractorsFactory FACTORY = new ExtractorsFactory() { // from class: com.oculus.android.exoplayer2.extractor.flv.FlvExtractor.1
        @Override // com.oculus.android.exoplayer2.extractor.ExtractorsFactory
        public final Extractor[] createExtractors() {
            return new Extractor[]{new FlvExtractor()};
        }
    };
    private static final int FLV_TAG = Util.getIntegerCodeForString("FLV");
    private AudioTagPayloadReader audioReader;
    private int bytesToNextTagHeader;
    private ExtractorOutput extractorOutput;
    private boolean outputSeekMap;
    private int tagDataSize;
    private long tagTimestampUs;
    private int tagType;
    private VideoTagPayloadReader videoReader;
    private final ParsableByteArray scratch = new ParsableByteArray(4);
    private final ParsableByteArray headerBuffer = new ParsableByteArray(9);
    private final ParsableByteArray tagHeaderBuffer = new ParsableByteArray(11);
    private final ParsableByteArray tagData = new ParsableByteArray();
    private final ScriptTagPayloadReader metadataReader = new ScriptTagPayloadReader();
    private int state = 1;
    private long mediaTagTimestampOffsetUs = -9223372036854775807L;

    @Override // com.oculus.android.exoplayer2.extractor.Extractor
    public final void release() {
    }

    @Override // com.oculus.android.exoplayer2.extractor.Extractor
    public final boolean sniff(ExtractorInput extractorInput) throws InterruptedException, IOException {
        extractorInput.peekFully(this.scratch.data, 0, 3);
        this.scratch.setPosition(0);
        if (this.scratch.readUnsignedInt24() != FLV_TAG) {
            return false;
        }
        extractorInput.peekFully(this.scratch.data, 0, 2);
        this.scratch.setPosition(0);
        if ((this.scratch.readUnsignedShort() & 250) != 0) {
            return false;
        }
        extractorInput.peekFully(this.scratch.data, 0, 4);
        this.scratch.setPosition(0);
        int i = this.scratch.readInt();
        extractorInput.resetPeekPosition();
        extractorInput.advancePeekPosition(i);
        extractorInput.peekFully(this.scratch.data, 0, 4);
        this.scratch.setPosition(0);
        return this.scratch.readInt() == 0;
    }

    @Override // com.oculus.android.exoplayer2.extractor.Extractor
    public final void init(ExtractorOutput extractorOutput) {
        this.extractorOutput = extractorOutput;
    }

    @Override // com.oculus.android.exoplayer2.extractor.Extractor
    public final void seek(long j, long j2) {
        this.state = 1;
        this.mediaTagTimestampOffsetUs = -9223372036854775807L;
        this.bytesToNextTagHeader = 0;
    }

    @Override // com.oculus.android.exoplayer2.extractor.Extractor
    public final int read(ExtractorInput extractorInput, PositionHolder positionHolder) throws InterruptedException, IOException {
        while (true) {
            int i = this.state;
            boolean z = true;
            if (i == 1) {
                if (extractorInput.readFully(this.headerBuffer.data, 0, 9, true)) {
                    this.headerBuffer.setPosition(0);
                    this.headerBuffer.skipBytes(4);
                    int unsignedByte = this.headerBuffer.readUnsignedByte();
                    boolean z2 = (unsignedByte & 4) != 0;
                    z = (unsignedByte & 1) != 0;
                    if (z2 && this.audioReader == null) {
                        this.audioReader = new AudioTagPayloadReader(this.extractorOutput.track(8, 1));
                    }
                    if (z && this.videoReader == null) {
                        this.videoReader = new VideoTagPayloadReader(this.extractorOutput.track(9, 2));
                    }
                    this.extractorOutput.endTracks();
                    this.bytesToNextTagHeader = (this.headerBuffer.readInt() - 9) + 4;
                    this.state = 2;
                    z = true;
                }
                if (!z) {
                    return -1;
                }
            } else if (i == 2) {
                extractorInput.skipFully(this.bytesToNextTagHeader);
                this.bytesToNextTagHeader = 0;
                this.state = 3;
            } else if (i == 3) {
                if (extractorInput.readFully(this.tagHeaderBuffer.data, 0, 11, true)) {
                    this.tagHeaderBuffer.setPosition(0);
                    this.tagType = this.tagHeaderBuffer.readUnsignedByte();
                    this.tagDataSize = this.tagHeaderBuffer.readUnsignedInt24();
                    this.tagTimestampUs = this.tagHeaderBuffer.readUnsignedInt24();
                    this.tagTimestampUs = ((this.tagHeaderBuffer.readUnsignedByte() << 24) | this.tagTimestampUs) * 1000;
                    this.tagHeaderBuffer.skipBytes(3);
                    this.state = 4;
                    z = true;
                }
                if (!z) {
                    return -1;
                }
            } else {
                if (i != 4) {
                    throw new IllegalStateException();
                }
                if (this.tagType == 8 && this.audioReader != null) {
                    ensureReadyForMediaOutput();
                    this.audioReader.consume(prepareTagData(extractorInput), this.mediaTagTimestampOffsetUs + this.tagTimestampUs);
                } else if (this.tagType == 9 && this.videoReader != null) {
                    ensureReadyForMediaOutput();
                    this.videoReader.consume(prepareTagData(extractorInput), this.mediaTagTimestampOffsetUs + this.tagTimestampUs);
                } else if (this.tagType == 18 && !this.outputSeekMap) {
                    this.metadataReader.consume(prepareTagData(extractorInput), this.tagTimestampUs);
                    long j = this.metadataReader.durationUs;
                    if (j != -9223372036854775807L) {
                        this.extractorOutput.seekMap(new SeekMap.Unseekable(j));
                        this.outputSeekMap = true;
                    }
                } else {
                    extractorInput.skipFully(this.tagDataSize);
                    z = false;
                }
                this.bytesToNextTagHeader = 4;
                this.state = 2;
                if (z) {
                    return 0;
                }
            }
        }
    }

    private ParsableByteArray prepareTagData(ExtractorInput extractorInput) throws InterruptedException, IOException {
        if (this.tagDataSize > this.tagData.capacity()) {
            ParsableByteArray parsableByteArray = this.tagData;
            parsableByteArray.reset(new byte[Math.max(parsableByteArray.capacity() * 2, this.tagDataSize)], 0);
        } else {
            this.tagData.setPosition(0);
        }
        this.tagData.setLimit(this.tagDataSize);
        extractorInput.readFully(this.tagData.data, 0, this.tagDataSize);
        return this.tagData;
    }

    private void ensureReadyForMediaOutput() {
        if (!this.outputSeekMap) {
            this.extractorOutput.seekMap(new SeekMap.Unseekable(-9223372036854775807L));
            this.outputSeekMap = true;
        }
        if (this.mediaTagTimestampOffsetUs == -9223372036854775807L) {
            this.mediaTagTimestampOffsetUs = this.metadataReader.durationUs == -9223372036854775807L ? -this.tagTimestampUs : 0L;
        }
    }
}
