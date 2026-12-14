package com.oculus.metacam.capture;

import android.content.Context;
import android.os.Handler;
import android.os.Looper;
import android.os.SystemClock;
import androidx.annotation.RequiresApi;
import com.facebook.cameracore.audio.common.AudioPerfStats;
import com.facebook.cameracore.audio.common.AudioQualityEstimator;
import com.facebook.cameracore.audio.common.AudioRecorderConfig;
import com.facebook.cameracore.audio.common.AudioUtils;
import com.facebook.cameracore.common.StateCallback;
import com.facebook.cameracore.mediapipeline.filterlib.output.VideoOutput;
import com.facebook.cameracore.mediapipeline.outputs.RecorderOutput;
import com.facebook.debug.log.BLog;
import com.facebook.onecamera.components.errorhandling.OneCameraException;
import com.facebook.onecamera.components.errorhandling.StateCallback2;
import com.facebook.onecamera.components.logging.FbCameraLogger;
import com.facebook.onecamera.components.logging.appspecific.dummy.DummyOneCameraLogger;
import com.facebook.onecamera.corecomponents.mobileconfig.MobileConfigComponent;
import com.facebook.onecamera.corecomponents.mobileconfig.appspecific.oculus.OculusMobileConfigComponent;
import com.facebook.onecamera.corecomponents.threading.basic.ThreadPoolBridge;
import com.facebook.onecamera.modules.recording.audio.AudioRecordingTrack;
import com.facebook.onecamera.modules.recording.audio.AudioRecordingTrackConfig;
import com.facebook.onecamera.modules.recording.common.AudioVideoConfig;
import com.facebook.onecamera.modules.recording.common.MuxerConfig;
import com.facebook.onecamera.modules.recording.common.RecordingCallback;
import com.facebook.onecamera.modules.recording.common.RecordingException;
import com.facebook.onecamera.modules.recording.common.UnmuxedRollingBufferMuxerConfig;
import com.facebook.onecamera.modules.recording.controller.RecordingControllerImpl;
import com.facebook.onecamera.modules.recording.controller.RecordingControllerImpl.AnonymousClass1;
import com.facebook.onecamera.modules.recording.controller.RecordingControllerImpl.AnonymousClass2;
import com.facebook.onecamera.modules.recording.controller.RecordingThreadController;
import com.facebook.onecamera.modules.recording.muxing.AvRecordingTrackMuxer;
import com.facebook.onecamera.modules.recording.muxing.MuxerFactoryImpl;
import com.facebook.onecamera.modules.recording.muxing.interfaces.MuxerFactory;
import com.facebook.onecamera.modules.recording.muxing.rolling.RollingMuxerFactoryImpl;
import com.facebook.onecamera.modules.recording.video.VideoRecordingTrackConfig;
import com.facebook.onecamera.modules.recording.video.videooutputtrack.VideoRecordingTrack;
import com.oculus.deviceconfigclient.DeviceConfigClient;
import com.oculus.metacam.capture.FileCapture;
import java.io.File;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Locale;
import java.util.Map;
import javax.annotation.Nullable;

@RequiresApi(29)
/* loaded from: classes.dex */
public class VideoCapture {
    public final boolean mAudioEnabled;

    @Nullable
    public Handler mAudioHandler;

    @Nullable
    public volatile AudioRecordingTrack.AnonymousClass5 mAudioPipelineRecorderOutput;

    @Nullable
    public AudioRecordingTrackConfig mAudioRecordingTrackConfig;
    public final CaptureLogger mCaptureLogger;
    public long mCurrentTimestampUs;
    public DeviceConfigClient mDeviceConfigClient;
    public final MobileConfigComponent mMobileConfigComponent;
    public int mNumChannels;
    public final RecordingControllerImpl mRecordingController;
    public volatile boolean mStopped;

    @Nullable
    public File mVideoOutputFile;
    public final FileCapture.VideoStateListener mVideoStateListener;
    public volatile boolean mStarted = true;
    public long mAudioSamplesStartTimestampMs = 0;
    public final Runnable pollRunnable = new Runnable() { // from class: com.oculus.metacam.capture.VideoCapture.1
        @Override // java.lang.Runnable
        public void run() {
            Handler handler;
            VideoCapture videoCapture = VideoCapture.this;
            videoCapture.mVideoStateListener.getAudio();
            if (videoCapture.mStopped || (handler = videoCapture.mAudioHandler) == null) {
                return;
            }
            handler.postDelayed(videoCapture.pollRunnable, 50L);
        }
    };
    public final RecordingCallback mCaptureCallback = new RecordingCallback() { // from class: com.oculus.metacam.capture.VideoCapture.2
        @Override // com.facebook.onecamera.modules.recording.common.RecordingCallback
        public long now() {
            return SystemClock.elapsedRealtime();
        }

        @Override // com.facebook.onecamera.modules.recording.common.RecordingCallback
        public void onCaptureFailed(RecordingException recordingException) {
            BLog.e("VideoCapture", recordingException, "MP: Failed in recording video");
            VideoCapture.handleError(VideoCapture.this, recordingException);
        }

        @Override // com.facebook.onecamera.modules.recording.common.RecordingCallback
        public void onCaptureFinished() {
            VideoCapture videoCapture = VideoCapture.this;
            videoCapture.mStopped = true;
            BLog.d("VideoCapture", "onCaptureFinished");
            videoCapture.mCaptureLogger.logSuccessEvent("oculus_mobile_capture_finished");
            videoCapture.mVideoStateListener.onStopRecording(videoCapture.mVideoOutputFile);
            VideoCapture.cleanUp(videoCapture);
        }

        @Override // com.facebook.onecamera.modules.recording.common.RecordingCallback
        public void onCaptureStarted(long j) {
            BLog.d("VideoCapture", "onCaptureStarted");
            VideoCapture videoCapture = VideoCapture.this;
            videoCapture.mCaptureLogger.logSuccessEvent("oculus_mobile_capture_started");
            long now = now() - j;
            BLog.d("VideoCapture", "onCaptureStarted - audio sync error %d msec, start callback latency %d msec", Long.valueOf(videoCapture.mAudioSamplesStartTimestampMs - j), Long.valueOf(now));
            if (videoCapture.mStarted) {
                return;
            }
            videoCapture.mCurrentTimestampUs = now * 1000;
            videoCapture.mStarted = true;
            BLog.d("VideoCapture", "onCaptureStarted - audio sync error corrected");
        }
    };
    public final StateCallback mRecorderPreparedStateCallback = new StateCallback() { // from class: com.oculus.metacam.capture.VideoCapture.3
        @Override // com.facebook.cameracore.common.StateCallback
        public void onError(Throwable th) {
            BLog.e("VideoCapture", th, "MP: Error in preparing video recorder");
            VideoCapture.handleError(VideoCapture.this, new IOException(th));
        }

        @Override // com.facebook.cameracore.common.StateCallback
        public void onSuccess() {
            BLog.d("VideoCapture", "onSuccess prepared recorder");
            VideoCapture videoCapture = VideoCapture.this;
            RecordingControllerImpl recordingControllerImpl = videoCapture.mRecordingController;
            MuxerConfig muxerConfig = new MuxerConfig(videoCapture.mVideoOutputFile, null, null);
            RecordingCallback recordingCallback = videoCapture.mCaptureCallback;
            if (recordingControllerImpl.mStartRequestedButNotFinished.compareAndSet(false, true)) {
                RecordingControllerImpl.sendMessage(recordingControllerImpl, 2, muxerConfig, recordingControllerImpl.new AnonymousClass1(recordingControllerImpl.mRecordingThreadController.getTracksInfoForLogging(), recordingCallback));
                return;
            }
            RecordingException recordingException = new RecordingException("Duplicated START request");
            recordingControllerImpl.mLogger.logRecordingError("recording_controller_error", RecordingControllerImpl.TAG, recordingControllerImpl.hashCode(), "", recordingException, "high", "startRecording");
            recordingCallback.onCaptureFailed(recordingException);
        }
    };
    public final AnonymousClass4 mRecordingLogger = new AnonymousClass4();
    public final AnonymousClass5 mOutputProvider = new AnonymousClass5();

    /* renamed from: com.oculus.metacam.capture.VideoCapture$4, reason: invalid class name */
    public class AnonymousClass4 {
        public void annotateQPLEvent(int i, String str, String str2) {
        }

        public void setRecordingState(String str) {
        }

        public void softReportError(String str, Throwable th, boolean z) {
        }

        public AnonymousClass4() {
        }

        public FbCameraLogger getFbCameraLogger() {
            return new DummyOneCameraLogger();
        }

        public void logQPLEventPoint(int i, String str) {
            VideoCapture.this.mCaptureLogger.logQPLEvent("oculus_mobile_capture_qpl_event_point", i, str);
        }

        public void logRecordingDebugEvent(String str, String str2, long j, String str3, @Nullable OneCameraException oneCameraException, @Nullable String str4, @Nullable Map<String, String> map) {
            if (oneCameraException != null) {
                VideoCapture.this.mCaptureLogger.logFailureEvent(str, oneCameraException, "debug");
            } else {
                VideoCapture.this.mCaptureLogger.logWaterfallEvent(str, map);
            }
        }

        public void logRecordingError(String str, String str2, long j, String str3, OneCameraException oneCameraException, String str4, String str5) {
            VideoCapture.this.mCaptureLogger.logFailureEvent(str, oneCameraException, str4);
        }
    }

    /* JADX WARN: Unexpected interfaces in signature: [com.facebook.cameracore.common.OutputSetModifier<com.facebook.cameracore.mediapipeline.filterlib.output.VideoOutput>] */
    /* renamed from: com.oculus.metacam.capture.VideoCapture$5, reason: invalid class name */
    public class AnonymousClass5 {
        public void removeOutput(VideoOutput videoOutput) {
        }

        /* renamed from: com.oculus.metacam.capture.VideoCapture$5$1, reason: invalid class name */
        public class AnonymousClass1 {
            public final /* synthetic */ VideoOutput val$videoOutput;

            public AnonymousClass1(VideoOutput videoOutput) {
                this.val$videoOutput = videoOutput;
            }

            public void onEnabledChanged(boolean z) {
                if (z) {
                    VideoCapture.this.mVideoStateListener.onStartRecording(((RecorderOutput) this.val$videoOutput).mSurfaceOutput);
                }
            }
        }

        public AnonymousClass5() {
        }

        public void addOutput(VideoOutput videoOutput) {
            BLog.d("VideoCapture", "addOutput surface = %s", videoOutput);
            if (videoOutput instanceof RecorderOutput) {
                ((RecorderOutput) videoOutput).mEnabledNotifier = new AnonymousClass1(videoOutput);
                return;
            }
            throw new RuntimeException("Incorrect VideoOutput used for recording");
        }

        public /* bridge */ /* synthetic */ void removeOutput(Object obj) {
        }
    }

    /* renamed from: com.oculus.metacam.capture.VideoCapture$6, reason: invalid class name */
    public class AnonymousClass6 {
        public Map<String, String> getDebugInfoState() {
            return null;
        }

        public void release() {
        }

        public AnonymousClass6() {
        }

        public void addOutput(AudioRecordingTrack.AnonymousClass5 anonymousClass5, AudioPerfStats audioPerfStats, AudioQualityEstimator.Statistics statistics, StateCallback2 stateCallback2, Handler handler) {
            VideoCapture videoCapture = VideoCapture.this;
            videoCapture.mAudioPipelineRecorderOutput = anonymousClass5;
            Handler handler2 = videoCapture.mAudioHandler;
            if (handler2 != null) {
                handler2.post(videoCapture.pollRunnable);
            }
            stateCallback2.onSuccess();
        }

        public void prepare(AudioRecorderConfig audioRecorderConfig, Handler handler, StateCallback2 stateCallback2, Handler handler2) {
            VideoCapture.this.mAudioHandler = handler;
            stateCallback2.onSuccess();
        }

        public void removeOutput(AudioRecordingTrack.AnonymousClass5 anonymousClass5, StateCallback2 stateCallback2, Handler handler) {
            VideoCapture.this.mAudioPipelineRecorderOutput = null;
            stateCallback2.onSuccess();
        }
    }

    public VideoCapture(FileCapture.VideoStateListener videoStateListener, Context context, boolean z, @Nullable UnmuxedRollingBufferMuxerConfig unmuxedRollingBufferMuxerConfig) {
        AnonymousClass6 anonymousClass6;
        MuxerFactory muxerFactoryImpl;
        this.mVideoStateListener = videoStateListener;
        this.mAudioEnabled = z;
        DeviceConfigClient deviceConfigClient = new DeviceConfigClient(context);
        this.mDeviceConfigClient = deviceConfigClient;
        this.mNumChannels = deviceConfigClient.getDeviceBoolean("oculus_casting:enable_stereo_file_capture") ? 2 : 1;
        this.mMobileConfigComponent = new OculusMobileConfigComponent(true);
        this.mCaptureLogger = new CaptureLogger(context);
        if (z) {
            anonymousClass6 = new AnonymousClass6();
        } else {
            anonymousClass6 = null;
        }
        AnonymousClass4 anonymousClass4 = this.mRecordingLogger;
        AnonymousClass5 anonymousClass5 = this.mOutputProvider;
        MobileConfigComponent mobileConfigComponent = this.mMobileConfigComponent;
        ThreadPoolBridge threadPoolBridge = new ThreadPoolBridge();
        Handler handler = new Handler(Looper.getMainLooper());
        RecordingControllerImpl recordingControllerImpl = new RecordingControllerImpl(new RecordingThreadController(handler, anonymousClass4), anonymousClass4, threadPoolBridge);
        if (unmuxedRollingBufferMuxerConfig != null) {
            muxerFactoryImpl = new RollingMuxerFactoryImpl(unmuxedRollingBufferMuxerConfig);
        } else {
            muxerFactoryImpl = new MuxerFactoryImpl();
        }
        recordingControllerImpl.mRecordingThreadController.mRecordingTrackMuxer = new AvRecordingTrackMuxer(handler, anonymousClass4, mobileConfigComponent, muxerFactoryImpl);
        if (z) {
            recordingControllerImpl.addTrack(new AudioRecordingTrack(handler, anonymousClass6, anonymousClass4, mobileConfigComponent, threadPoolBridge));
        }
        recordingControllerImpl.addTrack(new VideoRecordingTrack(handler, anonymousClass5, anonymousClass4, mobileConfigComponent, threadPoolBridge));
        this.mRecordingController = recordingControllerImpl;
    }

    public static void cleanUp(VideoCapture videoCapture) {
        videoCapture.mVideoOutputFile = null;
        videoCapture.mCurrentTimestampUs = 0L;
        RecordingControllerImpl.sendMessage(videoCapture.mRecordingController, 5, new Object[0]);
    }

    public static void handleError(VideoCapture videoCapture, Exception exc) {
        videoCapture.mStopped = true;
        FileCapture.VideoStateListener videoStateListener = videoCapture.mVideoStateListener;
        BLog.e(FileCapture.TAG, exc, "onError");
        FileCapture fileCapture = FileCapture.this;
        fileCapture.stop();
        fileCapture.mCaptureTelemetry.reportError(exc, fileCapture.mCaptureMode);
        cleanUp(videoCapture);
    }

    public void onAudioSampleAvailable(byte[] bArr, int i) {
        if (this.mStopped) {
            return;
        }
        if (this.mAudioHandler == null || Looper.myLooper() == this.mAudioHandler.getLooper()) {
            if (this.mCurrentTimestampUs == 0) {
                this.mAudioSamplesStartTimestampMs = this.mCaptureCallback.now();
            }
            if (this.mAudioPipelineRecorderOutput != null) {
                AudioRecordingTrack.AnonymousClass5 anonymousClass5 = this.mAudioPipelineRecorderOutput;
                long j = this.mCurrentTimestampUs;
                AudioRecordingTrack audioRecordingTrack = AudioRecordingTrack.this;
                if (audioRecordingTrack.mTrackDataStartedFlowingCallback != null) {
                    audioRecordingTrack.mMethodCallsLogger.addMethodCall("idAP");
                    audioRecordingTrack.mLogger.logQPLEventPoint(19, "recording_start_audio_finished");
                    audioRecordingTrack.mTrackDataStartedFlowingCallback.onTrackDataFlowing(audioRecordingTrack.getType());
                    audioRecordingTrack.mTrackDataStartedFlowingCallback = null;
                }
                if (audioRecordingTrack.mIsFlowToEncoderEnabled) {
                    audioRecordingTrack.mAudioEncoder.inputData(bArr, i, j);
                } else {
                    BLog.i(AudioRecordingTrack.TAG, String.format((Locale) null, "[DROP] Audio sample dropped at %d us", Long.valueOf(j)));
                }
            }
            this.mCurrentTimestampUs += AudioUtils.getDurationUs(i, this.mAudioRecordingTrackConfig.mAudioEncoderConfig.pcmEncoding, 48000L, this.mNumChannels);
        }
    }

    public void startRecordVideo(File file, int i, int i2, int i3, int i4, int i5) throws IllegalStateException, IOException {
        this.mVideoOutputFile = file;
        this.mStarted = false;
        ArrayList arrayList = new ArrayList();
        AudioVideoConfig.Builder builder = new AudioVideoConfig.Builder();
        builder.mCustomVideoFrameRate = Integer.valueOf(i3);
        AudioVideoConfig build = builder.build();
        MobileConfigComponent mobileConfigComponent = this.mMobileConfigComponent;
        arrayList.add(new VideoRecordingTrackConfig(i4, i, i2, build, i5, mobileConfigComponent));
        if (this.mAudioEnabled) {
            AudioVideoConfig.Builder builder2 = new AudioVideoConfig.Builder();
            builder2.mAudioSampleRateHz = 48000;
            AudioRecordingTrackConfig audioRecordingTrackConfig = new AudioRecordingTrackConfig(builder2.build(), mobileConfigComponent, null, null, Integer.valueOf(this.mNumChannels), 100, 409600);
            this.mAudioRecordingTrackConfig = audioRecordingTrackConfig;
            arrayList.add(audioRecordingTrackConfig);
        }
        RecordingControllerImpl recordingControllerImpl = this.mRecordingController;
        StateCallback stateCallback = this.mRecorderPreparedStateCallback;
        RecordingControllerImpl.sendMessage(recordingControllerImpl, 1, arrayList, recordingControllerImpl.new AnonymousClass2(stateCallback), new Handler(Looper.getMainLooper()));
    }

    public void stopRecordVideo() {
        this.mRecordingController.stopRecording(false);
    }
}
