package com.facebook.cameracore.audio.encoder;

import android.annotation.TargetApi;
import android.media.MediaCodec;
import android.media.MediaFormat;
import android.os.Handler;
import android.os.Looper;
import com.facebook.cameracore.audio.common.InputBuffer;
import com.facebook.cameracore.audio.common.MethodCallsLogger;
import com.facebook.cameracore.audio.encoder.AudioEncoder;
import com.facebook.cameracore.common.StateCallback;
import com.facebook.cameracore.common.StateCallbackNotifier;
import com.facebook.debug.log.BLog;
import com.facebook.onecamera.modules.recording.audio.AudioRecordingTrack;
import com.facebook.onecamera.utils.MediaCodecFactory;
import com.facebook.proxygen.TraceFieldType;
import java.io.IOException;
import java.nio.ByteBuffer;
import java.util.Map;
import javax.annotation.Nullable;
import org.webrtc.EglBase14Impl;

@TargetApi(EglBase14Impl.EGLExt_SDK_VERSION)
/* loaded from: classes.dex */
public class AudioEncoderImpl implements AudioEncoder {
    public static final String TAG = "AudioEncoderImpl";
    public final AudioRecordingTrack.AnonymousClass5.AnonymousClass1 mAudioBufferFillerProvider;
    public MediaCodec.BufferInfo mAudioBufferInfo;
    public final AudioEncoderConfig mAudioEncoderConfig;
    public final AudioRecordingTrack.AudioEncoderCallback mCallback;
    public final boolean mEnableBufferOptimization;
    public final Handler mEncoderHandler;
    public MediaCodec mMediaCodec;
    public MediaFormat mOutputMediaFormat;
    public final boolean mSkipPassingCodecConfigFlagDownstream;
    public final MethodCallsLogger mMethodCallsLogger = new MethodCallsLogger();
    public final Runnable mEncodingRunnable = new Runnable() { // from class: com.facebook.cameracore.audio.encoder.AudioEncoderImpl.4
        /* JADX WARN: Finally extract failed */
        @Override // java.lang.Runnable
        public void run() {
            AudioEncoderImpl audioEncoderImpl = AudioEncoderImpl.this;
            if (audioEncoderImpl.mState == AudioEncoder.State.STARTED) {
                try {
                    InputBuffer dequeueInputBuffer = InputBufferImpl.dequeueInputBuffer(audioEncoderImpl.mMediaCodec, audioEncoderImpl.mAudioEncoderConfig.dequeueInputBufferTimeoutMs);
                    if (dequeueInputBuffer != null) {
                        try {
                            if (audioEncoderImpl.mState == AudioEncoder.State.STARTED && 0 != 0) {
                                throw new NullPointerException("onInputBufferReady");
                            }
                        } catch (Throwable th) {
                            try {
                                dequeueInputBuffer.close();
                            } catch (Throwable unused) {
                            }
                            throw th;
                        }
                    }
                    if (dequeueInputBuffer != null) {
                        dequeueInputBuffer.close();
                    }
                } catch (Exception e) {
                    audioEncoderImpl.mMethodCallsLogger.addMethodCall("rARe");
                    audioEncoderImpl.mCallback.onError(e);
                }
                audioEncoderImpl.mEncoderHandler.post(audioEncoderImpl.mEncodingRunnable);
            }
        }
    };
    public volatile AudioEncoder.State mState = AudioEncoder.State.STOPPED;

    public AudioEncoderImpl(AudioEncoderConfig audioEncoderConfig, AudioRecordingTrack.AudioEncoderCallback audioEncoderCallback, Handler handler, boolean z, AudioRecordingTrack.AnonymousClass5.AnonymousClass1 anonymousClass1, boolean z2) {
        this.mAudioEncoderConfig = audioEncoderConfig;
        this.mCallback = audioEncoderCallback;
        this.mEncoderHandler = handler;
        this.mAudioBufferFillerProvider = anonymousClass1;
        this.mEnableBufferOptimization = z;
        this.mSkipPassingCodecConfigFlagDownstream = z2;
        BLog.i(TAG, "ctor %s", audioEncoderConfig.toString());
        this.mMethodCallsLogger.addMethodCall("c");
    }

    @Override // com.facebook.cameracore.audio.encoder.AudioEncoder
    public void getDebugInfo(Map<String, String> map) {
        String snapshot = this.mMethodCallsLogger.snapshot();
        if (snapshot != null) {
            map.put("recording_audio_encoder_calls", snapshot);
        }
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
        int i2 = i;
        if (Looper.myLooper() == this.mEncoderHandler.getLooper()) {
            if (this.mState != AudioEncoder.State.STARTED) {
                return;
            }
            try {
                MethodCallsLogger methodCallsLogger = this.mMethodCallsLogger;
                methodCallsLogger.addMethodCall("idAE");
                e = null;
                if (i < 0) {
                    e = new IOException(String.format(null, "Failure to read input data, bytesRead=%d", Integer.valueOf(i)));
                    i2 = 0;
                }
                ByteBuffer[] inputBuffers = this.mMediaCodec.getInputBuffers();
                methodCallsLogger.addMethodCall("idAEdqb");
                int dequeueInputBuffer = this.mMediaCodec.dequeueInputBuffer(this.mAudioEncoderConfig.dequeueInputBufferTimeoutMs);
                methodCallsLogger.addMethodCall("idAEdqbs");
                if (dequeueInputBuffer >= 0) {
                    ByteBuffer byteBuffer = inputBuffers[dequeueInputBuffer];
                    byteBuffer.clear();
                    byteBuffer.put(bArr, 0, i2);
                    methodCallsLogger.addMethodCall("idAEqb");
                    this.mMediaCodec.queueInputBuffer(dequeueInputBuffer, 0, i2, j, 0);
                    methodCallsLogger.addMethodCall("idAEqbs");
                }
                processCodecOutput(false);
            } catch (Exception e) {
                e = e;
            } catch (Throwable th) {
                this.mMethodCallsLogger.addMethodCall("idAEs");
                throw th;
            }
            MethodCallsLogger methodCallsLogger2 = this.mMethodCallsLogger;
            methodCallsLogger2.addMethodCall("idAEs");
            if (e != null) {
                methodCallsLogger2.addMethodCall("idAEe2");
                this.mCallback.onError(e);
                return;
            }
            return;
        }
        this.mMethodCallsLogger.addMethodCall("idAEe1");
        throw new IllegalStateException("inputData must be invoked on the same thread as the other methods");
    }

    public static void internalAsyncStop(AudioEncoderImpl audioEncoderImpl, StateCallback stateCallback, Handler handler) {
        MethodCallsLogger methodCallsLogger = audioEncoderImpl.mMethodCallsLogger;
        methodCallsLogger.addMethodCall("sAEi");
        try {
            try {
                if (audioEncoderImpl.mMediaCodec != null) {
                    if (audioEncoderImpl.mState == AudioEncoder.State.STARTED) {
                        methodCallsLogger.addMethodCall("sAEdq");
                        int dequeueInputBuffer = audioEncoderImpl.mMediaCodec.dequeueInputBuffer(audioEncoderImpl.mAudioEncoderConfig.dequeueInputBufferTimeoutMs);
                        if (dequeueInputBuffer >= 0) {
                            methodCallsLogger.addMethodCall("sAEq");
                            audioEncoderImpl.mMediaCodec.queueInputBuffer(dequeueInputBuffer, 0, 0, 0L, 4);
                            methodCallsLogger.addMethodCall("sAEpT");
                            audioEncoderImpl.processCodecOutput(true);
                        } else {
                            methodCallsLogger.addMethodCall("sAEpF");
                            audioEncoderImpl.processCodecOutput(false);
                        }
                        audioEncoderImpl.mMediaCodec.stop();
                    }
                    audioEncoderImpl.mMediaCodec.release();
                }
                audioEncoderImpl.mState = AudioEncoder.State.STOPPED;
                audioEncoderImpl.mMediaCodec = null;
                audioEncoderImpl.mAudioBufferInfo = null;
                audioEncoderImpl.mOutputMediaFormat = null;
                methodCallsLogger.addMethodCall("sAEs");
                StateCallbackNotifier.notifySuccess(stateCallback, handler);
            } catch (Exception e) {
                methodCallsLogger.addMethodCall("sAEe");
                StateCallbackNotifier.notifyError(stateCallback, handler, e);
                audioEncoderImpl.mState = AudioEncoder.State.STOPPED;
                audioEncoderImpl.mMediaCodec = null;
                audioEncoderImpl.mAudioBufferInfo = null;
                audioEncoderImpl.mOutputMediaFormat = null;
            }
        } catch (Throwable th) {
            audioEncoderImpl.mState = AudioEncoder.State.STOPPED;
            audioEncoderImpl.mMediaCodec = null;
            audioEncoderImpl.mAudioBufferInfo = null;
            audioEncoderImpl.mOutputMediaFormat = null;
            throw th;
        }
    }

    @Override // com.facebook.cameracore.audio.encoder.AudioEncoder
    public void prepare(final StateCallback stateCallback, final Handler handler) {
        this.mMethodCallsLogger.addMethodCall("pAE");
        this.mAudioBufferInfo = new MediaCodec.BufferInfo();
        this.mEncoderHandler.post(new Runnable() { // from class: com.facebook.cameracore.audio.encoder.AudioEncoderImpl.1
            @Override // java.lang.Runnable
            public void run() {
                AudioEncoderImpl audioEncoderImpl = AudioEncoderImpl.this;
                StateCallback stateCallback2 = stateCallback;
                Handler handler2 = handler;
                if (audioEncoderImpl.mState != AudioEncoder.State.STOPPED) {
                    audioEncoderImpl.mMethodCallsLogger.addMethodCall("pAEe");
                    StateCallbackNotifier.notifyError(stateCallback2, handler2, new IllegalStateException("Must only call prepare() on a stopped AudioEncoder. Current state is: " + audioEncoderImpl.mState));
                    return;
                }
                try {
                    audioEncoderImpl.mMediaCodec = MediaCodecFactory.getEncodingMediaCodec("audio/mp4a-latm", AudioEncoderImpl.getMediaFormat(audioEncoderImpl.mAudioEncoderConfig, false), null);
                } catch (Exception unused) {
                    MethodCallsLogger methodCallsLogger = audioEncoderImpl.mMethodCallsLogger;
                    methodCallsLogger.addMethodCall("pAEe1");
                    try {
                        audioEncoderImpl.mMediaCodec = MediaCodecFactory.getEncodingMediaCodec("audio/mp4a-latm", AudioEncoderImpl.getMediaFormat(audioEncoderImpl.mAudioEncoderConfig, true), null);
                    } catch (Exception e) {
                        methodCallsLogger.addMethodCall("pAEe2");
                        StateCallbackNotifier.notifyError(stateCallback2, handler2, e);
                        return;
                    }
                }
                audioEncoderImpl.mState = AudioEncoder.State.PREPARED;
                audioEncoderImpl.mMethodCallsLogger.addMethodCall("pAEs");
                StateCallbackNotifier.notifySuccess(stateCallback2, handler2);
            }
        });
    }

    /* JADX WARN: Code restructure failed: missing block: B:14:0x00ec, code lost:
    
        r2.addMethodCall("pcoAErob");
        r11.mMediaCodec.releaseOutputBuffer(r6, false);
        r2.addMethodCall("pcoAErobs");
     */
    /* JADX WARN: Code restructure failed: missing block: B:23:0x00fc, code lost:
    
        r1 = e;
     */
    /* JADX WARN: Code restructure failed: missing block: B:24:0x00fd, code lost:
    
        r4 = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:25:0x0121, code lost:
    
        r2 = r11.mMethodCallsLogger;
        r2.addMethodCall("pcoAEe3");
        r11.mCallback.onError(r1);
        r5 = r4;
     */
    /* JADX WARN: Code restructure failed: missing block: B:75:0x00ff, code lost:
    
        r5 = false;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void processCodecOutput(boolean r12) {
        /*
            Method dump skipped, instructions count: 320
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.cameracore.audio.encoder.AudioEncoderImpl.processCodecOutput(boolean):void");
    }

    @Override // com.facebook.cameracore.audio.encoder.AudioEncoder
    public void start(final StateCallback stateCallback, final Handler handler) {
        this.mMethodCallsLogger.addMethodCall("stAE");
        this.mEncoderHandler.post(new Runnable() { // from class: com.facebook.cameracore.audio.encoder.AudioEncoderImpl.2
            @Override // java.lang.Runnable
            public void run() {
                AudioEncoderImpl audioEncoderImpl = AudioEncoderImpl.this;
                StateCallback stateCallback2 = stateCallback;
                Handler handler2 = handler;
                if (audioEncoderImpl.mState != AudioEncoder.State.PREPARED) {
                    audioEncoderImpl.mMethodCallsLogger.addMethodCall("stAEe");
                    StateCallbackNotifier.notifyError(stateCallback2, handler2, new IllegalStateException("prepare() must be called before starting audio encoding. Current state is: " + audioEncoderImpl.mState));
                    return;
                }
                try {
                    audioEncoderImpl.mMediaCodec.start();
                    audioEncoderImpl.mState = AudioEncoder.State.STARTED;
                    if (audioEncoderImpl.mEnableBufferOptimization) {
                        audioEncoderImpl.mEncoderHandler.post(audioEncoderImpl.mEncodingRunnable);
                    }
                    audioEncoderImpl.mMethodCallsLogger.addMethodCall("stAEs");
                    StateCallbackNotifier.notifySuccess(stateCallback2, handler2);
                } catch (Exception e) {
                    audioEncoderImpl.mMethodCallsLogger.addMethodCall("stAEe1");
                    StateCallbackNotifier.notifyError(stateCallback2, handler2, e);
                }
            }
        });
    }

    @Override // com.facebook.cameracore.audio.encoder.AudioEncoder
    public void stop(final StateCallback stateCallback, final Handler handler) {
        this.mMethodCallsLogger.addMethodCall("sAE");
        this.mEncoderHandler.post(new Runnable() { // from class: com.facebook.cameracore.audio.encoder.AudioEncoderImpl.3
            @Override // java.lang.Runnable
            public void run() {
                AudioEncoderImpl.internalAsyncStop(AudioEncoderImpl.this, stateCallback, handler);
            }
        });
    }
}
