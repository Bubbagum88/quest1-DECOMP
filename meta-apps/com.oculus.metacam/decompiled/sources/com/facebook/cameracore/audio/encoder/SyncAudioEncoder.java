package com.facebook.cameracore.audio.encoder;

import android.annotation.TargetApi;
import android.media.MediaCodec;
import android.os.Handler;
import com.facebook.cameracore.audio.common.AudioUtils;
import com.facebook.cameracore.audio.encoder.AudioEncoder;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.onecamera.modules.recording.audio.AudioRecordingTrack;
import java.io.IOException;
import java.nio.ByteBuffer;
import javax.annotation.Nullable;
import org.webrtc.EglBase14Impl;

@TargetApi(EglBase14Impl.EGLExt_SDK_VERSION)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class SyncAudioEncoder extends AbstractAudioEncoder {
    public final long mBufferNotFilledRetryDelayMs;
    public final Runnable mEncodingRunnable;

    @Override // com.facebook.cameracore.audio.encoder.AbstractAudioEncoder
    public final void prepareSubclass() {
    }

    public SyncAudioEncoder(AudioEncoderConfig audioEncoderConfig, AudioRecordingTrack.AudioEncoderCallback audioEncoderCallback, Handler handler, AudioRecordingTrack.AnonymousClass5.AnonymousClass1 anonymousClass1) {
        super(audioEncoderConfig, audioEncoderCallback, handler, anonymousClass1);
        this.mEncodingRunnable = new Runnable() { // from class: com.facebook.cameracore.audio.encoder.SyncAudioEncoder.1
            @Override // java.lang.Runnable
            public void run() {
                MediaCodec mediaCodec;
                SyncAudioEncoder syncAudioEncoder = SyncAudioEncoder.this;
                if (syncAudioEncoder.mState != AudioEncoder.State.STARTED || (mediaCodec = syncAudioEncoder.mMediaCodec) == null) {
                    return;
                }
                try {
                    int dequeueInputBuffer = mediaCodec.dequeueInputBuffer(syncAudioEncoder.mAudioEncoderConfig.dequeueInputBufferTimeoutMs);
                    r4 = dequeueInputBuffer >= 0 ? syncAudioEncoder.onInputBufferAvailableInternal(syncAudioEncoder.mMediaCodec, dequeueInputBuffer) : 1;
                    SyncAudioEncoder.processOutputBuffers(syncAudioEncoder, syncAudioEncoder.mMediaCodec);
                } catch (Exception e) {
                    syncAudioEncoder.mCallback.onError(e);
                }
                syncAudioEncoder.mEncoderHandler.postDelayed(syncAudioEncoder.mEncodingRunnable, r4 == 0 ? 0L : syncAudioEncoder.mBufferNotFilledRetryDelayMs);
            }
        };
        this.mBufferNotFilledRetryDelayMs = (AudioUtils.getDurationUs(audioEncoderConfig.bufferSize, audioEncoderConfig.pcmEncoding, audioEncoderConfig.sampleRate, audioEncoderConfig.channelCount) / 1000) / 2;
    }

    @Override // com.facebook.cameracore.audio.encoder.AbstractAudioEncoder
    @Nullable
    public final ByteBuffer getInputBuffer(MediaCodec mediaCodec, int i) {
        ByteBuffer byteBuffer = mediaCodec.getInputBuffers()[i];
        byteBuffer.clear();
        return byteBuffer;
    }

    @Override // com.facebook.cameracore.audio.encoder.AbstractAudioEncoder
    @Nullable
    public final ByteBuffer getOutputBuffer(MediaCodec mediaCodec, int i) {
        return mediaCodec.getOutputBuffers()[i];
    }

    public static void processOutputBuffers(SyncAudioEncoder syncAudioEncoder, MediaCodec mediaCodec) {
        try {
            if (syncAudioEncoder.mAudioBufferInfo == null) {
                syncAudioEncoder.mCallback.onError(new IllegalStateException("Unexpected null audio buffer info while attempting to process output buffers"));
                return;
            }
            while (true) {
                int dequeueOutputBuffer = mediaCodec.dequeueOutputBuffer(syncAudioEncoder.mAudioBufferInfo, 0L);
                MediaCodec.BufferInfo bufferInfo = syncAudioEncoder.mAudioBufferInfo;
                if (bufferInfo.size <= 0 && (bufferInfo.flags & 4) != 0) {
                    mediaCodec.releaseOutputBuffer(dequeueOutputBuffer, false);
                    return;
                }
                if (dequeueOutputBuffer == -1) {
                    return;
                }
                if (dequeueOutputBuffer != -3) {
                    if (dequeueOutputBuffer == -2) {
                        syncAudioEncoder.mOutputMediaFormat = mediaCodec.getOutputFormat();
                    } else if (dequeueOutputBuffer >= 0) {
                        syncAudioEncoder.onOutputBufferAvailableInternal(mediaCodec, dequeueOutputBuffer, bufferInfo);
                    } else {
                        syncAudioEncoder.mCallback.onError(new IOException(String.format(null, "unexpected result from encoder.dequeueOutputBuffer: %d", Integer.valueOf(dequeueOutputBuffer))));
                        return;
                    }
                }
            }
        } catch (Exception e) {
            syncAudioEncoder.mCallback.onError(e);
        }
    }

    @Override // com.facebook.cameracore.audio.encoder.AbstractAudioEncoder
    public final void startSubclass() {
        this.mEncoderHandler.post(this.mEncodingRunnable);
    }

    @Override // com.facebook.cameracore.audio.encoder.AbstractAudioEncoder
    public final void stopSubclass() {
        if (this.mMediaCodec == null || this.mState != AudioEncoder.State.STARTED) {
            return;
        }
        processOutputBuffers(this, this.mMediaCodec);
    }
}
