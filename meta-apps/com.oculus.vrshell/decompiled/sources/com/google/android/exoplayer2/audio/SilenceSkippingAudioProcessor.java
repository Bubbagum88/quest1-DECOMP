package com.google.android.exoplayer2.audio;

import com.google.android.exoplayer2.audio.AudioProcessor;
import com.google.android.exoplayer2.util.Util;
import java.nio.ByteBuffer;

/* loaded from: classes.dex */
public final class SilenceSkippingAudioProcessor extends BaseAudioProcessor {
    private int bytesPerFrame;
    boolean enabled;
    private boolean hasOutputNoise;
    private int maybeSilenceBufferSize;
    private int paddingSize;
    long skippedFrames;
    private int state;
    private byte[] maybeSilenceBuffer = Util.EMPTY_BYTE_ARRAY;
    private byte[] paddingBuffer = Util.EMPTY_BYTE_ARRAY;

    @Override // com.google.android.exoplayer2.audio.BaseAudioProcessor
    public final AudioProcessor.AudioFormat onConfigure(AudioProcessor.AudioFormat audioFormat) throws AudioProcessor.UnhandledAudioFormatException {
        if (audioFormat.encoding == 2) {
            return this.enabled ? audioFormat : AudioProcessor.AudioFormat.NOT_SET;
        }
        throw new AudioProcessor.UnhandledAudioFormatException(audioFormat);
    }

    @Override // com.google.android.exoplayer2.audio.BaseAudioProcessor, com.google.android.exoplayer2.audio.AudioProcessor
    public final boolean isActive() {
        return this.enabled;
    }

    @Override // com.google.android.exoplayer2.audio.AudioProcessor
    public final void queueInput(ByteBuffer byteBuffer) {
        int iPosition;
        while (byteBuffer.hasRemaining() && !hasPendingOutput()) {
            int i = this.state;
            if (i == 0) {
                int iLimit = byteBuffer.limit();
                byteBuffer.limit(Math.min(iLimit, byteBuffer.position() + this.maybeSilenceBuffer.length));
                int iLimit2 = byteBuffer.limit() - 1;
                while (true) {
                    if (iLimit2 >= byteBuffer.position()) {
                        if (Math.abs((int) byteBuffer.get(iLimit2)) > 4) {
                            int i2 = this.bytesPerFrame;
                            iPosition = ((iLimit2 / i2) * i2) + i2;
                            break;
                        }
                        iLimit2 -= 2;
                    } else {
                        iPosition = byteBuffer.position();
                        break;
                    }
                }
                if (iPosition == byteBuffer.position()) {
                    this.state = 1;
                } else {
                    byteBuffer.limit(iPosition);
                    int iRemaining = byteBuffer.remaining();
                    replaceOutputBuffer(iRemaining).put(byteBuffer).flip();
                    if (iRemaining > 0) {
                        this.hasOutputNoise = true;
                    }
                }
                byteBuffer.limit(iLimit);
            } else if (i == 1) {
                int iLimit3 = byteBuffer.limit();
                int iFindNoisePosition = findNoisePosition(byteBuffer);
                int iPosition2 = iFindNoisePosition - byteBuffer.position();
                byte[] bArr = this.maybeSilenceBuffer;
                int length = bArr.length;
                int i3 = this.maybeSilenceBufferSize;
                int i4 = length - i3;
                if (iFindNoisePosition < iLimit3 && iPosition2 < i4) {
                    output(bArr, i3);
                    this.maybeSilenceBufferSize = 0;
                    this.state = 0;
                } else {
                    int iMin = Math.min(iPosition2, i4);
                    byteBuffer.limit(byteBuffer.position() + iMin);
                    byteBuffer.get(this.maybeSilenceBuffer, this.maybeSilenceBufferSize, iMin);
                    this.maybeSilenceBufferSize += iMin;
                    int i5 = this.maybeSilenceBufferSize;
                    byte[] bArr2 = this.maybeSilenceBuffer;
                    if (i5 == bArr2.length) {
                        if (this.hasOutputNoise) {
                            output(bArr2, this.paddingSize);
                            this.skippedFrames += (this.maybeSilenceBufferSize - (this.paddingSize * 2)) / this.bytesPerFrame;
                        } else {
                            this.skippedFrames += (i5 - this.paddingSize) / this.bytesPerFrame;
                        }
                        updatePaddingBuffer(byteBuffer, this.maybeSilenceBuffer, this.maybeSilenceBufferSize);
                        this.maybeSilenceBufferSize = 0;
                        this.state = 2;
                    }
                    byteBuffer.limit(iLimit3);
                }
            } else {
                if (i != 2) {
                    throw new IllegalStateException();
                }
                int iLimit4 = byteBuffer.limit();
                int iFindNoisePosition2 = findNoisePosition(byteBuffer);
                byteBuffer.limit(iFindNoisePosition2);
                this.skippedFrames += byteBuffer.remaining() / this.bytesPerFrame;
                updatePaddingBuffer(byteBuffer, this.paddingBuffer, this.paddingSize);
                if (iFindNoisePosition2 < iLimit4) {
                    output(this.paddingBuffer, this.paddingSize);
                    this.state = 0;
                    byteBuffer.limit(iLimit4);
                }
            }
        }
    }

    @Override // com.google.android.exoplayer2.audio.BaseAudioProcessor
    protected final void onQueueEndOfStream() {
        int i = this.maybeSilenceBufferSize;
        if (i > 0) {
            output(this.maybeSilenceBuffer, i);
        }
        if (this.hasOutputNoise) {
            return;
        }
        this.skippedFrames += this.paddingSize / this.bytesPerFrame;
    }

    @Override // com.google.android.exoplayer2.audio.BaseAudioProcessor
    protected final void onFlush() {
        if (this.enabled) {
            this.bytesPerFrame = this.inputAudioFormat.bytesPerFrame;
            int iDurationUsToFrames = durationUsToFrames(150000L) * this.bytesPerFrame;
            if (this.maybeSilenceBuffer.length != iDurationUsToFrames) {
                this.maybeSilenceBuffer = new byte[iDurationUsToFrames];
            }
            this.paddingSize = durationUsToFrames(20000L) * this.bytesPerFrame;
            int length = this.paddingBuffer.length;
            int i = this.paddingSize;
            if (length != i) {
                this.paddingBuffer = new byte[i];
            }
        }
        this.state = 0;
        this.skippedFrames = 0L;
        this.maybeSilenceBufferSize = 0;
        this.hasOutputNoise = false;
    }

    @Override // com.google.android.exoplayer2.audio.BaseAudioProcessor
    protected final void onReset() {
        this.enabled = false;
        this.paddingSize = 0;
        this.maybeSilenceBuffer = Util.EMPTY_BYTE_ARRAY;
        this.paddingBuffer = Util.EMPTY_BYTE_ARRAY;
    }

    private void output(byte[] bArr, int i) {
        replaceOutputBuffer(i).put(bArr, 0, i).flip();
        if (i > 0) {
            this.hasOutputNoise = true;
        }
    }

    private void updatePaddingBuffer(ByteBuffer byteBuffer, byte[] bArr, int i) {
        int iMin = Math.min(byteBuffer.remaining(), this.paddingSize);
        int i2 = this.paddingSize - iMin;
        System.arraycopy(bArr, i - i2, this.paddingBuffer, 0, i2);
        byteBuffer.position(byteBuffer.limit() - iMin);
        byteBuffer.get(this.paddingBuffer, i2, iMin);
    }

    private int durationUsToFrames(long j) {
        return (int) ((j * this.inputAudioFormat.sampleRate) / 1000000);
    }

    private int findNoisePosition(ByteBuffer byteBuffer) {
        for (int iPosition = byteBuffer.position() + 1; iPosition < byteBuffer.limit(); iPosition += 2) {
            if (Math.abs((int) byteBuffer.get(iPosition)) > 4) {
                int i = this.bytesPerFrame;
                return i * (iPosition / i);
            }
        }
        return byteBuffer.limit();
    }
}
