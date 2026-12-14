package com.facebook.onecamera.modules.videoencoding;

import android.media.MediaCodec;
import android.media.MediaFormat;
import android.os.Build;
import android.os.Handler;
import android.view.Surface;
import androidx.annotation.RequiresApi;
import com.facebook.acra.ErrorReporter;
import com.facebook.cameracore.util.device.DeviceConfig;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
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

@RequiresApi(21)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class AsyncSurfaceVideoEncoderImpl implements SurfaceVideoEncoder {
    public static final String TAG = "AsyncSurfaceVideoEncoderImpl";
    public final AbstractVideoRecordingTrack.VideoEncoderCallback mCallback;
    public final Handler mEncoderHandler;

    @Nullable
    public Surface mInputSurface;

    @Nullable
    public MediaCodec mMediaCodec;
    public final StringBuilder mMethodInvocationListStringBuilder;
    public final int mOperationTimeout;

    @Nullable
    public MediaFormat mOutputMediaFormat;
    public final VideoCapture.AnonymousClass4 mRecordingLogger;

    @Nullable
    public Handler mStopCallbackHandler;

    @Nullable
    public StateCallback2 mStopStateCallback;
    public final VideoEncoderConfig mVideoEncoderConfig;
    public String mVideoMimeType;
    public final MediaCodec.Callback mMediaCodecCallback = new MediaCodec.Callback() { // from class: com.facebook.onecamera.modules.videoencoding.AsyncSurfaceVideoEncoderImpl.2
        @Override // android.media.MediaCodec.Callback
        public void onInputBufferAvailable(MediaCodec mediaCodec, int i) {
        }

        @Override // android.media.MediaCodec.Callback
        public void onError(MediaCodec mediaCodec, MediaCodec.CodecException codecException) {
            HashMap hashMap = new HashMap();
            AsyncSurfaceVideoEncoderImpl asyncSurfaceVideoEncoderImpl = AsyncSurfaceVideoEncoderImpl.this;
            hashMap.put(TraceFieldType.CurrentState, asyncSurfaceVideoEncoderImpl.mState.toString());
            hashMap.put("method_invocation", asyncSurfaceVideoEncoderImpl.mMethodInvocationListStringBuilder.toString());
            hashMap.put("isRecoverable", String.valueOf(codecException.isRecoverable()));
            hashMap.put("isTransient", String.valueOf(codecException.isTransient()));
            asyncSurfaceVideoEncoderImpl.mCallback.onError(codecException, hashMap);
        }

        @Override // android.media.MediaCodec.Callback
        public void onOutputBufferAvailable(MediaCodec mediaCodec, int i, MediaCodec.BufferInfo bufferInfo) {
            if ((bufferInfo.flags & 4) != 0 && bufferInfo.size <= 0) {
                AsyncSurfaceVideoEncoderImpl asyncSurfaceVideoEncoderImpl = AsyncSurfaceVideoEncoderImpl.this;
                AsyncSurfaceVideoEncoderImpl.handleFinishedEncoding(asyncSurfaceVideoEncoderImpl, asyncSurfaceVideoEncoderImpl.mStopStateCallback, asyncSurfaceVideoEncoderImpl.mStopCallbackHandler);
                return;
            }
            if (i < 0) {
                AsyncSurfaceVideoEncoderImpl.this.mCallback.onError(new IOException(String.format((Locale) null, "Unexpected result from encoder.dequeueOutputBuffer: %d", Integer.valueOf(i))), null);
                return;
            }
            ByteBuffer outputBuffer = mediaCodec.getOutputBuffer(i);
            if (outputBuffer == null) {
                AsyncSurfaceVideoEncoderImpl.this.mCallback.onError(new IOException(String.format((Locale) null, "onOutputBufferAvailable ByteBuffer %d was null", Integer.valueOf(i))), null);
                return;
            }
            if ((bufferInfo.flags & 2) != 0) {
                bufferInfo.flags = 2;
            }
            if (bufferInfo.size > 0) {
                AsyncSurfaceVideoEncoderImpl.this.mCallback.onDataAvailable(outputBuffer, bufferInfo);
            }
            mediaCodec.releaseOutputBuffer(i, false);
            if ((bufferInfo.flags & 4) == 0 || bufferInfo.size <= 0) {
                return;
            }
            AsyncSurfaceVideoEncoderImpl asyncSurfaceVideoEncoderImpl2 = AsyncSurfaceVideoEncoderImpl.this;
            AsyncSurfaceVideoEncoderImpl.handleFinishedEncoding(asyncSurfaceVideoEncoderImpl2, asyncSurfaceVideoEncoderImpl2.mStopStateCallback, asyncSurfaceVideoEncoderImpl2.mStopCallbackHandler);
        }

        @Override // android.media.MediaCodec.Callback
        public void onOutputFormatChanged(MediaCodec mediaCodec, MediaFormat mediaFormat) {
            AsyncSurfaceVideoEncoderImpl.this.mOutputMediaFormat = mediaFormat;
        }
    };
    public volatile SurfaceVideoEncoder.State mState = SurfaceVideoEncoder.State.STOPPED;

    public AsyncSurfaceVideoEncoderImpl(VideoEncoderConfig videoEncoderConfig, AbstractVideoRecordingTrack.VideoEncoderCallback videoEncoderCallback, Handler handler, int i, VideoCapture.AnonymousClass4 anonymousClass4, String str) {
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

    public static void asyncPrepare(AsyncSurfaceVideoEncoderImpl asyncSurfaceVideoEncoderImpl, StateCallback2 stateCallback2, Handler handler, boolean z) {
        MediaCodec encodingMediaCodec;
        StringBuilder sb = asyncSurfaceVideoEncoderImpl.mMethodInvocationListStringBuilder;
        sb.append("(");
        sb.append(z);
        sb.append(")");
        sb.append("asyncPrepare, ");
        if (asyncSurfaceVideoEncoderImpl.mState != SurfaceVideoEncoder.State.STOPPED) {
            VideoEncodingException videoEncodingException = new VideoEncodingException("Must only call prepare() on a stopped SurfaceVideoEncoder. Current state is: " + asyncSurfaceVideoEncoderImpl.mState);
            videoEncodingException.addExtra(TraceFieldType.CurrentState, asyncSurfaceVideoEncoderImpl.mState.toString());
            videoEncodingException.addExtra("method_invocation", sb.toString());
            StateCallback2Notifier.notifyError(stateCallback2, handler, videoEncodingException);
            return;
        }
        try {
            VideoEncoderConfig videoEncoderConfig = asyncSurfaceVideoEncoderImpl.mVideoEncoderConfig;
            MediaCodec.Callback callback = asyncSurfaceVideoEncoderImpl.mMediaCodecCallback;
            VideoCapture.AnonymousClass4 anonymousClass4 = asyncSurfaceVideoEncoderImpl.mRecordingLogger;
            String str = asyncSurfaceVideoEncoderImpl.mVideoMimeType;
            if ("high".equalsIgnoreCase(videoEncoderConfig.profile)) {
                try {
                    encodingMediaCodec = MediaCodecFactory.getEncodingMediaCodec(str, getMediaFormat(videoEncoderConfig, true, videoEncoderConfig.configureBFrames, videoEncoderConfig.explicitlySetBaseline, str), callback);
                } catch (Exception e) {
                    String str2 = TAG;
                    BLog.w(str2, "Error getting video encoder for high profile. Fall back to baseline", e);
                    VideoEncodingException videoEncodingException2 = new VideoEncodingException("Failed to create high profile encoder", e);
                    HashMap hashMap = new HashMap();
                    hashMap.put("recording_video_encoder_config", videoEncoderConfig.toString());
                    anonymousClass4.logRecordingDebugEvent("prepare_recording_video_failed", str2, anonymousClass4.hashCode(), "", videoEncodingException2, "createMediaCodec", hashMap);
                }
                asyncSurfaceVideoEncoderImpl.mMediaCodec = encodingMediaCodec;
                asyncSurfaceVideoEncoderImpl.mInputSurface = encodingMediaCodec.createInputSurface();
                asyncSurfaceVideoEncoderImpl.mState = SurfaceVideoEncoder.State.PREPARED;
                sb.append("asyncPrepare end, ");
                StateCallback2Notifier.notifySuccess(stateCallback2, handler);
            }
            encodingMediaCodec = MediaCodecFactory.getEncodingMediaCodec(str, getMediaFormat(videoEncoderConfig, false, false, videoEncoderConfig.explicitlySetBaseline, str), callback);
            asyncSurfaceVideoEncoderImpl.mMediaCodec = encodingMediaCodec;
            asyncSurfaceVideoEncoderImpl.mInputSurface = encodingMediaCodec.createInputSurface();
            asyncSurfaceVideoEncoderImpl.mState = SurfaceVideoEncoder.State.PREPARED;
            sb.append("asyncPrepare end, ");
            StateCallback2Notifier.notifySuccess(stateCallback2, handler);
        } catch (Exception e2) {
            if (z) {
                if (e2.toString().contains("video/hevc")) {
                    asyncSurfaceVideoEncoderImpl.mVideoMimeType = "video/avc";
                }
                new VideoEncodingException("Failed to prepare, retrying", e2);
                asyncPrepare(asyncSurfaceVideoEncoderImpl, stateCallback2, handler, false);
                return;
            }
            VideoEncodingException videoEncodingException3 = new VideoEncodingException(e2);
            asyncSurfaceVideoEncoderImpl.attachDebugInfo(videoEncodingException3, e2);
            StateCallback2Notifier.notifyError(stateCallback2, handler, videoEncodingException3);
        }
    }

    private void attachDebugInfo(OneCameraException oneCameraException, Exception exc) {
        oneCameraException.addExtra(TraceFieldType.CurrentState, this.mState.toString());
        oneCameraException.addExtra("method_invocation", this.mMethodInvocationListStringBuilder.toString());
        VideoEncoderConfig videoEncoderConfig = this.mVideoEncoderConfig;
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

    public static void handleFinishedEncoding(@Nullable AsyncSurfaceVideoEncoderImpl asyncSurfaceVideoEncoderImpl, @Nullable StateCallback2 stateCallback2, Handler handler) {
        StringBuilder sb = asyncSurfaceVideoEncoderImpl.mMethodInvocationListStringBuilder;
        sb.append("handleFinishedEncoding, ");
        asyncSurfaceVideoEncoderImpl.mStopStateCallback = null;
        asyncSurfaceVideoEncoderImpl.mStopCallbackHandler = null;
        if (stateCallback2 == null || handler == null) {
            return;
        }
        try {
            Surface surface = asyncSurfaceVideoEncoderImpl.mInputSurface;
            if (surface != null) {
                surface.release();
            }
            MediaCodec mediaCodec = asyncSurfaceVideoEncoderImpl.mMediaCodec;
            if (mediaCodec != null) {
                mediaCodec.stop();
                asyncSurfaceVideoEncoderImpl.mMediaCodec.release();
            }
            asyncSurfaceVideoEncoderImpl.mState = SurfaceVideoEncoder.State.STOPPED;
            asyncSurfaceVideoEncoderImpl.mMediaCodec = null;
            asyncSurfaceVideoEncoderImpl.mInputSurface = null;
            asyncSurfaceVideoEncoderImpl.mOutputMediaFormat = null;
            sb.append("asyncStop end, ");
            StateCallback2Notifier.notifySuccess(stateCallback2, handler);
        } catch (Exception e) {
            VideoEncodingException videoEncodingException = new VideoEncodingException(e);
            asyncSurfaceVideoEncoderImpl.attachDebugInfo(videoEncodingException, e);
            MediaCodec mediaCodec2 = asyncSurfaceVideoEncoderImpl.mMediaCodec;
            if (mediaCodec2 != null) {
                try {
                    mediaCodec2.release();
                } catch (Exception unused) {
                }
            }
            asyncSurfaceVideoEncoderImpl.mState = SurfaceVideoEncoder.State.STOPPED;
            asyncSurfaceVideoEncoderImpl.mMediaCodec = null;
            asyncSurfaceVideoEncoderImpl.mInputSurface = null;
            asyncSurfaceVideoEncoderImpl.mOutputMediaFormat = null;
            StateCallback2Notifier.notifyError(stateCallback2, handler, videoEncodingException);
        }
    }

    public void lambda$start$1$AsyncSurfaceVideoEncoderImpl(StateCallback2 stateCallback2, Handler handler) {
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
                sb.append("asyncStart end, ");
                StateCallback2Notifier.notifySuccess(stateCallback2, handler);
            } catch (Exception e) {
                VideoEncodingException videoEncodingException2 = new VideoEncodingException(e);
                attachDebugInfo(videoEncodingException2, e);
                StateCallback2Notifier.notifyError(stateCallback2, handler, videoEncodingException2);
            }
        }
    }

    @Override // com.facebook.onecamera.modules.videoencoding.interfaces.SurfaceVideoEncoder
    public void prepare(final StateCallback2 stateCallback2, final Handler handler) {
        this.mMethodInvocationListStringBuilder.append("prepare, ");
        this.mEncoderHandler.post(new Runnable() { // from class: com.facebook.onecamera.modules.videoencoding.-$$Lambda$AsyncSurfaceVideoEncoderImpl$fYNsaMgbJLI0FxG7ofiS5vSakf4
            @Override // java.lang.Runnable
            public final void run() {
                AsyncSurfaceVideoEncoderImpl.asyncPrepare(AsyncSurfaceVideoEncoderImpl.this, stateCallback2, handler, true);
            }
        });
    }

    @Override // com.facebook.onecamera.modules.videoencoding.interfaces.SurfaceVideoEncoder
    public void start(final StateCallback2 stateCallback2, final Handler handler) {
        this.mMethodInvocationListStringBuilder.append("start, ");
        this.mEncoderHandler.post(new Runnable() { // from class: com.facebook.onecamera.modules.videoencoding.-$$Lambda$AsyncSurfaceVideoEncoderImpl$BvFyamR-QcLcVZ_by7ZTcJMifsg
            @Override // java.lang.Runnable
            public final void run() {
                AsyncSurfaceVideoEncoderImpl.this.lambda$start$1$AsyncSurfaceVideoEncoderImpl(stateCallback2, handler);
            }
        });
    }

    @Override // com.facebook.onecamera.modules.videoencoding.interfaces.SurfaceVideoEncoder
    public synchronized void stop(StateCallback2 stateCallback2, Handler handler) {
        this.mMethodInvocationListStringBuilder.append("stop, ");
        if (this.mState != SurfaceVideoEncoder.State.STOP_IN_PROGRESS && this.mState != SurfaceVideoEncoder.State.STOPPED) {
            if (this.mState == SurfaceVideoEncoder.State.PREPARED) {
                handleFinishedEncoding(this, stateCallback2, handler);
                return;
            }
            this.mState = SurfaceVideoEncoder.State.STOP_IN_PROGRESS;
            final TimeoutWrapperCallback timeoutWrapperCallback = new TimeoutWrapperCallback(stateCallback2, handler, this.mOperationTimeout, new VideoEncodingException("Timeout while stopping"));
            this.mEncoderHandler.post(new Runnable() { // from class: com.facebook.onecamera.modules.videoencoding.AsyncSurfaceVideoEncoderImpl.1
                @Override // java.lang.Runnable
                public void run() {
                    AsyncSurfaceVideoEncoderImpl asyncSurfaceVideoEncoderImpl = AsyncSurfaceVideoEncoderImpl.this;
                    TimeoutWrapperCallback timeoutWrapperCallback2 = timeoutWrapperCallback;
                    Handler handler2 = timeoutWrapperCallback2.getHandler();
                    asyncSurfaceVideoEncoderImpl.mMethodInvocationListStringBuilder.append("asyncStop, ");
                    asyncSurfaceVideoEncoderImpl.mStopStateCallback = timeoutWrapperCallback2;
                    asyncSurfaceVideoEncoderImpl.mStopCallbackHandler = handler2;
                    MediaCodec mediaCodec = asyncSurfaceVideoEncoderImpl.mMediaCodec;
                    if (mediaCodec != null) {
                        try {
                            mediaCodec.signalEndOfInputStream();
                        } catch (IllegalStateException unused) {
                            AsyncSurfaceVideoEncoderImpl.handleFinishedEncoding(asyncSurfaceVideoEncoderImpl, timeoutWrapperCallback2, handler2);
                        }
                    }
                }
            });
            return;
        }
        StateCallback2Notifier.notifySuccess(stateCallback2, handler);
    }
}
