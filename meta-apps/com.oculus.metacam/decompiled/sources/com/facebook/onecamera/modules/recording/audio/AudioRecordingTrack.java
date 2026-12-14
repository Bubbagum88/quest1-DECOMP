package com.facebook.onecamera.modules.recording.audio;

import android.annotation.TargetApi;
import android.media.MediaCodec;
import android.os.Handler;
import androidx.annotation.RequiresApi;
import com.facebook.cameracore.audio.common.AudioBufferFiller;
import com.facebook.cameracore.audio.common.AudioPerfStats;
import com.facebook.cameracore.audio.common.AudioQualityEstimator;
import com.facebook.cameracore.audio.common.AudioRecorderConfig;
import com.facebook.cameracore.audio.common.AudioUtils;
import com.facebook.cameracore.audio.common.MethodCallsLogger;
import com.facebook.cameracore.audio.encoder.AudioEncoder;
import com.facebook.cameracore.audio.encoder.AudioEncoderConfig;
import com.facebook.cameracore.audio.encoder.AudioEncoderFactory;
import com.facebook.cameracore.common.StateCallback;
import com.facebook.cameracore.common.StateCallbackNotifier;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.onecamera.components.errorhandling.OneCameraException;
import com.facebook.onecamera.components.errorhandling.StateCallback2;
import com.facebook.onecamera.components.errorhandling.TimeoutWrapperCallback;
import com.facebook.onecamera.corecomponents.mobileconfig.MobileConfigComponent;
import com.facebook.onecamera.corecomponents.threading.basic.ThreadPoolBridge;
import com.facebook.onecamera.modules.recording.common.JoinedStateCallback;
import com.facebook.onecamera.modules.recording.common.MediaFormatProvider;
import com.facebook.onecamera.modules.recording.common.RecordingException;
import com.facebook.onecamera.modules.recording.common.RecordingTrack;
import com.facebook.onecamera.modules.recording.common.RecordingTrackConfig;
import com.facebook.onecamera.modules.recording.common.RecordingTrackType;
import com.facebook.onecamera.modules.recording.controller.RecordingThreadController;
import com.facebook.onecamera.modules.recording.muxing.AvRecordingTrackMuxer;
import com.oculus.metacam.capture.VideoCapture;
import java.nio.ByteBuffer;
import java.util.HashMap;
import java.util.Map;
import javax.annotation.Nullable;
import org.webrtc.EglBase14Impl;

@RequiresApi(EglBase14Impl.EGLExt_SDK_VERSION)
@TargetApi(EglBase14Impl.EGLExt_SDK_VERSION)
/* loaded from: classes.dex */
public class AudioRecordingTrack implements RecordingTrack {
    public static final String TAG = "AudioRecordingTrack";
    public static final StateCallback mEmptyStateCallback = new StateCallback() { // from class: com.facebook.onecamera.modules.recording.audio.AudioRecordingTrack.7
        @Override // com.facebook.cameracore.common.StateCallback
        public void onError(Throwable th) {
        }

        @Override // com.facebook.cameracore.common.StateCallback
        public void onSuccess() {
        }
    };

    @Nullable
    public AudioEncoder mAudioEncoder;

    @Nullable
    public AudioEncoderCallback mAudioEncoderCallback;

    @Nullable
    public Handler mAudioHandler;

    @Nullable
    public AudioPerfStats mAudioPerfStats;
    public final VideoCapture.AnonymousClass6 mAudioPipelineRecorder;
    public final AnonymousClass5 mAudioPipelineRecorderOutput;

    @Nullable
    public AudioQualityEstimator.Statistics mAudioQualityStatistics;

    @Nullable
    public AudioRecordingTrackConfig mConfig;
    public boolean mIsConfigured;
    public volatile boolean mIsFlowToEncoderEnabled;
    public boolean mIsReleased;
    public final VideoCapture.AnonymousClass4 mLogger;
    public final MethodCallsLogger mMethodCallsLogger;
    public final MobileConfigComponent mMobileConfigComponent;
    public final Handler mRecordingThreadHandler;
    public final Runnable mReleaseRunnable;
    public volatile int mStopProgress;
    public final ThreadPoolBridge mThreadPool;

    @Nullable
    public RecordingThreadController.AnonymousClass9 mTrackDataStartedFlowingCallback;

    @Nullable
    public AvRecordingTrackMuxer mTrackSink;

    @Override // com.facebook.onecamera.modules.recording.common.RecordingTrack
    public boolean callFirstOnStartFeedingEncoder() {
        return false;
    }

    @Override // com.facebook.onecamera.modules.recording.common.RecordingTrack
    public boolean callLastOnStop() {
        return false;
    }

    @Override // com.facebook.onecamera.modules.recording.common.RecordingTrack
    @Nullable
    public Map<String, String> getConfigInfo() {
        return null;
    }

    /* renamed from: com.facebook.onecamera.modules.recording.audio.AudioRecordingTrack$2, reason: invalid class name */
    public class AnonymousClass2 implements StateCallback2 {
        public final /* synthetic */ StateCallback val$resultCallback;

        public AnonymousClass2(StateCallback stateCallback) {
            this.val$resultCallback = stateCallback;
        }

        @Override // com.facebook.onecamera.components.errorhandling.StateCallback2
        public void onError(OneCameraException oneCameraException) {
            AudioRecordingTrack audioRecordingTrack = AudioRecordingTrack.this;
            audioRecordingTrack.mMethodCallsLogger.addMethodCall("pAPe");
            AudioRecordingTrackConfig audioRecordingTrackConfig = audioRecordingTrack.mConfig;
            if (audioRecordingTrackConfig != null) {
                oneCameraException.addExtras(audioRecordingTrackConfig.toKeyValue());
            }
            audioRecordingTrack.release();
            try {
                oneCameraException.addExtra("supported_configs", AudioUtils.transformSupportedConfigs(AudioUtils.findAllSupportedConfigs()));
            } catch (Exception unused) {
            }
            audioRecordingTrack.mLogger.logRecordingDebugEvent("prepare_recording_audio_failed", AudioRecordingTrack.TAG, audioRecordingTrack.hashCode(), "", oneCameraException, "prepareAudioPipeline", null);
            this.val$resultCallback.onError(oneCameraException);
        }

        @Override // com.facebook.onecamera.components.errorhandling.StateCallback2
        public void onSuccess() {
            AudioRecordingTrack.this.mMethodCallsLogger.addMethodCall("pAPs");
            this.val$resultCallback.onSuccess();
        }
    }

    /* renamed from: com.facebook.onecamera.modules.recording.audio.AudioRecordingTrack$3, reason: invalid class name */
    public class AnonymousClass3 implements StateCallback {
        public final /* synthetic */ StateCallback val$resultCallback;

        public AnonymousClass3(StateCallback stateCallback) {
            this.val$resultCallback = stateCallback;
        }

        @Override // com.facebook.cameracore.common.StateCallback
        public void onError(Throwable th) {
            AudioRecordingTrack audioRecordingTrack = AudioRecordingTrack.this;
            audioRecordingTrack.mMethodCallsLogger.addMethodCall("pAEe");
            RecordingException recordingException = new RecordingException(th);
            AudioRecordingTrackConfig audioRecordingTrackConfig = audioRecordingTrack.mConfig;
            if (audioRecordingTrackConfig != null) {
                recordingException.addExtras(audioRecordingTrackConfig.toKeyValue());
            }
            audioRecordingTrack.release();
            try {
                recordingException.addExtra("supported_configs", AudioUtils.transformSupportedConfigs(AudioUtils.findAllSupportedConfigs()));
            } catch (Exception unused) {
            }
            audioRecordingTrack.mLogger.logRecordingDebugEvent("prepare_recording_audio_failed", AudioRecordingTrack.TAG, audioRecordingTrack.hashCode(), "", recordingException, "prepareEncoder", null);
            this.val$resultCallback.onError(th);
        }

        @Override // com.facebook.cameracore.common.StateCallback
        public void onSuccess() {
            AudioRecordingTrack.this.mMethodCallsLogger.addMethodCall("pAEs");
            this.val$resultCallback.onSuccess();
        }
    }

    /* renamed from: com.facebook.onecamera.modules.recording.audio.AudioRecordingTrack$5, reason: invalid class name */
    public class AnonymousClass5 {
        public AudioBufferFiller mAudioBufferFiller;

        @Nullsafe(Nullsafe.Mode.LOCAL)
        /* renamed from: com.facebook.onecamera.modules.recording.audio.AudioRecordingTrack$5$1, reason: invalid class name */
        public class AnonymousClass1 {
            public AnonymousClass1() {
            }
        }

        public AnonymousClass5() {
        }

        public AnonymousClass1 getAudioBufferFillerProvider() {
            return new AnonymousClass1();
        }
    }

    public class AudioEncoderCallback {

        @Nullable
        public RecordingThreadController.AnonymousClass11 mErrorCallback;
        public volatile boolean mStopped = false;

        public AudioEncoderCallback() {
        }

        public void onDataAvailable(ByteBuffer byteBuffer, MediaCodec.BufferInfo bufferInfo) {
            if (this.mStopped) {
                return;
            }
            if ((bufferInfo.flags & 4) != 0) {
                this.mStopped = true;
                return;
            }
            AudioRecordingTrack audioRecordingTrack = AudioRecordingTrack.this;
            synchronized (audioRecordingTrack) {
                AvRecordingTrackMuxer avRecordingTrackMuxer = audioRecordingTrack.mTrackSink;
                if (avRecordingTrackMuxer != null) {
                    avRecordingTrackMuxer.writeSampleData(audioRecordingTrack.getType(), byteBuffer, bufferInfo);
                }
            }
        }

        public void onError(Exception exc) {
            if (this.mErrorCallback != null) {
                RecordingException recordingException = new RecordingException(22001, exc);
                AudioRecordingTrack audioRecordingTrack = AudioRecordingTrack.this;
                AudioRecordingTrackConfig audioRecordingTrackConfig = audioRecordingTrack.mConfig;
                if (audioRecordingTrackConfig != null) {
                    recordingException.addExtras(audioRecordingTrackConfig.toKeyValue());
                }
                try {
                    recordingException.addExtra("supported_configs", AudioUtils.transformSupportedConfigs(AudioUtils.findAllSupportedConfigs()));
                } catch (Exception unused) {
                }
                audioRecordingTrack.mLogger.logRecordingDebugEvent("inprogress_recording_audio_failure", AudioRecordingTrack.TAG, audioRecordingTrack.hashCode(), "", recordingException, "AudioEncoderCallback", null);
                this.mErrorCallback.onEncoderError(recordingException);
                this.mErrorCallback = null;
            }
        }
    }

    public AudioRecordingTrack(Handler handler, VideoCapture.AnonymousClass6 anonymousClass6, VideoCapture.AnonymousClass4 anonymousClass4, MobileConfigComponent mobileConfigComponent, ThreadPoolBridge threadPoolBridge) {
        MethodCallsLogger methodCallsLogger = new MethodCallsLogger();
        this.mMethodCallsLogger = methodCallsLogger;
        this.mAudioPipelineRecorderOutput = new AnonymousClass5();
        this.mReleaseRunnable = new Runnable() { // from class: com.facebook.onecamera.modules.recording.audio.AudioRecordingTrack.8
            @Override // java.lang.Runnable
            public void run() {
                AudioRecordingTrack.this.release();
            }
        };
        this.mRecordingThreadHandler = handler;
        this.mAudioPipelineRecorder = anonymousClass6;
        this.mLogger = anonymousClass4;
        this.mMobileConfigComponent = mobileConfigComponent;
        this.mThreadPool = threadPoolBridge;
        this.mIsReleased = true;
        methodCallsLogger.addMethodCall("c");
    }

    @Override // com.facebook.onecamera.modules.recording.common.RecordingTrack
    @Nullable
    public Map<String, String> getDebugInfo() {
        Map<String, String> debugInfoState = this.mAudioPipelineRecorder.getDebugInfoState();
        if (debugInfoState == null) {
            debugInfoState = new HashMap<>(4);
        }
        debugInfoState.put("recording_audio_received_data", this.mTrackDataStartedFlowingCallback == null ? "True" : "False");
        debugInfoState.put("recording_audio_encoding_enabled", this.mIsFlowToEncoderEnabled ? "True" : "False");
        String snapshot = this.mMethodCallsLogger.snapshot();
        if (snapshot != null) {
            debugInfoState.put("recording_audio_encoding_calls", snapshot);
        }
        debugInfoState.put("recording_audio_stop_progress", String.valueOf(this.mStopProgress));
        AudioEncoder audioEncoder = this.mAudioEncoder;
        if (audioEncoder != null) {
            audioEncoder.getDebugInfo(debugInfoState);
        }
        return debugInfoState;
    }

    @Override // com.facebook.onecamera.modules.recording.common.RecordingTrack
    @Nullable
    public MediaFormatProvider getOutputMediaFormatProvider() {
        return this.mAudioEncoder;
    }

    @Override // com.facebook.onecamera.modules.recording.common.RecordingTrack
    @Nullable
    public Map<String, String> getQualityPerfStats() {
        float f;
        HashMap hashMap = new HashMap(5);
        AudioPerfStats audioPerfStats = this.mAudioPerfStats;
        if (audioPerfStats != null) {
            long j = audioPerfStats.mTotalProcessedFrames;
            if (j > 10) {
                if (j != 0) {
                    f = (audioPerfStats.mTotalProcessingTimeNs / 1000000.0f) / j;
                } else {
                    f = 0.0f;
                }
                hashMap.put("recording_audio_avg_processing_time_ms", String.valueOf(f));
                hashMap.put("recording_audio_num_deadline_missed", String.valueOf(this.mAudioPerfStats.mNumDeadlineMissed));
            }
            hashMap.put("recording_audio_was_effect_on", String.valueOf(this.mAudioPerfStats.mWasEffectOn));
            hashMap.put("recording_audio_frame_size_ms", String.valueOf(Math.round(this.mAudioPerfStats.mFrameSizeNs / 1000000.0f)));
            hashMap.put("recording_audio_num_frames", String.valueOf(this.mAudioPerfStats.mTotalProcessedFrames));
            hashMap.put("recording_audio_samples_per_frame", String.valueOf(this.mAudioPerfStats.mFrameSizeInSamples));
            hashMap.put("recording_audio_num_empty_reads", String.valueOf(this.mAudioPerfStats.mNumEmptyReads));
            hashMap.put("recording_audio_num_nonempty_reads", String.valueOf(this.mAudioPerfStats.mNumNonemptyReads));
            hashMap.put("recording_audio_num_read_errors", String.valueOf(this.mAudioPerfStats.mNumReadErrors));
            hashMap.put("recording_audio_total_bytes_read", String.valueOf(this.mAudioPerfStats.mTotalBytesRead));
        }
        AudioQualityEstimator.Statistics statistics = this.mAudioQualityStatistics;
        if (statistics != null) {
            hashMap.put("recording_audio_zero_frames", String.valueOf(statistics.totalZeroFrames));
            hashMap.put("recording_audio_quiet_frames", String.valueOf(this.mAudioQualityStatistics.totalQuietFrames));
            hashMap.put("recording_audio_saturated_samples", String.valueOf(this.mAudioQualityStatistics.totalSaturatedSamples));
            hashMap.put("recording_audio_num_clicks", String.valueOf(this.mAudioQualityStatistics.totalClicks));
        }
        this.mAudioPerfStats = null;
        this.mAudioQualityStatistics = null;
        return hashMap;
    }

    @Override // com.facebook.onecamera.modules.recording.common.RecordingTrack
    public RecordingTrackType getType() {
        return RecordingTrackType.AUDIO;
    }

    @Override // com.facebook.onecamera.modules.recording.common.RecordingTrack
    public boolean isConfigured() {
        return this.mIsConfigured;
    }

    @Override // com.facebook.onecamera.modules.recording.common.RecordingTrack
    public void prepare(RecordingTrackConfig recordingTrackConfig, final StateCallback stateCallback) {
        final HashMap hashMap = new HashMap();
        hashMap.put("recording_prepare_with_same_config", recordingTrackConfig.equals(this.mConfig) ? "true" : "false");
        VideoCapture.AnonymousClass4 anonymousClass4 = this.mLogger;
        anonymousClass4.logRecordingDebugEvent("prepare_recording_audio_started", TAG, hashCode(), "", null, null, hashMap);
        if (recordingTrackConfig.equals(this.mConfig)) {
            StateCallbackNotifier.notifySuccess(stateCallback, this.mRecordingThreadHandler);
            return;
        }
        anonymousClass4.logQPLEventPoint(19, "recording_prepare_audio_started");
        release();
        this.mIsReleased = false;
        AudioRecordingTrackConfig audioRecordingTrackConfig = (AudioRecordingTrackConfig) recordingTrackConfig;
        this.mConfig = audioRecordingTrackConfig;
        AudioRecorderConfig audioRecorderConfig = audioRecordingTrackConfig.mAudioRecorderConfig;
        AudioPerfStats audioPerfStats = new AudioPerfStats(AudioUtils.getDurationUs(audioRecorderConfig.readBufferSizeInBytes, audioRecorderConfig.encoding, r3.sampleRate, audioRecordingTrackConfig.mAudioEncoderConfig.channelCount) * 1000, (r7 / AudioUtils.getBytesPerSample(r9)) / Integer.bitCount(audioRecorderConfig.channelType));
        this.mAudioPerfStats = audioPerfStats;
        audioPerfStats.mWasRecording = true;
        this.mAudioQualityStatistics = new AudioQualityEstimator.Statistics();
        this.mAudioHandler = this.mThreadPool.startNewThread("AudioRecordingThread");
        MethodCallsLogger methodCallsLogger = this.mMethodCallsLogger;
        methodCallsLogger.addMethodCall("pAT");
        StateCallback stateCallback2 = new StateCallback() { // from class: com.facebook.onecamera.modules.recording.audio.AudioRecordingTrack.1
            @Override // com.facebook.cameracore.common.StateCallback
            public void onError(Throwable th) {
                stateCallback.onError(th);
            }

            @Override // com.facebook.cameracore.common.StateCallback
            public void onSuccess() {
                AudioRecordingTrack audioRecordingTrack = AudioRecordingTrack.this;
                audioRecordingTrack.mMethodCallsLogger.addMethodCall("pATs");
                VideoCapture.AnonymousClass4 anonymousClass42 = audioRecordingTrack.mLogger;
                anonymousClass42.logQPLEventPoint(19, "recording_prepare_audio_finished");
                anonymousClass42.logRecordingDebugEvent("prepare_recording_audio_finished", AudioRecordingTrack.TAG, audioRecordingTrack.hashCode(), "", null, null, hashMap);
                audioRecordingTrack.mIsConfigured = true;
                audioRecordingTrack.mIsReleased = false;
                stateCallback.onSuccess();
            }
        };
        Handler handler = this.mRecordingThreadHandler;
        JoinedStateCallback joinedStateCallback = new JoinedStateCallback(stateCallback2, handler);
        AudioRecordingTrackConfig audioRecordingTrackConfig2 = this.mConfig;
        Runnable runnable = this.mReleaseRunnable;
        StateCallback generateCallback = joinedStateCallback.generateCallback(runnable);
        if (audioRecordingTrackConfig2 != null) {
            methodCallsLogger.addMethodCall("pAP");
            this.mAudioPipelineRecorder.prepare(audioRecordingTrackConfig2.mAudioRecorderConfig, this.mAudioHandler, new AnonymousClass2(generateCallback), handler);
        }
        AudioRecordingTrackConfig audioRecordingTrackConfig3 = this.mConfig;
        StateCallback generateCallback2 = joinedStateCallback.generateCallback(runnable);
        if (audioRecordingTrackConfig3 != null) {
            AudioEncoderCallback audioEncoderCallback = new AudioEncoderCallback();
            this.mAudioEncoderCallback = audioEncoderCallback;
            AudioEncoderConfig audioEncoderConfig = audioRecordingTrackConfig3.mAudioEncoderConfig;
            Handler handler2 = this.mAudioHandler;
            MobileConfigComponent mobileConfigComponent = this.mMobileConfigComponent;
            this.mAudioEncoder = AudioEncoderFactory.getAudioEncoder(audioEncoderConfig, audioEncoderCallback, handler2, mobileConfigComponent.isFeatureEnabledWithoutLogging(43), mobileConfigComponent.isFeatureEnabled(45), this.mAudioPipelineRecorderOutput.new AnonymousClass1(), mobileConfigComponent.isFeatureEnabled(97));
            methodCallsLogger.addMethodCall("pAE");
            this.mAudioEncoder.prepare(new AnonymousClass3(generateCallback2), handler);
        }
        joinedStateCallback.complete();
        this.mIsFlowToEncoderEnabled = false;
    }

    private void prepareAudioPipeline(@Nullable AudioRecordingTrackConfig audioRecordingTrackConfig, StateCallback stateCallback) {
        if (audioRecordingTrackConfig == null) {
            return;
        }
        this.mMethodCallsLogger.addMethodCall("pAP");
        this.mAudioPipelineRecorder.prepare(audioRecordingTrackConfig.mAudioRecorderConfig, this.mAudioHandler, new AnonymousClass2(stateCallback), this.mRecordingThreadHandler);
    }

    private void prepareEncoder(@Nullable AudioRecordingTrackConfig audioRecordingTrackConfig, StateCallback stateCallback) {
        if (audioRecordingTrackConfig == null) {
            return;
        }
        AudioEncoderCallback audioEncoderCallback = new AudioEncoderCallback();
        this.mAudioEncoderCallback = audioEncoderCallback;
        AudioEncoderConfig audioEncoderConfig = audioRecordingTrackConfig.mAudioEncoderConfig;
        Handler handler = this.mAudioHandler;
        MobileConfigComponent mobileConfigComponent = this.mMobileConfigComponent;
        this.mAudioEncoder = AudioEncoderFactory.getAudioEncoder(audioEncoderConfig, audioEncoderCallback, handler, mobileConfigComponent.isFeatureEnabledWithoutLogging(43), mobileConfigComponent.isFeatureEnabled(45), this.mAudioPipelineRecorderOutput.new AnonymousClass1(), mobileConfigComponent.isFeatureEnabled(97));
        this.mMethodCallsLogger.addMethodCall("pAE");
        this.mAudioEncoder.prepare(new AnonymousClass3(stateCallback), this.mRecordingThreadHandler);
    }

    @Override // com.facebook.onecamera.modules.recording.common.RecordingTrack
    public void release() {
        MethodCallsLogger methodCallsLogger = this.mMethodCallsLogger;
        methodCallsLogger.addMethodCall("rAT");
        this.mConfig = null;
        this.mIsConfigured = false;
        methodCallsLogger.addMethodCall("rAP");
        this.mStopProgress = 3;
        if (this.mAudioEncoderCallback != null) {
            this.mAudioEncoderCallback = null;
        }
        if (this.mAudioEncoder != null) {
            methodCallsLogger.addMethodCall("rAE");
            this.mAudioEncoder.stop(mEmptyStateCallback, this.mRecordingThreadHandler);
            this.mAudioEncoder = null;
        }
        this.mStopProgress = 4;
        this.mThreadPool.quitThread(this.mAudioHandler, true, false);
        this.mAudioHandler = null;
        this.mIsReleased = true;
        this.mStopProgress = 5;
    }

    @Override // com.facebook.onecamera.modules.recording.common.RecordingTrack
    public synchronized void setTrackSink(@Nullable AvRecordingTrackMuxer avRecordingTrackMuxer) {
        this.mTrackSink = avRecordingTrackMuxer;
    }

    @Override // com.facebook.onecamera.modules.recording.common.RecordingTrack
    public void start(final StateCallback stateCallback, RecordingThreadController.AnonymousClass9 anonymousClass9) {
        MethodCallsLogger methodCallsLogger = this.mMethodCallsLogger;
        methodCallsLogger.addMethodCall("stAT");
        VideoCapture.AnonymousClass4 anonymousClass4 = this.mLogger;
        anonymousClass4.logQPLEventPoint(19, "recording_start_audio_started");
        String str = TAG;
        anonymousClass4.logRecordingDebugEvent("start_recording_audio_started", str, hashCode(), "", null, null, null);
        this.mTrackDataStartedFlowingCallback = anonymousClass9;
        this.mIsFlowToEncoderEnabled = false;
        if (this.mAudioEncoder != null) {
            methodCallsLogger.addMethodCall("stAE");
            this.mAudioEncoder.start(new StateCallback() { // from class: com.facebook.onecamera.modules.recording.audio.AudioRecordingTrack.4
                @Override // com.facebook.cameracore.common.StateCallback
                public void onError(Throwable th) {
                    AudioRecordingTrack audioRecordingTrack = AudioRecordingTrack.this;
                    audioRecordingTrack.mMethodCallsLogger.addMethodCall("stAEe");
                    audioRecordingTrack.release();
                    audioRecordingTrack.mLogger.logRecordingDebugEvent("start_recording_audio_failed", AudioRecordingTrack.TAG, audioRecordingTrack.hashCode(), "", new RecordingException(th), "start", null);
                    stateCallback.onError(th);
                }

                @Override // com.facebook.cameracore.common.StateCallback
                public void onSuccess() {
                    AudioRecordingTrack audioRecordingTrack = AudioRecordingTrack.this;
                    MethodCallsLogger methodCallsLogger2 = audioRecordingTrack.mMethodCallsLogger;
                    methodCallsLogger2.addMethodCall("stAEs");
                    audioRecordingTrack.mIsFlowToEncoderEnabled = false;
                    methodCallsLogger2.addMethodCall("aoAP");
                    audioRecordingTrack.mAudioPipelineRecorder.addOutput(audioRecordingTrack.mAudioPipelineRecorderOutput, audioRecordingTrack.mAudioPerfStats, audioRecordingTrack.mAudioQualityStatistics, new StateCallback2() { // from class: com.facebook.onecamera.modules.recording.audio.AudioRecordingTrack.4.1
                        @Override // com.facebook.onecamera.components.errorhandling.StateCallback2
                        public void onError(OneCameraException oneCameraException) {
                            AnonymousClass4 anonymousClass42 = AnonymousClass4.this;
                            AudioRecordingTrack audioRecordingTrack2 = AudioRecordingTrack.this;
                            audioRecordingTrack2.mMethodCallsLogger.addMethodCall("aoAPe");
                            audioRecordingTrack2.release();
                            audioRecordingTrack2.mLogger.logRecordingDebugEvent("start_recording_audio_failed", AudioRecordingTrack.TAG, audioRecordingTrack2.hashCode(), "", oneCameraException, "start", null);
                            stateCallback.onError(oneCameraException);
                        }

                        @Override // com.facebook.onecamera.components.errorhandling.StateCallback2
                        public void onSuccess() {
                            AnonymousClass4 anonymousClass42 = AnonymousClass4.this;
                            AudioRecordingTrack audioRecordingTrack2 = AudioRecordingTrack.this;
                            audioRecordingTrack2.mMethodCallsLogger.addMethodCall("aoAPs");
                            VideoCapture.AnonymousClass4 anonymousClass43 = audioRecordingTrack2.mLogger;
                            anonymousClass43.logQPLEventPoint(19, "recording_start_audio_ready");
                            anonymousClass43.logRecordingDebugEvent("start_recording_audio_finished", AudioRecordingTrack.TAG, audioRecordingTrack2.hashCode(), "", null, null, null);
                            stateCallback.onSuccess();
                        }
                    }, audioRecordingTrack.mRecordingThreadHandler);
                }
            }, this.mRecordingThreadHandler);
            return;
        }
        methodCallsLogger.addMethodCall("stAEn");
        release();
        RecordingException recordingException = new RecordingException(22000, "mAudioEncoder is null while starting");
        anonymousClass4.logRecordingDebugEvent("start_recording_audio_failed", str, hashCode(), "", recordingException, "start", null);
        stateCallback.onError(recordingException);
    }

    @Override // com.facebook.onecamera.modules.recording.common.RecordingTrack
    public void startFeedingEncoder(RecordingThreadController.AnonymousClass11 anonymousClass11) {
        AudioEncoderCallback audioEncoderCallback = this.mAudioEncoderCallback;
        if (audioEncoderCallback != null) {
            audioEncoderCallback.mErrorCallback = anonymousClass11;
        }
        this.mIsFlowToEncoderEnabled = true;
    }

    @Override // com.facebook.onecamera.modules.recording.common.RecordingTrack
    public void stop(final StateCallback2 stateCallback2) {
        this.mStopProgress = 0;
        if (!this.mIsReleased) {
            VideoCapture.AnonymousClass4 anonymousClass4 = this.mLogger;
            anonymousClass4.logQPLEventPoint(19, "recording_stop_audio_started");
            anonymousClass4.logRecordingDebugEvent("stop_recording_audio_started", TAG, hashCode(), "", null, null, null);
        }
        this.mIsFlowToEncoderEnabled = false;
        MethodCallsLogger methodCallsLogger = this.mMethodCallsLogger;
        methodCallsLogger.addMethodCall("sAT");
        TimeoutWrapperCallback timeoutWrapperCallback = new TimeoutWrapperCallback(new StateCallback2() { // from class: com.facebook.onecamera.modules.recording.audio.AudioRecordingTrack.6
            @Override // com.facebook.onecamera.components.errorhandling.StateCallback2
            public void onError(OneCameraException oneCameraException) {
                AudioRecordingTrack audioRecordingTrack = AudioRecordingTrack.this;
                audioRecordingTrack.mMethodCallsLogger.addMethodCall("roAPe");
                audioRecordingTrack.release();
                Map<String, String> debugInfoState = audioRecordingTrack.mAudioPipelineRecorder.getDebugInfoState();
                if (debugInfoState != null) {
                    oneCameraException.addExtras(debugInfoState);
                }
                stateCallback2.onError(oneCameraException);
            }

            @Override // com.facebook.onecamera.components.errorhandling.StateCallback2
            public void onSuccess() {
                AudioRecordingTrack audioRecordingTrack = AudioRecordingTrack.this;
                audioRecordingTrack.mStopProgress = 1;
                MethodCallsLogger methodCallsLogger2 = audioRecordingTrack.mMethodCallsLogger;
                methodCallsLogger2.addMethodCall("roAPs");
                if (audioRecordingTrack.mAudioEncoder != null) {
                    methodCallsLogger2.addMethodCall("sAE");
                    audioRecordingTrack.mAudioEncoder.stop(new StateCallback() { // from class: com.facebook.onecamera.modules.recording.audio.AudioRecordingTrack.6.1
                        @Override // com.facebook.cameracore.common.StateCallback
                        public void onError(Throwable th) {
                            AnonymousClass6 anonymousClass6 = AnonymousClass6.this;
                            AudioRecordingTrack audioRecordingTrack2 = AudioRecordingTrack.this;
                            audioRecordingTrack2.mMethodCallsLogger.addMethodCall("sAEe");
                            audioRecordingTrack2.release();
                            stateCallback2.onError(new RecordingException(th));
                        }

                        @Override // com.facebook.cameracore.common.StateCallback
                        public void onSuccess() {
                            AnonymousClass6 anonymousClass6 = AnonymousClass6.this;
                            AudioRecordingTrack audioRecordingTrack2 = AudioRecordingTrack.this;
                            audioRecordingTrack2.mStopProgress = 2;
                            audioRecordingTrack2.mMethodCallsLogger.addMethodCall("sAEs");
                            audioRecordingTrack2.release();
                            VideoCapture.AnonymousClass4 anonymousClass42 = audioRecordingTrack2.mLogger;
                            anonymousClass42.logQPLEventPoint(19, "recording_stop_audio_finished");
                            anonymousClass42.logRecordingDebugEvent("stop_recording_audio_finished", AudioRecordingTrack.TAG, audioRecordingTrack2.hashCode(), "", null, null, null);
                            stateCallback2.onSuccess();
                        }
                    }, audioRecordingTrack.mRecordingThreadHandler);
                    return;
                }
                methodCallsLogger2.addMethodCall("sAEn");
                RecordingException recordingException = null;
                if (!audioRecordingTrack.mIsReleased) {
                    recordingException = new RecordingException(22000, "mAudioEncoder is null while stopping");
                    audioRecordingTrack.mLogger.logRecordingDebugEvent("stop_recording_audio_failed", AudioRecordingTrack.TAG, audioRecordingTrack.hashCode(), "", recordingException, "stop", null);
                }
                audioRecordingTrack.release();
                if (recordingException != null) {
                    stateCallback2.onError(recordingException);
                } else {
                    stateCallback2.onSuccess();
                }
            }
        }, this.mRecordingThreadHandler, this.mMobileConfigComponent.getContextualConfigIntValue(1008), new RecordingException("Timeout while removeOutput from AudioPipelineRecorder"));
        methodCallsLogger.addMethodCall("roAP");
        this.mAudioPipelineRecorder.removeOutput(this.mAudioPipelineRecorderOutput, timeoutWrapperCallback, timeoutWrapperCallback.getHandler());
    }
}
