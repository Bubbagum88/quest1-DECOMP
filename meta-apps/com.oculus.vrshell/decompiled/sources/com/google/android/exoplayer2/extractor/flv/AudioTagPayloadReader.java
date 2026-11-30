package com.google.android.exoplayer2.extractor.flv;

import com.google.android.exoplayer2.Format;
import com.google.android.exoplayer2.ParserException;
import com.google.android.exoplayer2.audio.AacUtil;
import com.google.android.exoplayer2.extractor.TrackOutput;
import com.google.android.exoplayer2.extractor.flv.TagPayloadReader;
import com.google.android.exoplayer2.util.ParsableByteArray;
import java.util.Collections;

/* loaded from: classes.dex */
final class AudioTagPayloadReader extends TagPayloadReader {
    private static final int[] AUDIO_SAMPLING_RATE_TABLE = {5512, 11025, 22050, 44100};
    private int audioFormat;
    private boolean hasOutputFormat;
    private boolean hasParsedAudioDataHeader;

    public AudioTagPayloadReader(TrackOutput trackOutput) {
        super(trackOutput);
    }

    @Override // com.google.android.exoplayer2.extractor.flv.TagPayloadReader
    protected final boolean parseHeader(ParsableByteArray parsableByteArray) throws TagPayloadReader.UnsupportedFormatException {
        if (!this.hasParsedAudioDataHeader) {
            int unsignedByte = parsableByteArray.readUnsignedByte();
            this.audioFormat = (unsignedByte >> 4) & 15;
            int i = this.audioFormat;
            if (i == 2) {
                int i2 = AUDIO_SAMPLING_RATE_TABLE[(unsignedByte >> 2) & 3];
                Format.Builder builder = new Format.Builder();
                builder.sampleMimeType = "audio/mpeg";
                builder.channelCount = 1;
                builder.sampleRate = i2;
                this.output.format(builder.build());
                this.hasOutputFormat = true;
            } else if (i == 7 || i == 8) {
                String str = this.audioFormat == 7 ? "audio/g711-alaw" : "audio/g711-mlaw";
                Format.Builder builder2 = new Format.Builder();
                builder2.sampleMimeType = str;
                builder2.channelCount = 1;
                builder2.sampleRate = 8000;
                this.output.format(builder2.build());
                this.hasOutputFormat = true;
            } else if (i != 10) {
                throw new TagPayloadReader.UnsupportedFormatException("Audio format not supported: " + this.audioFormat);
            }
            this.hasParsedAudioDataHeader = true;
        } else {
            parsableByteArray.skipBytes(1);
        }
        return true;
    }

    @Override // com.google.android.exoplayer2.extractor.flv.TagPayloadReader
    protected final boolean parsePayload(ParsableByteArray parsableByteArray, long j) throws ParserException {
        if (this.audioFormat == 2) {
            int iBytesLeft = parsableByteArray.bytesLeft();
            this.output.sampleData(parsableByteArray, iBytesLeft);
            this.output.sampleMetadata(j, 1, iBytesLeft, 0, null);
            return true;
        }
        int unsignedByte = parsableByteArray.readUnsignedByte();
        if (unsignedByte == 0 && !this.hasOutputFormat) {
            byte[] bArr = new byte[parsableByteArray.bytesLeft()];
            parsableByteArray.readBytes(bArr, 0, bArr.length);
            AacUtil.Config audioSpecificConfig = AacUtil.parseAudioSpecificConfig(bArr);
            Format.Builder builder = new Format.Builder();
            builder.sampleMimeType = "audio/mp4a-latm";
            builder.codecs = audioSpecificConfig.codecs;
            builder.channelCount = audioSpecificConfig.channelCount;
            builder.sampleRate = audioSpecificConfig.sampleRateHz;
            builder.initializationData = Collections.singletonList(bArr);
            this.output.format(builder.build());
            this.hasOutputFormat = true;
            return false;
        }
        if (this.audioFormat == 10 && unsignedByte != 1) {
            return false;
        }
        int iBytesLeft2 = parsableByteArray.bytesLeft();
        this.output.sampleData(parsableByteArray, iBytesLeft2);
        this.output.sampleMetadata(j, 1, iBytesLeft2, 0, null);
        return true;
    }
}
