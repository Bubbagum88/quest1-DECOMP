package com.oculus.android.exoplayer2.audio;

import com.oculus.android.exoplayer2.audio.AudioProcessor;
import com.oculus.android.exoplayer2.util.Util;
import java.nio.ByteBuffer;
import java.nio.ByteOrder;
import java.nio.ShortBuffer;

/* loaded from: classes.dex */
public final class SonicAudioProcessor implements AudioProcessor {
    long inputBytes;
    private boolean inputEnded;
    long outputBytes;
    private Sonic sonic;
    float speed = 1.0f;
    private float pitch = 1.0f;
    private int channelCount = -1;
    int sampleRateHz = -1;
    int outputSampleRateHz = -1;
    private ByteBuffer buffer = EMPTY_BUFFER;
    private ShortBuffer shortBuffer = this.buffer.asShortBuffer();
    private ByteBuffer outputBuffer = EMPTY_BUFFER;
    private int pendingOutputSampleRateHz = -1;

    @Override // com.oculus.android.exoplayer2.audio.AudioProcessor
    public final int getOutputEncoding() {
        return 2;
    }

    public final float setSpeed(float f) {
        this.speed = Util.constrainValue(f, 0.1f, 8.0f);
        return this.speed;
    }

    public final float setPitch(float f) {
        this.pitch = Util.constrainValue(f, 0.1f, 8.0f);
        return f;
    }

    @Override // com.oculus.android.exoplayer2.audio.AudioProcessor
    public final boolean configure(int i, int i2, int i3) throws AudioProcessor.UnhandledFormatException {
        if (i3 != 2) {
            throw new AudioProcessor.UnhandledFormatException(i, i2, i3);
        }
        int i4 = this.pendingOutputSampleRateHz;
        if (i4 == -1) {
            i4 = i;
        }
        if (this.sampleRateHz == i && this.channelCount == i2 && this.outputSampleRateHz == i4) {
            return false;
        }
        this.sampleRateHz = i;
        this.channelCount = i2;
        this.outputSampleRateHz = i4;
        return true;
    }

    @Override // com.oculus.android.exoplayer2.audio.AudioProcessor
    public final boolean isActive() {
        return Math.abs(this.speed - 1.0f) >= 0.01f || Math.abs(this.pitch - 1.0f) >= 0.01f || this.outputSampleRateHz != this.sampleRateHz;
    }

    @Override // com.oculus.android.exoplayer2.audio.AudioProcessor
    public final int getOutputChannelCount() {
        return this.channelCount;
    }

    @Override // com.oculus.android.exoplayer2.audio.AudioProcessor
    public final int getOutputSampleRateHz() {
        return this.outputSampleRateHz;
    }

    @Override // com.oculus.android.exoplayer2.audio.AudioProcessor
    public final void queueInput(ByteBuffer byteBuffer) {
        if (byteBuffer.hasRemaining()) {
            ShortBuffer shortBufferAsShortBuffer = byteBuffer.asShortBuffer();
            int iRemaining = byteBuffer.remaining();
            this.inputBytes += iRemaining;
            Sonic sonic = this.sonic;
            int iRemaining2 = shortBufferAsShortBuffer.remaining() / sonic.numChannels;
            int i = sonic.numChannels * iRemaining2 * 2;
            sonic.enlargeInputBufferIfNeeded(iRemaining2);
            shortBufferAsShortBuffer.get(sonic.inputBuffer, sonic.numInputSamples * sonic.numChannels, i / 2);
            sonic.numInputSamples += iRemaining2;
            sonic.processStreamInput();
            byteBuffer.position(byteBuffer.position() + iRemaining);
        }
        int i2 = this.sonic.numOutputSamples * this.channelCount * 2;
        if (i2 > 0) {
            if (this.buffer.capacity() < i2) {
                this.buffer = ByteBuffer.allocateDirect(i2).order(ByteOrder.nativeOrder());
                this.shortBuffer = this.buffer.asShortBuffer();
            } else {
                this.buffer.clear();
                this.shortBuffer.clear();
            }
            Sonic sonic2 = this.sonic;
            ShortBuffer shortBuffer = this.shortBuffer;
            int iMin = Math.min(shortBuffer.remaining() / sonic2.numChannels, sonic2.numOutputSamples);
            shortBuffer.put(sonic2.outputBuffer, 0, sonic2.numChannels * iMin);
            sonic2.numOutputSamples -= iMin;
            System.arraycopy(sonic2.outputBuffer, iMin * sonic2.numChannels, sonic2.outputBuffer, 0, sonic2.numOutputSamples * sonic2.numChannels);
            this.outputBytes += i2;
            this.buffer.limit(i2);
            this.outputBuffer = this.buffer;
        }
    }

    @Override // com.oculus.android.exoplayer2.audio.AudioProcessor
    public final void queueEndOfStream() {
        Sonic sonic = this.sonic;
        int i = sonic.numInputSamples;
        int i2 = sonic.numOutputSamples + ((int) ((((i / (sonic.speed / sonic.pitch)) + sonic.numPitchSamples) / (sonic.rate * sonic.pitch)) + 0.5f));
        sonic.enlargeInputBufferIfNeeded((sonic.maxRequired * 2) + i);
        for (int i3 = 0; i3 < sonic.maxRequired * 2 * sonic.numChannels; i3++) {
            sonic.inputBuffer[(sonic.numChannels * i) + i3] = 0;
        }
        sonic.numInputSamples += sonic.maxRequired * 2;
        sonic.processStreamInput();
        if (sonic.numOutputSamples > i2) {
            sonic.numOutputSamples = i2;
        }
        sonic.numInputSamples = 0;
        sonic.remainingInputToCopy = 0;
        sonic.numPitchSamples = 0;
        this.inputEnded = true;
    }

    @Override // com.oculus.android.exoplayer2.audio.AudioProcessor
    public final ByteBuffer getOutput() {
        ByteBuffer byteBuffer = this.outputBuffer;
        this.outputBuffer = EMPTY_BUFFER;
        return byteBuffer;
    }

    @Override // com.oculus.android.exoplayer2.audio.AudioProcessor
    public final boolean isEnded() {
        if (!this.inputEnded) {
            return false;
        }
        Sonic sonic = this.sonic;
        return sonic == null || sonic.numOutputSamples == 0;
    }

    @Override // com.oculus.android.exoplayer2.audio.AudioProcessor
    public final void flush() {
        this.sonic = new Sonic(this.sampleRateHz, this.channelCount, this.speed, this.pitch, this.outputSampleRateHz);
        this.outputBuffer = EMPTY_BUFFER;
        this.inputBytes = 0L;
        this.outputBytes = 0L;
        this.inputEnded = false;
    }

    @Override // com.oculus.android.exoplayer2.audio.AudioProcessor
    public final void reset() {
        this.sonic = null;
        this.buffer = EMPTY_BUFFER;
        this.shortBuffer = this.buffer.asShortBuffer();
        this.outputBuffer = EMPTY_BUFFER;
        this.channelCount = -1;
        this.sampleRateHz = -1;
        this.outputSampleRateHz = -1;
        this.inputBytes = 0L;
        this.outputBytes = 0L;
        this.inputEnded = false;
        this.pendingOutputSampleRateHz = -1;
    }
}
