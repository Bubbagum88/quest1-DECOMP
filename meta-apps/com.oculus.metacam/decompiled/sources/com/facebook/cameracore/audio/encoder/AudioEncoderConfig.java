package com.facebook.cameracore.audio.encoder;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Arrays;
import javax.annotation.Nullable;
import org.webrtc.CameraCapturer;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class AudioEncoderConfig {
    public final int bitRate = 64000;
    public final int bufferSize;
    public final int channelCount;
    public final int dequeueInputBufferTimeoutMs;
    public final int endOfStreamDequeueOutputBufferTimeoutUs;
    public final int maxTryAgainLaterRetries;
    public final int pcmEncoding;
    public final int sampleRate;

    public static class Builder {
        public int mSampleRate = 44100;
        public int mChannelCount = 1;
        public int mBufferSize = -1;
        public int mPcmEncoding = 2;
        public int mDequeueInputBufferTimeoutMs = -1;
        public int mEndOfStreamDequeueOutputBufferTimeoutUs = CameraCapturer.OPEN_CAMERA_TIMEOUT;
        public int mMaxTryAgainLaterRetries = 200;
    }

    public AudioEncoderConfig(Builder builder) {
        this.sampleRate = builder.mSampleRate;
        this.channelCount = builder.mChannelCount;
        this.bufferSize = builder.mBufferSize;
        this.pcmEncoding = builder.mPcmEncoding;
        this.dequeueInputBufferTimeoutMs = builder.mDequeueInputBufferTimeoutMs;
        this.endOfStreamDequeueOutputBufferTimeoutUs = builder.mEndOfStreamDequeueOutputBufferTimeoutUs;
        this.maxTryAgainLaterRetries = builder.mMaxTryAgainLaterRetries;
    }

    public boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || getClass() != obj.getClass()) {
            return false;
        }
        AudioEncoderConfig audioEncoderConfig = (AudioEncoderConfig) obj;
        return this.bitRate == audioEncoderConfig.bitRate && this.sampleRate == audioEncoderConfig.sampleRate && this.channelCount == audioEncoderConfig.channelCount && this.bufferSize == audioEncoderConfig.bufferSize && this.pcmEncoding == audioEncoderConfig.pcmEncoding && this.dequeueInputBufferTimeoutMs == audioEncoderConfig.dequeueInputBufferTimeoutMs && this.endOfStreamDequeueOutputBufferTimeoutUs == audioEncoderConfig.endOfStreamDequeueOutputBufferTimeoutUs && this.maxTryAgainLaterRetries == audioEncoderConfig.maxTryAgainLaterRetries;
    }

    public int hashCode() {
        return Arrays.hashCode(new Object[]{Integer.valueOf(this.bitRate), Integer.valueOf(this.sampleRate), Integer.valueOf(this.channelCount), Integer.valueOf(this.bufferSize), Integer.valueOf(this.pcmEncoding), Integer.valueOf(this.dequeueInputBufferTimeoutMs), Integer.valueOf(this.endOfStreamDequeueOutputBufferTimeoutUs), Integer.valueOf(this.maxTryAgainLaterRetries)});
    }

    public String toString() {
        return "AudioEncoderConfig{bitRate=" + this.bitRate + ", sampleRate=" + this.sampleRate + ", channelCount=" + this.channelCount + ", bufferSize=" + this.bufferSize + ", pcmEncoding=" + this.pcmEncoding + ", dequeueInputBufferTimeoutMs=" + this.dequeueInputBufferTimeoutMs + ", endOfStreamDequeueOutputBufferTimeoutUs=" + this.endOfStreamDequeueOutputBufferTimeoutUs + ", maxTryAgainLaterRetries=" + this.maxTryAgainLaterRetries + '}';
    }
}
