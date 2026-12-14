package com.facebook.onecamera.modules.videoencoding;

import android.annotation.TargetApi;
import android.media.MediaCodec;
import android.media.MediaFormat;
import android.os.Build;
import android.os.Handler;
import android.view.Surface;
import androidx.annotation.VisibleForTesting;
import com.facebook.acra.ErrorReporter;
import com.facebook.cameracore.util.device.DeviceConfig;
import com.facebook.debug.log.BLog;
import com.facebook.onecamera.components.errorhandling.OneCameraException;
import com.facebook.onecamera.components.errorhandling.StateCallback2;
import com.facebook.onecamera.components.errorhandling.StateCallback2Notifier;
import com.facebook.onecamera.components.errorhandling.TimeoutWrapperCallback;
import com.facebook.onecamera.modules.recording.video.AbstractVideoRecordingTrack;
import com.facebook.onecamera.modules.videoencoding.config.VideoEncoderConfig;
import com.facebook.onecamera.modules.videoencoding.interfaces.SurfaceVideoEncoder;
import com.facebook.onecamera.modules.videoencoding.interfaces.VideoEncodingException;
import com.facebook.onecamera.utils.MediaCodecFactory;
import com.facebook.proxygen.TraceFieldType;
import com.oculus.metacam.capture.VideoCapture;
import java.io.IOException;
import java.nio.ByteBuffer;
import java.util.HashMap;
import java.util.Locale;
import javax.annotation.Nullable;
import org.webrtc.EglBase14Impl;

@TargetApi(EglBase14Impl.EGLExt_SDK_VERSION)
/* loaded from: classes.dex */
public class SurfaceVideoEncoderImpl implements SurfaceVideoEncoder {
    public static final String TAG = "SurfaceVideoEncoderImpl";
    public final AbstractVideoRecordingTrack.VideoEncoderCallback mCallback;
    public final Handler mEncoderHandler;
    public Surface mInputSurface;
    public MediaCodec mMediaCodec;
    public final StringBuilder mMethodInvocationListStringBuilder;
    public final int mOperationTimeout;
    public MediaFormat mOutputMediaFormat;
    public final VideoCapture.AnonymousClass4 mRecordingLogger;
    public volatile boolean mShouldDrainOnStop;
    public final VideoEncoderConfig mVideoEncoderConfig;
    public String mVideoMimeType;
    public volatile SurfaceVideoEncoder.State mState = SurfaceVideoEncoder.State.STOPPED;
    public boolean mEOSReached = true;

    public SurfaceVideoEncoderImpl(VideoEncoderConfig videoEncoderConfig, AbstractVideoRecordingTrack.VideoEncoderCallback videoEncoderCallback, Handler handler, int i, VideoCapture.AnonymousClass4 anonymousClass4, String str) {
        this.mVideoEncoderConfig = videoEncoderConfig;
        this.mCallback = videoEncoderCallback;
        this.mEncoderHandler = handler;
        this.mOperationTimeout = i;
        this.mRecordingLogger = anonymousClass4;
        this.mVideoMimeType = str;
        StringBuilder sb = new StringBuilder();
        this.mMethodInvocationListStringBuilder = sb;
        sb.append(hashCode());
        this.mMethodInvocationListStringBuilder.append(" ctor, ");
        BLog.d(TAG, videoEncoderConfig.toString());
    }

    public static void asyncPrepare(SurfaceVideoEncoderImpl surfaceVideoEncoderImpl, StateCallback2 stateCallback2, Handler handler, boolean z) {
        MediaCodec encodingMediaCodec;
        StringBuilder sb = surfaceVideoEncoderImpl.mMethodInvocationListStringBuilder;
        sb.append("(");
        sb.append(z);
        sb.append(")");
        sb.append("asyncPrepare, ");
        if (surfaceVideoEncoderImpl.mState != SurfaceVideoEncoder.State.STOPPED) {
            VideoEncodingException videoEncodingException = new VideoEncodingException("Must only call prepare() on a stopped SurfaceVideoEncoder. Current state is: " + surfaceVideoEncoderImpl.mState);
            videoEncodingException.addExtra(TraceFieldType.CurrentState, surfaceVideoEncoderImpl.mState.toString());
            videoEncodingException.addExtra("method_invocation", sb.toString());
            StateCallback2Notifier.notifyError(stateCallback2, handler, videoEncodingException);
            return;
        }
        try {
            VideoEncoderConfig videoEncoderConfig = surfaceVideoEncoderImpl.mVideoEncoderConfig;
            VideoCapture.AnonymousClass4 anonymousClass4 = surfaceVideoEncoderImpl.mRecordingLogger;
            String str = surfaceVideoEncoderImpl.mVideoMimeType;
            if ("high".equalsIgnoreCase(videoEncoderConfig.profile)) {
                try {
                    encodingMediaCodec = MediaCodecFactory.getEncodingMediaCodec(str, getMediaFormat(videoEncoderConfig, true, videoEncoderConfig.configureBFrames, videoEncoderConfig.explicitlySetBaseline, str), null);
                } catch (Exception e) {
                    String str2 = TAG;
                    BLog.w(str2, "Error getting video encoder for high profile. Fall back to baseline", e);
                    VideoEncodingException videoEncodingException2 = new VideoEncodingException("Failed to create high profile encoder", e);
                    HashMap hashMap = new HashMap();
                    hashMap.put("recording_video_encoder_config", videoEncoderConfig.toString());
                    anonymousClass4.logRecordingDebugEvent("prepare_recording_video_failed", str2, anonymousClass4.hashCode(), "", videoEncodingException2, "createMediaCodec", hashMap);
                }
                surfaceVideoEncoderImpl.mMediaCodec = encodingMediaCodec;
                surfaceVideoEncoderImpl.mInputSurface = encodingMediaCodec.createInputSurface();
                surfaceVideoEncoderImpl.mEOSReached = true;
                surfaceVideoEncoderImpl.mState = SurfaceVideoEncoder.State.PREPARED;
                sb.append("asyncPrepare end, ");
                StateCallback2Notifier.notifySuccess(stateCallback2, handler);
            }
            encodingMediaCodec = MediaCodecFactory.getEncodingMediaCodec(str, getMediaFormat(videoEncoderConfig, false, false, videoEncoderConfig.explicitlySetBaseline, str), null);
            surfaceVideoEncoderImpl.mMediaCodec = encodingMediaCodec;
            surfaceVideoEncoderImpl.mInputSurface = encodingMediaCodec.createInputSurface();
            surfaceVideoEncoderImpl.mEOSReached = true;
            surfaceVideoEncoderImpl.mState = SurfaceVideoEncoder.State.PREPARED;
            sb.append("asyncPrepare end, ");
            StateCallback2Notifier.notifySuccess(stateCallback2, handler);
        } catch (Exception e2) {
            if (z) {
                if (e2.toString().contains("video/hevc")) {
                    surfaceVideoEncoderImpl.mVideoMimeType = "video/avc";
                }
                new VideoEncodingException("Failed to prepare, retrying", e2);
                asyncPrepare(surfaceVideoEncoderImpl, stateCallback2, handler, false);
                return;
            }
            VideoEncodingException videoEncodingException3 = new VideoEncodingException(e2);
            attachDebugInfo(surfaceVideoEncoderImpl, videoEncodingException3, e2);
            StateCallback2Notifier.notifyError(stateCallback2, handler, videoEncodingException3);
        }
    }

    public static void attachDebugInfo(SurfaceVideoEncoderImpl surfaceVideoEncoderImpl, OneCameraException oneCameraException, Exception exc) {
        oneCameraException.addExtra(TraceFieldType.CurrentState, surfaceVideoEncoderImpl.mState.toString());
        oneCameraException.addExtra("method_invocation", surfaceVideoEncoderImpl.mMethodInvocationListStringBuilder.toString());
        VideoEncoderConfig videoEncoderConfig = surfaceVideoEncoderImpl.mVideoEncoderConfig;
        oneCameraException.addExtra("profile", videoEncoderConfig.profile);
        oneCameraException.addExtra("b_frames", String.valueOf(videoEncoderConfig.configureBFrames));
        oneCameraException.addExtra("explicitly_set_baseline", String.valueOf(videoEncoderConfig.explicitlySetBaseline));
        oneCameraException.addExtra("size", videoEncoderConfig.width + "x" + videoEncoderConfig.height);
        oneCameraException.addExtra(TraceFieldType.Bitrate, String.valueOf(videoEncoderConfig.bitRate));
        oneCameraException.addExtra("frameRate", String.valueOf(videoEncoderConfig.frameRate));
        oneCameraException.addExtra("iFrameIntervalS", String.valueOf(videoEncoderConfig.iFrameIntervalS));
        if (DeviceConfig.getSDK_INT() < 21 || !(exc instanceof MediaCodec.CodecException)) {
            return;
        }
        MediaCodec.CodecException codecException = (MediaCodec.CodecException) exc;
        oneCameraException.addExtra("isRecoverable", String.valueOf(codecException.isRecoverable()));
        oneCameraException.addExtra("isTransient", String.valueOf(codecException.isTransient()));
    }

    @VisibleForTesting
    public static void encodeInputSurfaceData(SurfaceVideoEncoderImpl surfaceVideoEncoderImpl, boolean z) {
        long j = 0;
        try {
            ByteBuffer[] outputBuffers = surfaceVideoEncoderImpl.mMediaCodec.getOutputBuffers();
            MediaCodec.BufferInfo bufferInfo = new MediaCodec.BufferInfo();
            while (true) {
                if (surfaceVideoEncoderImpl.mState != SurfaceVideoEncoder.State.STARTED && (surfaceVideoEncoderImpl.mState != SurfaceVideoEncoder.State.STOP_IN_PROGRESS || !z)) {
                    return;
                }
                int dequeueOutputBuffer = surfaceVideoEncoderImpl.mMediaCodec.dequeueOutputBuffer(bufferInfo, 1000L);
                if (bufferInfo.size <= 0 && (bufferInfo.flags & 4) != 0) {
                    surfaceVideoEncoderImpl.mMediaCodec.releaseOutputBuffer(dequeueOutputBuffer, false);
                    surfaceVideoEncoderImpl.mEOSReached = true;
                    return;
                }
                if (dequeueOutputBuffer != -1) {
                    if (dequeueOutputBuffer == -3) {
                        outputBuffers = surfaceVideoEncoderImpl.mMediaCodec.getOutputBuffers();
                    } else if (dequeueOutputBuffer == -2) {
                        surfaceVideoEncoderImpl.mOutputMediaFormat = surfaceVideoEncoderImpl.mMediaCodec.getOutputFormat();
                    } else if (dequeueOutputBuffer >= 0) {
                        ByteBuffer byteBuffer = outputBuffers[dequeueOutputBuffer];
                        if (byteBuffer != null) {
                            byteBuffer.position(bufferInfo.offset).limit(bufferInfo.size);
                            if ((bufferInfo.flags & 2) != 0) {
                                bufferInfo.flags = 2;
                            }
                            if (bufferInfo.size > 0) {
                                surfaceVideoEncoderImpl.mCallback.onDataAvailable(byteBuffer, bufferInfo);
                            }
                            surfaceVideoEncoderImpl.mMediaCodec.releaseOutputBuffer(dequeueOutputBuffer, false);
                            if ((bufferInfo.flags & 4) != 0) {
                                surfaceVideoEncoderImpl.mEOSReached = true;
                                return;
                            }
                            j++;
                        } else {
                            if (z) {
                                surfaceVideoEncoderImpl.mEOSReached = true;
                            }
                            surfaceVideoEncoderImpl.mCallback.onError(new IOException(String.format((Locale) null, "encoderOutputBuffer %d was null", Integer.valueOf(dequeueOutputBuffer))), null);
                            return;
                        }
                    } else {
                        if (z) {
                            surfaceVideoEncoderImpl.mEOSReached = true;
                        }
                        surfaceVideoEncoderImpl.mCallback.onError(new IOException(String.format((Locale) null, "Unexpected result from encoder.dequeueOutputBuffer: %d", Integer.valueOf(dequeueOutputBuffer))), null);
                        return;
                    }
                }
            }
        } catch (Exception e) {
            if (z) {
                surfaceVideoEncoderImpl.mEOSReached = true;
            }
            HashMap hashMap = new HashMap();
            hashMap.put(TraceFieldType.CurrentState, surfaceVideoEncoderImpl.mState.toString());
            hashMap.put("is_end_of_stream", String.valueOf(z));
            hashMap.put("frames_processed", String.valueOf(0L));
            hashMap.put("method_invocation", surfaceVideoEncoderImpl.mMethodInvocationListStringBuilder.toString());
            if (DeviceConfig.getSDK_INT() >= 21 && (e instanceof MediaCodec.CodecException)) {
                MediaCodec.CodecException codecException = (MediaCodec.CodecException) e;
                hashMap.put("isRecoverable", String.valueOf(codecException.isRecoverable()));
                hashMap.put("isTransient", String.valueOf(codecException.isTransient()));
            }
            surfaceVideoEncoderImpl.mCallback.onError(e, hashMap);
        }
    }

    @Override // com.facebook.onecamera.modules.videoencoding.interfaces.SurfaceVideoEncoder
    @Nullable
    public Surface getInputSurface() {
        return this.mInputSurface;
    }

    public static MediaFormat getMediaFormat(VideoEncoderConfig videoEncoderConfig, boolean z, boolean z2, boolean z3, String str) {
        MediaFormat createVideoFormat = MediaFormat.createVideoFormat(str, videoEncoderConfig.width, videoEncoderConfig.height);
        createVideoFormat.setInteger("color-format", 2130708361);
        createVideoFormat.setInteger(TraceFieldType.Bitrate, videoEncoderConfig.bitRate);
        createVideoFormat.setInteger("frame-rate", videoEncoderConfig.frameRate);
        createVideoFormat.setInteger("i-frame-interval", videoEncoderConfig.iFrameIntervalS);
        createVideoFormat.setInteger("channel-count", 1);
        createVideoFormat.setInteger("max-input-size", 0);
        if (videoEncoderConfig.explicitlySetColorEncoding && Build.VERSION.SDK_INT >= 24) {
            createVideoFormat.setInteger("color-range", videoEncoderConfig.colorRange);
            createVideoFormat.setInteger("color-standard", videoEncoderConfig.colorStandard);
            createVideoFormat.setInteger("color-transfer", videoEncoderConfig.colorTransfer);
        }
        if ("video/hevc".equals(str)) {
            createVideoFormat.setInteger("profile", 1);
            createVideoFormat.setInteger("level", ErrorReporter.SIGQUIT_PROCESS_NAME_BUFFER_SIZE);
        } else if (z) {
            createVideoFormat.setInteger("profile", 8);
            createVideoFormat.setInteger("level", 256);
            if (z2) {
                int i = Build.VERSION.SDK_INT;
                if (i >= 29) {
                    createVideoFormat.setInteger("max-bframes", 1);
                } else if (i >= 25) {
                    createVideoFormat.setInteger("latency", 1);
                }
            }
        } else if (z3) {
            createVideoFormat.setInteger("profile", 1);
            createVideoFormat.setInteger("level", 256);
        }
        BLog.d(TAG, "encoder format: %s", createVideoFormat);
        return createVideoFormat;
    }

    @Override // com.facebook.onecamera.modules.recording.common.MediaFormatProvider
    @Nullable
    public MediaFormat getOutputMediaFormat() {
        return this.mOutputMediaFormat;
    }

    public void lambda$start$1$SurfaceVideoEncoderImpl(StateCallback2 stateCallback2, Handler handler) {
        synchronized (this) {
            StringBuilder sb = this.mMethodInvocationListStringBuilder;
            sb.append("asyncStart, ");
            if (this.mState != SurfaceVideoEncoder.State.PREPARED) {
                VideoEncodingException videoEncodingException = new VideoEncodingException("prepare() must be called before starting video encoding. Current state is: " + this.mState);
                videoEncodingException.addExtra(TraceFieldType.CurrentState, this.mState.toString());
                videoEncodingException.addExtra("method_invocation", sb.toString());
                StateCallback2Notifier.notifyError(stateCallback2, handler, videoEncodingException);
                return;
            }
            try {
                this.mMediaCodec.start();
                this.mState = SurfaceVideoEncoder.State.STARTED;
                this.mEOSReached = false;
                this.mEncoderHandler.post(new Runnable() { // from class: com.facebook.onecamera.modules.videoencoding.-$$Lambda$SurfaceVideoEncoderImpl$qVUaADjZckYywRlEWBzfxGumqOU
                    @Override // java.lang.Runnable
                    public final void run() {
                        SurfaceVideoEncoderImpl.encodeInputSurfaceData(SurfaceVideoEncoderImpl.this, false);
                    }
                });
                sb.append("asyncStart end, ");
                StateCallback2Notifier.notifySuccess(stateCallback2, handler);
            } catch (Exception e) {
                VideoEncodingException videoEncodingException2 = new VideoEncodingException(e);
                attachDebugInfo(this, videoEncodingException2, e);
                StateCallback2Notifier.notifyError(stateCallback2, handler, videoEncodingException2);
            }
        }
    }

    @Override // com.facebook.onecamera.modules.videoencoding.interfaces.SurfaceVideoEncoder
    public void prepare(final StateCallback2 stateCallback2, final Handler handler) {
        this.mMethodInvocationListStringBuilder.append("prepare, ");
        this.mEncoderHandler.post(new Runnable() { // from class: com.facebook.onecamera.modules.videoencoding.-$$Lambda$SurfaceVideoEncoderImpl$GsxAQ4tnzyuAfiy-bmPfJwMTl0A
            @Override // java.lang.Runnable
            public final void run() {
                SurfaceVideoEncoderImpl.asyncPrepare(SurfaceVideoEncoderImpl.this, stateCallback2, handler, true);
            }
        });
    }

    @Override // com.facebook.onecamera.modules.videoencoding.interfaces.SurfaceVideoEncoder
    public void start(final StateCallback2 stateCallback2, final Handler handler) {
        this.mMethodInvocationListStringBuilder.append("start, ");
        this.mEncoderHandler.post(new Runnable() { // from class: com.facebook.onecamera.modules.videoencoding.-$$Lambda$SurfaceVideoEncoderImpl$-7E6n208B89u8bbBBPS3-whAUrs
            @Override // java.lang.Runnable
            public final void run() {
                SurfaceVideoEncoderImpl.this.lambda$start$1$SurfaceVideoEncoderImpl(stateCallback2, handler);
            }
        });
    }

    @Override // com.facebook.onecamera.modules.videoencoding.interfaces.SurfaceVideoEncoder
    public synchronized void stop(StateCallback2 stateCallback2, Handler handler) {
        this.mMethodInvocationListStringBuilder.append("stop, ");
        this.mShouldDrainOnStop = this.mState == SurfaceVideoEncoder.State.STARTED;
        this.mState = SurfaceVideoEncoder.State.STOP_IN_PROGRESS;
        final TimeoutWrapperCallback timeoutWrapperCallback = new TimeoutWrapperCallback(stateCallback2, handler, this.mOperationTimeout, new VideoEncodingException("Timeout while stopping"));
        this.mEncoderHandler.post(new Runnable() { // from class: com.facebook.onecamera.modules.videoencoding.SurfaceVideoEncoderImpl.1
            @Override // java.lang.Runnable
            public void run() {
                SurfaceVideoEncoderImpl surfaceVideoEncoderImpl = SurfaceVideoEncoderImpl.this;
                TimeoutWrapperCallback timeoutWrapperCallback2 = timeoutWrapperCallback;
                Handler handler2 = timeoutWrapperCallback2.getHandler();
                StringBuilder sb = surfaceVideoEncoderImpl.mMethodInvocationListStringBuilder;
                sb.append("asyncStop, ");
                try {
                    if (surfaceVideoEncoderImpl.mMediaCodec != null) {
                        if (surfaceVideoEncoderImpl.mShouldDrainOnStop) {
                            surfaceVideoEncoderImpl.mMediaCodec.signalEndOfInputStream();
                            SurfaceVideoEncoderImpl.encodeInputSurfaceData(surfaceVideoEncoderImpl, true);
                        } else {
                            surfaceVideoEncoderImpl.mEOSReached = true;
                        }
                    }
                    Surface surface = surfaceVideoEncoderImpl.mInputSurface;
                    if (surface != null) {
                        surface.release();
                    }
                    if (surfaceVideoEncoderImpl.mMediaCodec != null) {
                        if (surfaceVideoEncoderImpl.mShouldDrainOnStop) {
                            surfaceVideoEncoderImpl.mMediaCodec.stop();
                        }
                        surfaceVideoEncoderImpl.mMediaCodec.release();
                    }
                    surfaceVideoEncoderImpl.mState = SurfaceVideoEncoder.State.STOPPED;
                    surfaceVideoEncoderImpl.mMediaCodec = null;
                    surfaceVideoEncoderImpl.mInputSurface = null;
                    surfaceVideoEncoderImpl.mOutputMediaFormat = null;
                    sb.append("asyncStop end, ");
                    if (surfaceVideoEncoderImpl.mEOSReached) {
                        StateCallback2Notifier.notifySuccess(timeoutWrapperCallback2, handler2);
                        return;
                    }
                    VideoEncodingException videoEncodingException = new VideoEncodingException("Codec not in End-Of-Stream stage when stopping");
                    videoEncodingException.addExtra(TraceFieldType.CurrentState, surfaceVideoEncoderImpl.mState.toString());
                    videoEncodingException.addExtra("method_invocation", sb.toString());
                    StateCallback2Notifier.notifyError(timeoutWrapperCallback2, handler2, videoEncodingException);
                } catch (Exception e) {
                    VideoEncodingException videoEncodingException2 = new VideoEncodingException(e);
                    SurfaceVideoEncoderImpl.attachDebugInfo(surfaceVideoEncoderImpl, videoEncodingException2, e);
                    surfaceVideoEncoderImpl.mState = SurfaceVideoEncoder.State.STOPPED;
                    surfaceVideoEncoderImpl.mMediaCodec = null;
                    surfaceVideoEncoderImpl.mInputSurface = null;
                    surfaceVideoEncoderImpl.mOutputMediaFormat = null;
                    StateCallback2Notifier.notifyError(timeoutWrapperCallback2, handler2, videoEncodingException2);
                }
            }
        });
    }
}
