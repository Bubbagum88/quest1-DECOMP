package com.facebook.cameracore.audio.encoder;

import android.annotation.TargetApi;
import android.media.MediaCodec;
import android.media.MediaFormat;
import android.os.Handler;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.onecamera.modules.recording.audio.AudioRecordingTrack;
import java.nio.ByteBuffer;
import javax.annotation.Nullable;

@TargetApi(23)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class AsyncAudioEncoder extends AbstractAudioEncoder {
    @Override // com.facebook.cameracore.audio.encoder.AbstractAudioEncoder
    public final void startSubclass() {
    }

    @Override // com.facebook.cameracore.audio.encoder.AbstractAudioEncoder
    public final void stopSubclass() {
    }

    public class MediaCodecCallback extends MediaCodec.Callback {
        public MediaCodecCallback() {
        }

        @Override // android.media.MediaCodec.Callback
        public void onError(MediaCodec mediaCodec, MediaCodec.CodecException codecException) {
            AsyncAudioEncoder.this.mCallback.onError(codecException);
        }

        @Override // android.media.MediaCodec.Callback
        public void onInputBufferAvailable(MediaCodec mediaCodec, int i) {
            AsyncAudioEncoder.this.onInputBufferAvailableInternal(mediaCodec, i);
        }

        @Override // android.media.MediaCodec.Callback
        public void onOutputBufferAvailable(MediaCodec mediaCodec, int i, MediaCodec.BufferInfo bufferInfo) {
            AsyncAudioEncoder.this.onOutputBufferAvailableInternal(mediaCodec, i, bufferInfo);
        }

        @Override // android.media.MediaCodec.Callback
        public void onOutputFormatChanged(MediaCodec mediaCodec, MediaFormat mediaFormat) {
            AsyncAudioEncoder.this.mOutputMediaFormat = mediaFormat;
        }
    }

    public AsyncAudioEncoder(AudioEncoderConfig audioEncoderConfig, AudioRecordingTrack.AudioEncoderCallback audioEncoderCallback, Handler handler, AudioRecordingTrack.AnonymousClass5.AnonymousClass1 anonymousClass1) {
        super(audioEncoderConfig, audioEncoderCallback, handler, anonymousClass1);
    }

    @Override // com.facebook.cameracore.audio.encoder.AbstractAudioEncoder
    @Nullable
    public final ByteBuffer getInputBuffer(MediaCodec mediaCodec, int i) {
        return mediaCodec.getInputBuffer(i);
    }

    @Override // com.facebook.cameracore.audio.encoder.AbstractAudioEncoder
    @Nullable
    public final ByteBuffer getOutputBuffer(MediaCodec mediaCodec, int i) {
        return mediaCodec.getOutputBuffer(i);
    }

    @Override // com.facebook.cameracore.audio.encoder.AbstractAudioEncoder
    public final void prepareSubclass() {
        MediaCodec mediaCodec = this.mMediaCodec;
        if (mediaCodec != null) {
            mediaCodec.setCallback(new MediaCodecCallback(), this.mEncoderHandler);
        }
    }
}
