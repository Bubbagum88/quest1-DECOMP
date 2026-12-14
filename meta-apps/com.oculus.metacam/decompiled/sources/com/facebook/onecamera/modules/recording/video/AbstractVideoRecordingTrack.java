package com.facebook.onecamera.modules.recording.video;

import android.annotation.TargetApi;
import android.media.MediaCodec;
import android.os.Build;
import android.os.Handler;
import android.view.Surface;
import androidx.annotation.RequiresApi;
import com.facebook.cameracore.common.OutputSetModifier;
import com.facebook.cameracore.common.Size;
import com.facebook.cameracore.common.StateCallback;
import com.facebook.cameracore.common.StateCallbackNotifier;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.onecamera.components.errorhandling.OneCameraException;
import com.facebook.onecamera.components.errorhandling.StateCallback2;
import com.facebook.onecamera.corecomponents.mobileconfig.MobileConfigComponent;
import com.facebook.onecamera.corecomponents.threading.basic.ThreadPool;
import com.facebook.onecamera.corecomponents.threading.basic.ThreadPoolBridge;
import com.facebook.onecamera.modules.recording.common.MediaFormatProvider;
import com.facebook.onecamera.modules.recording.common.RecordingException;
import com.facebook.onecamera.modules.recording.common.RecordingLogger;
import com.facebook.onecamera.modules.recording.common.RecordingTrack;
import com.facebook.onecamera.modules.recording.common.RecordingTrackConfig;
import com.facebook.onecamera.modules.recording.common.RecordingTrackType;
import com.facebook.onecamera.modules.recording.controller.RecordingThreadController;
import com.facebook.onecamera.modules.recording.muxing.AvRecordingTrackMuxer;
import com.facebook.onecamera.modules.videoencoding.AsyncSurfaceVideoEncoderImpl;
import com.facebook.onecamera.modules.videoencoding.SurfaceVideoEncoderImpl;
import com.facebook.onecamera.modules.videoencoding.config.VideoEncoderConfig;
import com.facebook.onecamera.modules.videoencoding.interfaces.SurfaceVideoEncoder;
import com.oculus.metacam.capture.VideoCapture;
import java.lang.ref.WeakReference;
import java.nio.ByteBuffer;
import java.util.HashMap;
import java.util.Map;
import javax.annotation.Nullable;
import org.webrtc.EglBase14Impl;

@RequiresApi(EglBase14Impl.EGLExt_SDK_VERSION)
@TargetApi(EglBase14Impl.EGLExt_SDK_VERSION)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class AbstractVideoRecordingTrack<T> implements RecordingTrack {
    public static final String TAG = "AbstractVideoRecordingTrack";
    public static final StateCallback2 mEmptyStateCallback = new StateCallback2() { // from class: com.facebook.onecamera.modules.recording.video.AbstractVideoRecordingTrack.4
        @Override // com.facebook.onecamera.components.errorhandling.StateCallback2
        public void onError(OneCameraException oneCameraException) {
        }

        @Override // com.facebook.onecamera.components.errorhandling.StateCallback2
        public void onSuccess() {
        }
    };

    @Nullable
    public VideoRecordingTrackConfig mConfig;
    public boolean mIsConfigured;
    public boolean mIsReleased = true;
    public final VideoCapture.AnonymousClass4 mLogger;
    public final MobileConfigComponent mMobileConfigComponent;
    public final WeakReference<OutputSetModifier<T>> mOutputSetModifier;

    @Nullable
    public T mRecorderOutput;

    @Nullable
    public Surface mRecordingSurface;
    public final Handler mRecordingThreadHandler;
    public volatile int mStopProgress;
    public final ThreadPoolBridge mThreadPool;

    @Nullable
    public RecordingThreadController.AnonymousClass9 mTrackDataStartedFlowingCallback;

    @Nullable
    public AvRecordingTrackMuxer mTrackSink;

    @Nullable
    public SurfaceVideoEncoder mVideoEncoder;

    @Nullable
    public AbstractVideoRecordingTrack<T>.VideoEncoderCallback mVideoEncoderCallback;

    @Nullable
    public Handler mVideoHandler;

    @Override // com.facebook.onecamera.modules.recording.common.RecordingTrack
    public boolean callFirstOnStartFeedingEncoder() {
        return false;
    }

    @Override // com.facebook.onecamera.modules.recording.common.RecordingTrack
    public boolean callLastOnStop() {
        return false;
    }

    @Nullable
    public abstract T create(Surface surface, int i, int i2, boolean z, int i3);

    public abstract boolean didReceiveData(@Nullable T t);

    @Override // com.facebook.onecamera.modules.recording.common.RecordingTrack
    @Nullable
    public Map<String, String> getQualityPerfStats() {
        return null;
    }

    public abstract boolean isEnabled(@Nullable T t);

    public abstract void setEnabled(@Nullable T t, boolean z);

    /* renamed from: com.facebook.onecamera.modules.recording.video.AbstractVideoRecordingTrack$1, reason: invalid class name */
    public class AnonymousClass1 implements StateCallback2 {
        public final /* synthetic */ StateCallback val$resultCallback;

        public AnonymousClass1(StateCallback stateCallback) {
            this.val$resultCallback = stateCallback;
        }

        @Override // com.facebook.onecamera.components.errorhandling.StateCallback2
        public void onError(OneCameraException oneCameraException) {
            AbstractVideoRecordingTrack abstractVideoRecordingTrack = AbstractVideoRecordingTrack.this;
            abstractVideoRecordingTrack.mLogger.logRecordingDebugEvent("prepare_recording_video_failed", AbstractVideoRecordingTrack.TAG, abstractVideoRecordingTrack.hashCode(), "", oneCameraException, "prepareEncoder", null);
            abstractVideoRecordingTrack.release();
            this.val$resultCallback.onError(oneCameraException);
        }

        @Override // com.facebook.onecamera.components.errorhandling.StateCallback2
        public void onSuccess() {
            AbstractVideoRecordingTrack abstractVideoRecordingTrack = AbstractVideoRecordingTrack.this;
            abstractVideoRecordingTrack.mIsConfigured = true;
            abstractVideoRecordingTrack.mIsReleased = false;
            VideoCapture.AnonymousClass4 anonymousClass4 = abstractVideoRecordingTrack.mLogger;
            anonymousClass4.logQPLEventPoint(19, "recording_prepare_video_finished");
            anonymousClass4.logRecordingDebugEvent("prepare_recording_video_finished", AbstractVideoRecordingTrack.TAG, abstractVideoRecordingTrack.hashCode(), "", null, null, null);
            this.val$resultCallback.onSuccess();
        }
    }

    public class VideoEncoderCallback {

        @Nullable
        public RecordingThreadController.AnonymousClass11 mErrorCallback;
        public volatile boolean mStopped = false;

        public void onDataEncoded() {
        }

        public VideoEncoderCallback() {
        }

        public void onDataAvailable(ByteBuffer byteBuffer, MediaCodec.BufferInfo bufferInfo) {
            if (this.mStopped) {
                return;
            }
            if ((bufferInfo.flags & 4) != 0) {
                this.mStopped = true;
                return;
            }
            AbstractVideoRecordingTrack abstractVideoRecordingTrack = AbstractVideoRecordingTrack.this;
            synchronized (abstractVideoRecordingTrack) {
                AvRecordingTrackMuxer avRecordingTrackMuxer = abstractVideoRecordingTrack.mTrackSink;
                if (avRecordingTrackMuxer != null) {
                    avRecordingTrackMuxer.writeSampleData(abstractVideoRecordingTrack.getType(), byteBuffer, bufferInfo);
                }
            }
        }

        public void onError(Exception exc, @Nullable Map<String, String> map) {
            if (this.mErrorCallback != null) {
                RecordingException recordingException = new RecordingException(23001, exc);
                recordingException.addExtras(map);
                AbstractVideoRecordingTrack.this.mLogger.logRecordingDebugEvent("inprogress_recording_video_failure", AbstractVideoRecordingTrack.TAG, r0.hashCode(), "", recordingException, "VideoEncoderCallback", null);
                this.mErrorCallback.onEncoderError(recordingException);
            }
        }
    }

    public AbstractVideoRecordingTrack(Handler handler, OutputSetModifier<T> outputSetModifier, RecordingLogger recordingLogger, MobileConfigComponent mobileConfigComponent, ThreadPool threadPool) {
        this.mRecordingThreadHandler = handler;
        this.mOutputSetModifier = new WeakReference<>(outputSetModifier);
        this.mLogger = recordingLogger;
        this.mMobileConfigComponent = mobileConfigComponent;
        this.mThreadPool = threadPool;
    }

    @Override // com.facebook.onecamera.modules.recording.common.RecordingTrack
    @Nullable
    public Map<String, String> getConfigInfo() {
        VideoRecordingTrackConfig videoRecordingTrackConfig = this.mConfig;
        if (videoRecordingTrackConfig == null) {
            return null;
        }
        HashMap hashMap = new HashMap(1);
        hashMap.put("recording_video_encoder_config_bitrate", String.valueOf(videoRecordingTrackConfig.mVideoEncoderConfig.bitRate));
        return hashMap;
    }

    @Override // com.facebook.onecamera.modules.recording.common.RecordingTrack
    @Nullable
    public Map<String, String> getDebugInfo() {
        HashMap hashMap = new HashMap(2);
        hashMap.put("recording_video_received_data", didReceiveData(this.mRecorderOutput) ? "True" : "False");
        hashMap.put("recording_video_encoding_enabled", isEnabled(this.mRecorderOutput) ? "True" : "False");
        hashMap.put("recording_video_stop_progress", String.valueOf(this.mStopProgress));
        return hashMap;
    }

    @Override // com.facebook.onecamera.modules.recording.common.RecordingTrack
    @Nullable
    public MediaFormatProvider getOutputMediaFormatProvider() {
        return this.mVideoEncoder;
    }

    @Override // com.facebook.onecamera.modules.recording.common.RecordingTrack
    public RecordingTrackType getType() {
        return RecordingTrackType.VIDEO;
    }

    @Override // com.facebook.onecamera.modules.recording.common.RecordingTrack
    public boolean isConfigured() {
        return this.mIsConfigured;
    }

    @Override // com.facebook.onecamera.modules.recording.common.RecordingTrack
    public void prepare(RecordingTrackConfig recordingTrackConfig, StateCallback stateCallback) {
        SurfaceVideoEncoder surfaceVideoEncoderImpl;
        HashMap hashMap = new HashMap();
        hashMap.put("recording_prepare_with_same_config", recordingTrackConfig.equals(this.mConfig) ? "true" : "false");
        VideoCapture.AnonymousClass4 anonymousClass4 = this.mLogger;
        String str = TAG;
        anonymousClass4.logRecordingDebugEvent("prepare_recording_video_started", str, hashCode(), "", null, null, hashMap);
        if (recordingTrackConfig.equals(this.mConfig)) {
            StateCallbackNotifier.notifySuccess(stateCallback, this.mRecordingThreadHandler);
            return;
        }
        anonymousClass4.logQPLEventPoint(19, "recording_prepare_video_started");
        release();
        this.mIsReleased = false;
        this.mConfig = (VideoRecordingTrackConfig) recordingTrackConfig;
        this.mVideoHandler = this.mThreadPool.startNewThread("VideoRecordingThread");
        VideoRecordingTrackConfig videoRecordingTrackConfig = this.mConfig;
        this.mVideoEncoderCallback = new VideoEncoderCallback();
        VideoEncoderConfig videoEncoderConfig = videoRecordingTrackConfig.mVideoEncoderConfig;
        String str2 = (VideoEncoderUtil.hevcEncoderSupportedForConfig(videoEncoderConfig) && this.mMobileConfigComponent.isFeatureEnabled(92)) ? "video/hevc" : "video/avc";
        BLog.d(str, "encoding video in %s", str2);
        MobileConfigComponent mobileConfigComponent = this.mMobileConfigComponent;
        if (mobileConfigComponent.isFeatureEnabled(65) && Build.VERSION.SDK_INT >= 21) {
            surfaceVideoEncoderImpl = new AsyncSurfaceVideoEncoderImpl(videoEncoderConfig, this.mVideoEncoderCallback, this.mVideoHandler, mobileConfigComponent.getContextualConfigIntValue(1006), anonymousClass4, str2);
            this.mVideoEncoder = surfaceVideoEncoderImpl;
        } else {
            surfaceVideoEncoderImpl = new SurfaceVideoEncoderImpl(videoEncoderConfig, this.mVideoEncoderCallback, this.mVideoHandler, mobileConfigComponent.getContextualConfigIntValue(1006), anonymousClass4, str2);
            this.mVideoEncoder = surfaceVideoEncoderImpl;
        }
        surfaceVideoEncoderImpl.prepare(new AnonymousClass1(stateCallback), this.mRecordingThreadHandler);
    }

    private void prepareEncoder(VideoRecordingTrackConfig videoRecordingTrackConfig, StateCallback stateCallback) {
        SurfaceVideoEncoder surfaceVideoEncoderImpl;
        this.mVideoEncoderCallback = new VideoEncoderCallback();
        VideoEncoderConfig videoEncoderConfig = videoRecordingTrackConfig.mVideoEncoderConfig;
        String str = (VideoEncoderUtil.hevcEncoderSupportedForConfig(videoEncoderConfig) && this.mMobileConfigComponent.isFeatureEnabled(92)) ? "video/hevc" : "video/avc";
        BLog.d(TAG, "encoding video in %s", str);
        MobileConfigComponent mobileConfigComponent = this.mMobileConfigComponent;
        if (mobileConfigComponent.isFeatureEnabled(65) && Build.VERSION.SDK_INT >= 21) {
            surfaceVideoEncoderImpl = new AsyncSurfaceVideoEncoderImpl(videoEncoderConfig, this.mVideoEncoderCallback, this.mVideoHandler, mobileConfigComponent.getContextualConfigIntValue(1006), this.mLogger, str);
            this.mVideoEncoder = surfaceVideoEncoderImpl;
        } else {
            surfaceVideoEncoderImpl = new SurfaceVideoEncoderImpl(videoEncoderConfig, this.mVideoEncoderCallback, this.mVideoHandler, mobileConfigComponent.getContextualConfigIntValue(1006), this.mLogger, str);
            this.mVideoEncoder = surfaceVideoEncoderImpl;
        }
        surfaceVideoEncoderImpl.prepare(new AnonymousClass1(stateCallback), this.mRecordingThreadHandler);
    }

    @Override // com.facebook.onecamera.modules.recording.common.RecordingTrack
    public void release() {
        this.mStopProgress = 3;
        this.mConfig = null;
        this.mIsConfigured = false;
        removeVideoOutputFromMediapipeline();
        if (this.mVideoEncoderCallback != null) {
            this.mVideoEncoderCallback = null;
        }
        SurfaceVideoEncoder surfaceVideoEncoder = this.mVideoEncoder;
        if (surfaceVideoEncoder != null) {
            surfaceVideoEncoder.stop(mEmptyStateCallback, this.mRecordingThreadHandler);
            this.mVideoEncoder = null;
        }
        this.mStopProgress = 4;
        this.mThreadPool.quitThread(this.mVideoHandler, true, false);
        this.mVideoHandler = null;
        this.mIsReleased = true;
        this.mStopProgress = 5;
    }

    private void removeVideoOutputFromMediapipeline() {
        if (this.mOutputSetModifier.get() != null) {
            T t = this.mRecorderOutput;
        }
        this.mRecordingSurface = null;
        this.mRecorderOutput = null;
    }

    @Override // com.facebook.onecamera.modules.recording.common.RecordingTrack
    public synchronized void setTrackSink(@Nullable AvRecordingTrackMuxer avRecordingTrackMuxer) {
        this.mTrackSink = avRecordingTrackMuxer;
    }

    @Override // com.facebook.onecamera.modules.recording.common.RecordingTrack
    public void start(final StateCallback stateCallback, RecordingThreadController.AnonymousClass9 anonymousClass9) {
        VideoCapture.AnonymousClass4 anonymousClass4 = this.mLogger;
        anonymousClass4.logQPLEventPoint(19, "recording_start_video_started");
        String str = TAG;
        anonymousClass4.logRecordingDebugEvent("start_recording_video_started", str, hashCode(), "", null, null, null);
        this.mTrackDataStartedFlowingCallback = anonymousClass9;
        SurfaceVideoEncoder surfaceVideoEncoder = this.mVideoEncoder;
        if (surfaceVideoEncoder != null) {
            surfaceVideoEncoder.start(new StateCallback2() { // from class: com.facebook.onecamera.modules.recording.video.AbstractVideoRecordingTrack.2
                @Override // com.facebook.onecamera.components.errorhandling.StateCallback2
                public void onError(OneCameraException oneCameraException) {
                    AbstractVideoRecordingTrack abstractVideoRecordingTrack = AbstractVideoRecordingTrack.this;
                    abstractVideoRecordingTrack.mLogger.logRecordingDebugEvent("start_recording_video_failed", AbstractVideoRecordingTrack.TAG, abstractVideoRecordingTrack.hashCode(), "", oneCameraException, "start", null);
                    abstractVideoRecordingTrack.release();
                    stateCallback.onError(oneCameraException);
                }

                @Override // com.facebook.onecamera.components.errorhandling.StateCallback2
                public void onSuccess() {
                    VideoRecordingTrackConfig videoRecordingTrackConfig;
                    AbstractVideoRecordingTrack abstractVideoRecordingTrack = AbstractVideoRecordingTrack.this;
                    StateCallback stateCallback2 = stateCallback;
                    VideoCapture.AnonymousClass5 anonymousClass5 = abstractVideoRecordingTrack.mOutputSetModifier.get();
                    if (anonymousClass5 == null) {
                        RecordingException recordingException = new RecordingException(23000, "VideoOutputProvider is null while adding to Mediapipeline");
                        abstractVideoRecordingTrack.mLogger.logRecordingDebugEvent("start_recording_video_failed", AbstractVideoRecordingTrack.TAG, abstractVideoRecordingTrack.hashCode(), "", recordingException, "addVideoOutputToMediapipeline", null);
                        abstractVideoRecordingTrack.release();
                        stateCallback2.onError(recordingException);
                        return;
                    }
                    SurfaceVideoEncoder surfaceVideoEncoder2 = abstractVideoRecordingTrack.mVideoEncoder;
                    if (surfaceVideoEncoder2 != null && (videoRecordingTrackConfig = abstractVideoRecordingTrack.mConfig) != null) {
                        Surface inputSurface = surfaceVideoEncoder2.getInputSurface();
                        abstractVideoRecordingTrack.mRecordingSurface = inputSurface;
                        if (inputSurface == null) {
                            RecordingException recordingException2 = new RecordingException(23000, "Recording Surface is null");
                            abstractVideoRecordingTrack.mLogger.logRecordingDebugEvent("start_recording_video_failed", AbstractVideoRecordingTrack.TAG, abstractVideoRecordingTrack.hashCode(), "", recordingException2, "addVideoOutputToMediapipeline", null);
                            abstractVideoRecordingTrack.release();
                            stateCallback2.onError(recordingException2);
                            return;
                        }
                        VideoEncoderConfig videoEncoderConfig = videoRecordingTrackConfig.mVideoEncoderConfig;
                        T t = (T) abstractVideoRecordingTrack.create(inputSurface, videoEncoderConfig.width, videoEncoderConfig.height, videoRecordingTrackConfig.mRecordWithoutEffects, videoRecordingTrackConfig.mDeviceOutputType);
                        abstractVideoRecordingTrack.mRecorderOutput = t;
                        abstractVideoRecordingTrack.setEnabled(t, false);
                        anonymousClass5.addOutput(abstractVideoRecordingTrack.mRecorderOutput);
                        VideoCapture.AnonymousClass4 anonymousClass42 = abstractVideoRecordingTrack.mLogger;
                        anonymousClass42.logQPLEventPoint(19, "recording_start_video_finished");
                        anonymousClass42.logRecordingDebugEvent("start_recording_video_finished", AbstractVideoRecordingTrack.TAG, abstractVideoRecordingTrack.hashCode(), "", null, null, null);
                        stateCallback2.onSuccess();
                        RecordingThreadController.AnonymousClass9 anonymousClass92 = abstractVideoRecordingTrack.mTrackDataStartedFlowingCallback;
                        if (anonymousClass92 == null) {
                            return;
                        }
                        anonymousClass92.onTrackDataFlowing(abstractVideoRecordingTrack.getType());
                        abstractVideoRecordingTrack.mTrackDataStartedFlowingCallback = null;
                        return;
                    }
                    RecordingException recordingException3 = new RecordingException(23000, "mVideoEncoder or mConfig are null while adding to Mediapipeline");
                    abstractVideoRecordingTrack.mLogger.logRecordingDebugEvent("start_recording_video_failed", AbstractVideoRecordingTrack.TAG, abstractVideoRecordingTrack.hashCode(), "", recordingException3, "addVideoOutputToMediapipeline", null);
                    abstractVideoRecordingTrack.release();
                    stateCallback2.onError(recordingException3);
                }
            }, this.mRecordingThreadHandler);
            return;
        }
        RecordingException recordingException = new RecordingException(23000, "mVideoEncoder is null while starting");
        anonymousClass4.logRecordingDebugEvent("start_recording_video_failed", str, hashCode(), "", recordingException, "start", null);
        release();
        stateCallback.onError(recordingException);
    }

    @Override // com.facebook.onecamera.modules.recording.common.RecordingTrack
    public void startFeedingEncoder(RecordingThreadController.AnonymousClass11 anonymousClass11) {
        AbstractVideoRecordingTrack<T>.VideoEncoderCallback videoEncoderCallback = this.mVideoEncoderCallback;
        if (videoEncoderCallback != null) {
            videoEncoderCallback.mErrorCallback = anonymousClass11;
        }
        setEnabled(this.mRecorderOutput, true);
    }

    @Override // com.facebook.onecamera.modules.recording.common.RecordingTrack
    public void stop(final StateCallback2 stateCallback2) {
        this.mStopProgress = 0;
        if (!this.mIsReleased) {
            VideoCapture.AnonymousClass4 anonymousClass4 = this.mLogger;
            anonymousClass4.logQPLEventPoint(19, "recording_stop_video_started");
            anonymousClass4.logRecordingDebugEvent("stop_recording_video_started", TAG, hashCode(), "", null, null, null);
        }
        setEnabled(this.mRecorderOutput, false);
        removeVideoOutputFromMediapipeline();
        this.mStopProgress = 1;
        SurfaceVideoEncoder surfaceVideoEncoder = this.mVideoEncoder;
        if (surfaceVideoEncoder != null) {
            surfaceVideoEncoder.stop(new StateCallback2() { // from class: com.facebook.onecamera.modules.recording.video.AbstractVideoRecordingTrack.3
                @Override // com.facebook.onecamera.components.errorhandling.StateCallback2
                public void onError(OneCameraException oneCameraException) {
                    AbstractVideoRecordingTrack.this.release();
                    stateCallback2.onError(oneCameraException);
                }

                @Override // com.facebook.onecamera.components.errorhandling.StateCallback2
                public void onSuccess() {
                    AbstractVideoRecordingTrack abstractVideoRecordingTrack = AbstractVideoRecordingTrack.this;
                    abstractVideoRecordingTrack.mStopProgress = 2;
                    VideoCapture.AnonymousClass4 anonymousClass42 = abstractVideoRecordingTrack.mLogger;
                    anonymousClass42.logQPLEventPoint(19, "recording_stop_video_finished");
                    HashMap hashMap = new HashMap();
                    VideoRecordingTrackConfig videoRecordingTrackConfig = abstractVideoRecordingTrack.mConfig;
                    if (videoRecordingTrackConfig != null) {
                        VideoEncoderConfig videoEncoderConfig = videoRecordingTrackConfig.mVideoEncoderConfig;
                        hashMap.put("capture_size", new Size(videoEncoderConfig.width, videoEncoderConfig.height).toString());
                    }
                    anonymousClass42.logRecordingDebugEvent("stop_recording_video_finished", AbstractVideoRecordingTrack.TAG, abstractVideoRecordingTrack.hashCode(), "", null, null, hashMap);
                    abstractVideoRecordingTrack.release();
                    stateCallback2.onSuccess();
                }
            }, this.mRecordingThreadHandler);
            return;
        }
        RecordingException recordingException = null;
        if (!this.mIsReleased) {
            recordingException = new RecordingException(23000, "mVideoEncoder is null while stopping");
            this.mLogger.logRecordingDebugEvent("stop_recording_video_failed", TAG, hashCode(), "", recordingException, "stop", null);
        }
        release();
        if (recordingException != null) {
            stateCallback2.onError(recordingException);
        } else {
            stateCallback2.onSuccess();
        }
    }
}
