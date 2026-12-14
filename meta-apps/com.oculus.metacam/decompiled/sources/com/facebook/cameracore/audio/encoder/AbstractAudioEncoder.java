package com.facebook.cameracore.audio.encoder;

import android.annotation.TargetApi;
import android.media.MediaCodec;
import android.media.MediaFormat;
import android.os.Handler;
import com.facebook.cameracore.audio.encoder.AudioEncoder;
import com.facebook.cameracore.common.StateCallback;
import com.facebook.cameracore.common.StateCallbackNotifier;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.onecamera.modules.recording.audio.AudioRecordingTrack;
import com.facebook.onecamera.utils.MediaCodecFactory;
import com.facebook.proxygen.TraceFieldType;
import java.io.IOException;
import java.nio.ByteBuffer;
import java.util.Map;
import javax.annotation.Nullable;
import org.webrtc.EglBase14Impl;

@TargetApi(EglBase14Impl.EGLExt_SDK_VERSION)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class AbstractAudioEncoder implements AudioEncoder {
    public static final String TAG = "AbstractAudioEncoder";
    public final AudioRecordingTrack.AnonymousClass5.AnonymousClass1 mAudioBufferFillerProvider;

    @Nullable
    public MediaCodec.BufferInfo mAudioBufferInfo;
    public final AudioEncoderConfig mAudioEncoderConfig;
    public final AudioRecordingTrack.AudioEncoderCallback mCallback;
    public final Handler mEncoderHandler;

    @Nullable
    public MediaCodec mMediaCodec;

    @Nullable
    public MediaFormat mOutputMediaFormat;
    public volatile AudioEncoder.State mState = AudioEncoder.State.STOPPED;

    @Nullable
    public abstract ByteBuffer getInputBuffer(MediaCodec mediaCodec, int i);

    @Nullable
    public abstract ByteBuffer getOutputBuffer(MediaCodec mediaCodec, int i);

    public abstract void prepareSubclass();

    public abstract void startSubclass();

    public abstract void stopSubclass();

    public AbstractAudioEncoder(AudioEncoderConfig audioEncoderConfig, AudioRecordingTrack.AudioEncoderCallback audioEncoderCallback, Handler handler, AudioRecordingTrack.AnonymousClass5.AnonymousClass1 anonymousClass1) {
        this.mAudioEncoderConfig = audioEncoderConfig;
        this.mCallback = audioEncoderCallback;
        this.mEncoderHandler = handler;
        this.mAudioBufferFillerProvider = anonymousClass1;
        BLog.i(TAG, "ctor %s", audioEncoderConfig.toString());
    }

    @Override // com.facebook.cameracore.audio.encoder.AudioEncoder
    public /* synthetic */ void getDebugInfo(Map<String, String> map) {
    }

    public static MediaFormat getMediaFormat(AudioEncoderConfig audioEncoderConfig, boolean z) {
        MediaFormat createAudioFormat = MediaFormat.createAudioFormat("audio/mp4a-latm", audioEncoderConfig.sampleRate, audioEncoderConfig.channelCount);
        createAudioFormat.setInteger("aac-profile", 1);
        createAudioFormat.setInteger(TraceFieldType.Bitrate, audioEncoderConfig.bitRate);
        if (z) {
            createAudioFormat.setInteger("max-input-size", 0);
        } else {
            int i = audioEncoderConfig.bufferSize;
            if (i > 0) {
                createAudioFormat.setInteger("max-input-size", i);
            }
        }
        createAudioFormat.setInteger("pcm-encoding", audioEncoderConfig.pcmEncoding);
        return createAudioFormat;
    }

    @Override // com.facebook.onecamera.modules.recording.common.MediaFormatProvider
    @Nullable
    public MediaFormat getOutputMediaFormat() {
        return this.mOutputMediaFormat;
    }

    @Override // com.facebook.cameracore.audio.encoder.AudioEncoder
    public void inputData(byte[] bArr, int i, long j) {
        throw new UnsupportedOperationException();
    }

    public static void internalAsyncStop(AbstractAudioEncoder abstractAudioEncoder, StateCallback stateCallback, Handler handler) {
        try {
            try {
                abstractAudioEncoder.stopSubclass();
                if (abstractAudioEncoder.mMediaCodec != null) {
                    if (abstractAudioEncoder.mState == AudioEncoder.State.STARTED) {
                        abstractAudioEncoder.mMediaCodec.stop();
                    }
                    abstractAudioEncoder.mMediaCodec.release();
                }
                abstractAudioEncoder.mState = AudioEncoder.State.STOPPED;
                abstractAudioEncoder.mMediaCodec = null;
                abstractAudioEncoder.mAudioBufferInfo = null;
                abstractAudioEncoder.mOutputMediaFormat = null;
                StateCallbackNotifier.notifySuccess(stateCallback, handler);
            } catch (Exception e) {
                StateCallbackNotifier.notifyError(stateCallback, handler, e);
                abstractAudioEncoder.mState = AudioEncoder.State.STOPPED;
                abstractAudioEncoder.mMediaCodec = null;
                abstractAudioEncoder.mAudioBufferInfo = null;
                abstractAudioEncoder.mOutputMediaFormat = null;
            }
        } catch (Throwable th) {
            abstractAudioEncoder.mState = AudioEncoder.State.STOPPED;
            abstractAudioEncoder.mMediaCodec = null;
            abstractAudioEncoder.mAudioBufferInfo = null;
            abstractAudioEncoder.mOutputMediaFormat = null;
            throw th;
        }
    }

    private boolean isCodecRunning(MediaCodec mediaCodec) {
        return this.mState == AudioEncoder.State.STARTED && this.mMediaCodec == mediaCodec && mediaCodec != null;
    }

    public int onInputBufferAvailableInternal(MediaCodec mediaCodec, int i) {
        if (isCodecRunning(mediaCodec)) {
            ByteBuffer inputBuffer = getInputBuffer(mediaCodec, i);
            if (inputBuffer != null) {
                try {
                    InputBufferImpl inputBufferImpl = new InputBufferImpl(mediaCodec, i, inputBuffer);
                    try {
                        if (this.mState == AudioEncoder.State.STARTED && 0 != 0) {
                            throw new NullPointerException("onInputBufferReady");
                        }
                        inputBufferImpl.close();
                        return 1;
                    } catch (Throwable th) {
                        try {
                            inputBufferImpl.close();
                        } catch (Throwable unused) {
                        }
                        throw th;
                    }
                } catch (Exception e) {
                    this.mCallback.onError(e);
                    return 1;
                }
            }
            this.mCallback.onError(new IOException(String.format(null, "encoderInputBuffer : %d was null", Integer.valueOf(i))));
        }
        return 1;
    }

    public void onOutputBufferAvailableInternal(MediaCodec mediaCodec, int i, MediaCodec.BufferInfo bufferInfo) {
        if (isCodecRunning(mediaCodec)) {
            BLog.d(TAG, "onOutputBufferAvailable, flags = %d, offset = %d, presentationTimeUs = %d, size = %d", Integer.valueOf(bufferInfo.flags), Integer.valueOf(bufferInfo.offset), Long.valueOf(bufferInfo.presentationTimeUs), Integer.valueOf(bufferInfo.size));
            ByteBuffer outputBuffer = getOutputBuffer(mediaCodec, i);
            if (outputBuffer != null) {
                try {
                    outputBuffer.position(bufferInfo.offset).limit(bufferInfo.size);
                    this.mCallback.onDataAvailable(outputBuffer, bufferInfo);
                    return;
                } finally {
                    mediaCodec.releaseOutputBuffer(i, false);
                }
            }
            this.mCallback.onError(new IOException(String.format(null, "encoderOutputBuffer : %d was null", Integer.valueOf(i))));
        }
    }

    @Override // com.facebook.cameracore.audio.encoder.AudioEncoder
    public void prepare(final StateCallback stateCallback, final Handler handler) {
        this.mAudioBufferInfo = new MediaCodec.BufferInfo();
        this.mEncoderHandler.post(new Runnable() { // from class: com.facebook.cameracore.audio.encoder.AbstractAudioEncoder.1
            @Override // java.lang.Runnable
            public void run() {
                AbstractAudioEncoder abstractAudioEncoder = AbstractAudioEncoder.this;
                StateCallback stateCallback2 = stateCallback;
                Handler handler2 = handler;
                if (abstractAudioEncoder.mState != AudioEncoder.State.STOPPED) {
                    StateCallbackNotifier.notifyError(stateCallback2, handler2, new IllegalStateException("Must only call prepare() on a stopped AudioEncoder. Current state is: " + abstractAudioEncoder.mState));
                    return;
                }
                try {
                    try {
                        abstractAudioEncoder.mMediaCodec = MediaCodecFactory.getEncodingMediaCodec("audio/mp4a-latm", AbstractAudioEncoder.getMediaFormat(abstractAudioEncoder.mAudioEncoderConfig, false), null);
                    } catch (Exception unused) {
                        abstractAudioEncoder.mMediaCodec = MediaCodecFactory.getEncodingMediaCodec("audio/mp4a-latm", AbstractAudioEncoder.getMediaFormat(abstractAudioEncoder.mAudioEncoderConfig, true), null);
                    }
                    abstractAudioEncoder.prepareSubclass();
                    abstractAudioEncoder.mState = AudioEncoder.State.PREPARED;
                    StateCallbackNotifier.notifySuccess(stateCallback2, handler2);
                } catch (Exception e) {
                    StateCallbackNotifier.notifyError(stateCallback2, handler2, e);
                }
            }
        });
    }

    @Override // com.facebook.cameracore.audio.encoder.AudioEncoder
    public void start(final StateCallback stateCallback, final Handler handler) {
        this.mEncoderHandler.post(new Runnable() { // from class: com.facebook.cameracore.audio.encoder.AbstractAudioEncoder.2
            @Override // java.lang.Runnable
            public void run() {
                AbstractAudioEncoder abstractAudioEncoder = AbstractAudioEncoder.this;
                StateCallback stateCallback2 = stateCallback;
                Handler handler2 = handler;
                if (abstractAudioEncoder.mState != AudioEncoder.State.PREPARED) {
                    StateCallbackNotifier.notifyError(stateCallback2, handler2, new IllegalStateException("prepare() must be called before starting audio encoding. Current state is: " + abstractAudioEncoder.mState));
                    return;
                }
                try {
                    MediaCodec mediaCodec = abstractAudioEncoder.mMediaCodec;
                    if (mediaCodec != null) {
                        mediaCodec.start();
                        abstractAudioEncoder.mState = AudioEncoder.State.STARTED;
                        abstractAudioEncoder.startSubclass();
                        StateCallbackNotifier.notifySuccess(stateCallback2, handler2);
                        return;
                    }
                    StateCallbackNotifier.notifyError(stateCallback2, handler2, new IllegalStateException("Unexpected null MediaCodec during start"));
                } catch (Exception e) {
                    StateCallbackNotifier.notifyError(stateCallback2, handler2, e);
                }
            }
        });
    }

    @Override // com.facebook.cameracore.audio.encoder.AudioEncoder
    public void stop(final StateCallback stateCallback, final Handler handler) {
        this.mEncoderHandler.post(new Runnable() { // from class: com.facebook.cameracore.audio.encoder.AbstractAudioEncoder.3
            @Override // java.lang.Runnable
            public void run() {
                AbstractAudioEncoder.internalAsyncStop(AbstractAudioEncoder.this, stateCallback, handler);
            }
        });
    }
}
