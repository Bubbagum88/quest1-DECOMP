package com.google.android.exoplayer2.audio;

import com.google.android.exoplayer2.audio.AudioProcessor;
import java.nio.ByteBuffer;

/* loaded from: classes.dex */
public final class StereoToMonoProcessor extends BaseAudioProcessor {
    boolean isEnabled;

    @Override // com.google.android.exoplayer2.audio.BaseAudioProcessor
    protected final AudioProcessor.AudioFormat onConfigure(AudioProcessor.AudioFormat audioFormat) throws AudioProcessor.UnhandledAudioFormatException {
        if (!this.isEnabled) {
            return AudioProcessor.AudioFormat.NOT_SET;
        }
        if (audioFormat.encoding == 2) {
            return audioFormat;
        }
        throw new AudioProcessor.UnhandledAudioFormatException(audioFormat);
    }

    @Override // com.google.android.exoplayer2.audio.BaseAudioProcessor, com.google.android.exoplayer2.audio.AudioProcessor
    public final boolean isActive() {
        return this.isEnabled;
    }

    @Override // com.google.android.exoplayer2.audio.AudioProcessor
    public final void queueInput(ByteBuffer byteBuffer) {
        int iPosition = byteBuffer.position();
        int iLimit = byteBuffer.limit();
        ByteBuffer byteBufferReplaceOutputBuffer = replaceOutputBuffer(((iLimit - iPosition) / this.inputAudioFormat.bytesPerFrame) * this.inputAudioFormat.bytesPerFrame);
        while (iPosition < iLimit) {
            int i = 0;
            for (int i2 = 0; i2 < this.inputAudioFormat.channelCount; i2++) {
                i += byteBuffer.getShort((i2 * 2) + iPosition);
            }
            short s = (short) (i / this.inputAudioFormat.channelCount);
            for (int i3 = 0; i3 < this.inputAudioFormat.channelCount; i3++) {
                byteBufferReplaceOutputBuffer.putShort(s);
            }
            iPosition += this.inputAudioFormat.bytesPerFrame;
        }
        byteBuffer.position(iLimit);
        byteBufferReplaceOutputBuffer.flip();
    }

    @Override // com.google.android.exoplayer2.audio.BaseAudioProcessor
    protected final void onReset() {
        this.isEnabled = false;
    }
}
