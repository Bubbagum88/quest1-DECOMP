package com.facebook.onecamera.modules.recording.controller;

import android.annotation.TargetApi;
import android.os.Handler;
import androidx.annotation.RequiresApi;
import androidx.annotation.VisibleForTesting;
import com.facebook.cameracore.common.StateCallback;
import com.facebook.cameracore.common.StateCallbackNotifier;
import com.facebook.cameracore.common.VideoRecordingState;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.onecamera.components.errorhandling.OneCameraException;
import com.facebook.onecamera.components.errorhandling.StateCallback2;
import com.facebook.onecamera.modules.recording.common.JoinedStateCallback;
import com.facebook.onecamera.modules.recording.common.JoinedStateCallback2;
import com.facebook.onecamera.modules.recording.common.MediaFormatProvider;
import com.facebook.onecamera.modules.recording.common.MuxerConfig;
import com.facebook.onecamera.modules.recording.common.RecordingCallback;
import com.facebook.onecamera.modules.recording.common.RecordingException;
import com.facebook.onecamera.modules.recording.common.RecordingTrack;
import com.facebook.onecamera.modules.recording.common.RecordingTrackConfig;
import com.facebook.onecamera.modules.recording.common.RecordingTrackType;
import com.facebook.onecamera.modules.recording.controller.RecordingControllerImpl;
import com.facebook.onecamera.modules.recording.muxing.AvRecordingTrackMuxer;
import com.facebook.onecamera.modules.recording.muxing.DefaultMuxerWrapper;
import com.facebook.onecamera.modules.recording.muxing.MuxerWrapper;
import com.facebook.onecamera.modules.recording.muxing.MuxerWrapperManager;
import com.facebook.onecamera.modules.recording.muxing.interfaces.Muxer;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import com.oculus.metacam.capture.VideoCapture;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Locale;
import java.util.Map;
import java.util.concurrent.atomic.AtomicInteger;
import javax.annotation.Nullable;
import org.webrtc.EglBase14Impl;

@RequiresApi(EglBase14Impl.EGLExt_SDK_VERSION)
@TargetApi(EglBase14Impl.EGLExt_SDK_VERSION)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class RecordingThreadController {
    public static final String TAG = "RecordingThreadController";

    @Nullable
    public volatile RecordingCallback mRecordingCallback;
    public final Handler mRecordingCallbackHandler;
    public VideoCapture.AnonymousClass4 mRecordingLogger;
    public Handler mRecordingThreadHandler;
    public AvRecordingTrackMuxer mRecordingTrackMuxer;
    public Map<RecordingTrackType, RecordingTrack> mRecordingTracksList = new HashMap();

    @Nullable
    public Double mSlowMotionMultiplier;
    public VideoRecordingState mState_USE_ACCESSOR;
    public int mStopProgress;

    /* renamed from: com.facebook.onecamera.modules.recording.controller.RecordingThreadController$10, reason: invalid class name */
    public class AnonymousClass10 implements StateCallback {
        public final /* synthetic */ RecordingCallback val$callback;
        public final /* synthetic */ RecordingControllerImpl.MessageFinishedCallback val$finishedCallback;
        public final /* synthetic */ MuxerConfig val$muxerConfig;

        public AnonymousClass10(RecordingControllerImpl.MessageFinishedCallback messageFinishedCallback, MuxerConfig muxerConfig, RecordingCallback recordingCallback) {
            this.val$finishedCallback = messageFinishedCallback;
            this.val$muxerConfig = muxerConfig;
            this.val$callback = recordingCallback;
        }

        @Override // com.facebook.cameracore.common.StateCallback
        public void onError(Throwable th) {
            RecordingThreadController recordingThreadController = RecordingThreadController.this;
            recordingThreadController.mRecordingCallback = this.val$callback;
            recordingThreadController.notifyOnDifferentThreadCaptureFailed(new RecordingException(th));
            this.val$finishedCallback.onFinished();
        }

        @Override // com.facebook.cameracore.common.StateCallback
        public void onSuccess() {
            RecordingThreadController.this.startRecording(this.val$finishedCallback, this.val$muxerConfig, this.val$callback);
        }
    }

    /* renamed from: com.facebook.onecamera.modules.recording.controller.RecordingThreadController$11, reason: invalid class name */
    public class AnonymousClass11 {
        public AnonymousClass11() {
        }

        public void onEncoderError(RecordingException recordingException) {
            RecordingThreadController recordingThreadController = RecordingThreadController.this;
            recordingThreadController.notifyOnDifferentThreadCaptureFailed(recordingException);
            recordingThreadController.stopRecording(new RecordingControllerImpl.MessageFinishedCallback() { // from class: com.facebook.onecamera.modules.recording.controller.-$$Lambda$RecordingThreadController$11$BsjsfxkRMajYFlW8T3AGVLAhTag
                @Override // com.facebook.onecamera.modules.recording.controller.RecordingControllerImpl.MessageFinishedCallback
                public final void onFinished() {
                }
            });
        }
    }

    /* renamed from: com.facebook.onecamera.modules.recording.controller.RecordingThreadController$13, reason: invalid class name */
    public class AnonymousClass13 implements StateCallback2 {
        public final /* synthetic */ RecordingControllerImpl.MessageFinishedCallback val$finishedCallback;

        public AnonymousClass13(RecordingControllerImpl.MessageFinishedCallback messageFinishedCallback) {
            this.val$finishedCallback = messageFinishedCallback;
        }

        @Override // com.facebook.onecamera.components.errorhandling.StateCallback2
        public void onError(OneCameraException oneCameraException) {
            RecordingThreadController recordingThreadController;
            if (oneCameraException instanceof RecordingException) {
                recordingThreadController = RecordingThreadController.this;
                recordingThreadController.notifyOnDifferentThreadCaptureFailed((RecordingException) oneCameraException);
            } else {
                recordingThreadController = RecordingThreadController.this;
                recordingThreadController.notifyOnDifferentThreadCaptureFailed(new RecordingException(oneCameraException));
            }
            recordingThreadController.release(this.val$finishedCallback);
        }

        @Override // com.facebook.onecamera.components.errorhandling.StateCallback2
        public void onSuccess() {
            RecordingThreadController recordingThreadController = RecordingThreadController.this;
            recordingThreadController.mStopProgress = 3;
            recordingThreadController.mRecordingLogger.logQPLEventPoint(19, "recording_stop_finished");
            RecordingCallback recordingCallback = recordingThreadController.mRecordingCallback;
            if (recordingCallback != null) {
                recordingThreadController.mRecordingCallback = null;
                recordingThreadController.mRecordingCallbackHandler.post(recordingThreadController.new AnonymousClass16(recordingCallback));
            }
            Iterator<RecordingTrack> it = recordingThreadController.mRecordingTracksList.values().iterator();
            while (it.hasNext()) {
                it.next().setTrackSink(null);
            }
            recordingThreadController.release(this.val$finishedCallback);
        }
    }

    /* renamed from: com.facebook.onecamera.modules.recording.controller.RecordingThreadController$15, reason: invalid class name */
    public class AnonymousClass15 implements Runnable {
        public final /* synthetic */ RecordingCallback val$recordingCallback;
        public final /* synthetic */ long val$startTimeMs;

        public AnonymousClass15(RecordingCallback recordingCallback, long j) {
            this.val$recordingCallback = recordingCallback;
            this.val$startTimeMs = j;
        }

        @Override // java.lang.Runnable
        public void run() {
            this.val$recordingCallback.onCaptureStarted(this.val$startTimeMs);
        }
    }

    /* renamed from: com.facebook.onecamera.modules.recording.controller.RecordingThreadController$16, reason: invalid class name */
    public class AnonymousClass16 implements Runnable {
        public final /* synthetic */ RecordingCallback val$recordingCallback;

        public AnonymousClass16(RecordingCallback recordingCallback) {
            this.val$recordingCallback = recordingCallback;
        }

        @Override // java.lang.Runnable
        public void run() {
            this.val$recordingCallback.onCaptureFinished();
        }
    }

    /* renamed from: com.facebook.onecamera.modules.recording.controller.RecordingThreadController$1, reason: invalid class name */
    public class AnonymousClass1 implements StateCallback {
        public final /* synthetic */ List val$configs;
        public final /* synthetic */ RecordingControllerImpl.MessageFinishedCallback val$finishedCallback;
        public final /* synthetic */ StateCallback val$resultCallback;
        public final /* synthetic */ Handler val$resultCallbackHandler;

        public AnonymousClass1(StateCallback stateCallback, Handler handler, RecordingControllerImpl.MessageFinishedCallback messageFinishedCallback, List list) {
            this.val$resultCallback = stateCallback;
            this.val$resultCallbackHandler = handler;
            this.val$finishedCallback = messageFinishedCallback;
            this.val$configs = list;
        }

        @Override // com.facebook.cameracore.common.StateCallback
        public void onError(Throwable th) {
            RecordingThreadController.this.release(new RecordingControllerImpl.MessageFinishedCallback() { // from class: com.facebook.onecamera.modules.recording.controller.RecordingThreadController.1.1
                @Override // com.facebook.onecamera.modules.recording.controller.RecordingControllerImpl.MessageFinishedCallback
                public void onFinished() {
                    AnonymousClass1 anonymousClass1 = AnonymousClass1.this;
                    RecordingThreadController.prepareInternal(RecordingThreadController.this, anonymousClass1.val$configs, new StateCallback() { // from class: com.facebook.onecamera.modules.recording.controller.RecordingThreadController.1.1.1
                        @Override // com.facebook.cameracore.common.StateCallback
                        public void onError(Throwable th2) {
                            AnonymousClass1 anonymousClass12 = AnonymousClass1.this;
                            StateCallbackNotifier.notifyError(anonymousClass12.val$resultCallback, anonymousClass12.val$resultCallbackHandler, th2);
                            RecordingControllerImpl.MessageFinishedCallback messageFinishedCallback = anonymousClass12.val$finishedCallback;
                            if (messageFinishedCallback != null) {
                                messageFinishedCallback.onFinished();
                            }
                        }

                        @Override // com.facebook.cameracore.common.StateCallback
                        public void onSuccess() {
                            AnonymousClass1 anonymousClass12 = AnonymousClass1.this;
                            StateCallbackNotifier.notifySuccess(anonymousClass12.val$resultCallback, anonymousClass12.val$resultCallbackHandler);
                            RecordingControllerImpl.MessageFinishedCallback messageFinishedCallback = anonymousClass12.val$finishedCallback;
                            if (messageFinishedCallback != null) {
                                messageFinishedCallback.onFinished();
                            }
                        }
                    });
                }
            });
        }

        @Override // com.facebook.cameracore.common.StateCallback
        public void onSuccess() {
            StateCallbackNotifier.notifySuccess(this.val$resultCallback, this.val$resultCallbackHandler);
            RecordingControllerImpl.MessageFinishedCallback messageFinishedCallback = this.val$finishedCallback;
            if (messageFinishedCallback != null) {
                messageFinishedCallback.onFinished();
            }
        }
    }

    /* renamed from: com.facebook.onecamera.modules.recording.controller.RecordingThreadController$5, reason: invalid class name */
    public class AnonymousClass5 implements Runnable {
        public final /* synthetic */ RecordingTrack val$recordingTrack;

        public AnonymousClass5(RecordingTrack recordingTrack) {
            this.val$recordingTrack = recordingTrack;
        }

        @Override // java.lang.Runnable
        public void run() {
            this.val$recordingTrack.release();
        }
    }

    /* renamed from: com.facebook.onecamera.modules.recording.controller.RecordingThreadController$7, reason: invalid class name */
    public class AnonymousClass7 {
        public final /* synthetic */ RecordingControllerImpl.MessageFinishedCallback val$finishedCallback;

        public AnonymousClass7(RecordingControllerImpl.MessageFinishedCallback messageFinishedCallback) {
            this.val$finishedCallback = messageFinishedCallback;
        }
    }

    /* renamed from: com.facebook.onecamera.modules.recording.controller.RecordingThreadController$9, reason: invalid class name */
    public class AnonymousClass9 {
        public final /* synthetic */ RecordingControllerImpl.MessageFinishedCallback val$finishedCallback;
        public final /* synthetic */ RecordingTrack val$track;
        public final /* synthetic */ AtomicInteger val$waitForDataFlowing;

        public AnonymousClass9(RecordingTrack recordingTrack, AtomicInteger atomicInteger, RecordingControllerImpl.MessageFinishedCallback messageFinishedCallback) {
            this.val$track = recordingTrack;
            this.val$waitForDataFlowing = atomicInteger;
            this.val$finishedCallback = messageFinishedCallback;
        }

        public void onTrackDataFlowing(RecordingTrackType recordingTrackType) {
            BLog.d(RecordingThreadController.TAG, String.format(null, "Track %s has data", this.val$track.getType()));
            if (this.val$waitForDataFlowing.decrementAndGet() == 0) {
                RecordingThreadController recordingThreadController = RecordingThreadController.this;
                AvRecordingTrackMuxer avRecordingTrackMuxer = recordingThreadController.mRecordingTrackMuxer;
                avRecordingTrackMuxer.mHasStarted = true;
                avRecordingTrackMuxer.mRecordingThreadHandler.postDelayed(avRecordingTrackMuxer.mFirstSamplesAwaitTimeoutRunnable, avRecordingTrackMuxer.mMobileConfigComponent.getContextualConfigIntValue(1007));
                Map<RecordingTrackType, RecordingTrack> map = recordingThreadController.mRecordingTracksList;
                for (RecordingTrack recordingTrack : map.values()) {
                    if (recordingTrack.callFirstOnStartFeedingEncoder()) {
                        RecordingThreadController.startFeedingEncoderOnTrack(recordingThreadController, recordingTrack);
                    }
                }
                for (RecordingTrack recordingTrack2 : map.values()) {
                    if (!recordingTrack2.callFirstOnStartFeedingEncoder()) {
                        RecordingThreadController.startFeedingEncoderOnTrack(recordingThreadController, recordingTrack2);
                    }
                }
            }
        }
    }

    public RecordingThreadController(Handler handler, VideoCapture.AnonymousClass4 anonymousClass4) {
        this.mRecordingCallbackHandler = handler;
        this.mRecordingLogger = anonymousClass4;
        setRecordingState(this, VideoRecordingState.STOPPED);
    }

    public Map<String, String> getTracksDebugInfo() {
        HashMap hashMap = new HashMap();
        Iterator<RecordingTrack> it = this.mRecordingTracksList.values().iterator();
        while (it.hasNext()) {
            Map<String, String> debugInfo = it.next().getDebugInfo();
            if (debugInfo != null) {
                hashMap.putAll(debugInfo);
            }
        }
        AvRecordingTrackMuxer avRecordingTrackMuxer = this.mRecordingTrackMuxer;
        HashMap hashMap2 = new HashMap(1);
        hashMap2.put("recording_muxer_stop_progress", String.valueOf(avRecordingTrackMuxer.mStopProgress[0]));
        if (hashMap2 != null) {
            hashMap.putAll(hashMap2);
        }
        hashMap.put("recording_contrl_stop_progress", String.valueOf(this.mStopProgress));
        return hashMap;
    }

    public String getTracksInfoForLogging() {
        StringBuilder sb = new StringBuilder();
        Iterator<RecordingTrackType> it = this.mRecordingTracksList.keySet().iterator();
        while (it.hasNext()) {
            sb.append(it.next());
            sb.append(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
        }
        return sb.toString();
    }

    public void notifyOnDifferentThreadCaptureFailed(final OneCameraException oneCameraException) {
        final RecordingCallback recordingCallback = this.mRecordingCallback;
        if (recordingCallback != null) {
            this.mRecordingCallback = null;
            oneCameraException.addExtras(getTracksDebugInfo());
            this.mRecordingCallbackHandler.post(new Runnable() { // from class: com.facebook.onecamera.modules.recording.controller.RecordingThreadController.17
                @Override // java.lang.Runnable
                public void run() {
                    OneCameraException oneCameraException2 = oneCameraException;
                    if (oneCameraException2 instanceof RecordingException) {
                        recordingCallback.onCaptureFailed((RecordingException) oneCameraException2);
                    } else {
                        recordingCallback.onCaptureFailed(new RecordingException(oneCameraException2));
                    }
                }
            });
            return;
        }
        this.mRecordingLogger.logRecordingDebugEvent("recording_controller_error", TAG, hashCode(), getTracksInfoForLogging(), oneCameraException, "notifyOnDifferentThreadCaptureFailed", null);
    }

    public static void notifyOnDifferentThreadCaptureFinished(RecordingThreadController recordingThreadController) {
        RecordingCallback recordingCallback = recordingThreadController.mRecordingCallback;
        if (recordingCallback != null) {
            recordingThreadController.mRecordingCallback = null;
            recordingThreadController.mRecordingCallbackHandler.post(recordingThreadController.new AnonymousClass16(recordingCallback));
        }
    }

    public static void notifyOnDifferentThreadCaptureStarted(RecordingThreadController recordingThreadController) {
        RecordingCallback recordingCallback = recordingThreadController.mRecordingCallback;
        if (recordingCallback != null) {
            recordingThreadController.mRecordingCallbackHandler.post(recordingThreadController.new AnonymousClass15(recordingCallback, recordingCallback.now()));
        }
    }

    public void prepare(@Nullable RecordingControllerImpl.MessageFinishedCallback messageFinishedCallback, List<RecordingTrackConfig> list, StateCallback stateCallback, Handler handler) {
        prepareInternal(this, list, new AnonymousClass1(stateCallback, handler, messageFinishedCallback, list));
    }

    private void prepareAllTracks(List<RecordingTrackConfig> list, JoinedStateCallback joinedStateCallback) {
        for (RecordingTrackConfig recordingTrackConfig : list) {
            RecordingTrack recordingTrack = this.mRecordingTracksList.get(recordingTrackConfig.getType());
            if (recordingTrack != null) {
                recordingTrack.setTrackSink(this.mRecordingTrackMuxer);
                recordingTrack.prepare(recordingTrackConfig, joinedStateCallback.generateCallback(new AnonymousClass5(recordingTrack)));
            }
        }
        joinedStateCallback.complete();
    }

    public static void prepareInternal(RecordingThreadController recordingThreadController, final List list, final StateCallback stateCallback) {
        VideoRecordingState videoRecordingState = recordingThreadController.mState_USE_ACCESSOR;
        VideoRecordingState videoRecordingState2 = VideoRecordingState.STOPPED;
        if (videoRecordingState != videoRecordingState2 && videoRecordingState != VideoRecordingState.PREPARED) {
            recordingThreadController.release(new RecordingControllerImpl.MessageFinishedCallback() { // from class: com.facebook.onecamera.modules.recording.controller.RecordingThreadController.2
                @Override // com.facebook.onecamera.modules.recording.controller.RecordingControllerImpl.MessageFinishedCallback
                public void onFinished() {
                    stateCallback.onError(new RecordingException(20004, String.format((Locale) null, "prepareRecordingVideo can't be called in %s state", RecordingThreadController.this.mState_USE_ACCESSOR.toString())));
                }
            });
            return;
        }
        if (videoRecordingState == videoRecordingState2) {
            Iterator<RecordingTrack> it = recordingThreadController.mRecordingTracksList.values().iterator();
            while (it.hasNext()) {
                it.next().release();
            }
        }
        setRecordingState(recordingThreadController, VideoRecordingState.PREPARE_STARTED);
        final StateCallback stateCallback2 = new StateCallback() { // from class: com.facebook.onecamera.modules.recording.controller.RecordingThreadController.3
            @Override // com.facebook.cameracore.common.StateCallback
            public void onError(final Throwable th) {
                RecordingThreadController recordingThreadController2 = RecordingThreadController.this;
                final StateCallback stateCallback3 = stateCallback;
                recordingThreadController2.release(new RecordingControllerImpl.MessageFinishedCallback() { // from class: com.facebook.onecamera.modules.recording.controller.-$$Lambda$RecordingThreadController$3$1PDVBJ8XUDpggTgR3GgZlF5oDbE
                    @Override // com.facebook.onecamera.modules.recording.controller.RecordingControllerImpl.MessageFinishedCallback
                    public final void onFinished() {
                        StateCallback.this.onError(th);
                    }
                });
            }

            @Override // com.facebook.cameracore.common.StateCallback
            public void onSuccess() {
                RecordingThreadController.setRecordingState(RecordingThreadController.this, VideoRecordingState.PREPARED);
                stateCallback.onSuccess();
            }
        };
        JoinedStateCallback joinedStateCallback = new JoinedStateCallback(new StateCallback() { // from class: com.facebook.onecamera.modules.recording.controller.RecordingThreadController.4
            @Override // com.facebook.cameracore.common.StateCallback
            public void onError(final Throwable th) {
                RecordingThreadController recordingThreadController2 = RecordingThreadController.this;
                final StateCallback stateCallback3 = stateCallback;
                recordingThreadController2.release(new RecordingControllerImpl.MessageFinishedCallback() { // from class: com.facebook.onecamera.modules.recording.controller.-$$Lambda$RecordingThreadController$4$haomtKoJgM4cMgXWM1qe5aiW7z0
                    @Override // com.facebook.onecamera.modules.recording.controller.RecordingControllerImpl.MessageFinishedCallback
                    public final void onFinished() {
                        StateCallback.this.onError(th);
                    }
                });
            }

            @Override // com.facebook.cameracore.common.StateCallback
            public void onSuccess() {
                RecordingThreadController recordingThreadController2 = RecordingThreadController.this;
                List list2 = list;
                StateCallback stateCallback3 = stateCallback2;
                HashMap<RecordingTrackType, MediaFormatProvider> hashMap = new HashMap<>();
                Iterator it2 = list2.iterator();
                while (it2.hasNext()) {
                    RecordingTrack recordingTrack = recordingThreadController2.mRecordingTracksList.get(((RecordingTrackConfig) it2.next()).getType());
                    if (recordingTrack != null && recordingTrack.isConfigured()) {
                        MediaFormatProvider outputMediaFormatProvider = recordingTrack.getOutputMediaFormatProvider();
                        if (outputMediaFormatProvider != null) {
                            hashMap.put(recordingTrack.getType(), outputMediaFormatProvider);
                        } else {
                            stateCallback3.onError(new RecordingException(21002, String.format(null, "One of the configured tracks %s has null Output MediaFormatProvider", recordingTrack.getType().toString())));
                            return;
                        }
                    }
                }
                AvRecordingTrackMuxer avRecordingTrackMuxer = recordingThreadController2.mRecordingTrackMuxer;
                avRecordingTrackMuxer.mMediaFormatProviders = hashMap;
                avRecordingTrackMuxer.stop(AvRecordingTrackMuxer.mEmptyStateCallback);
                avRecordingTrackMuxer.mHasStarted = false;
                Double d = recordingThreadController2.mSlowMotionMultiplier;
                if (d != null) {
                    AvRecordingTrackMuxer avRecordingTrackMuxer2 = recordingThreadController2.mRecordingTrackMuxer;
                    double doubleValue = d.doubleValue();
                    avRecordingTrackMuxer2.mSlowdownMultiplier = doubleValue;
                    MuxerWrapperManager muxerWrapperManager = avRecordingTrackMuxer2.mMuxerWrapperManager;
                    if (muxerWrapperManager != null) {
                        muxerWrapperManager.mSlowdownMultiplier = doubleValue;
                    }
                }
                stateCallback3.onSuccess();
            }
        }, recordingThreadController.mRecordingThreadHandler);
        Iterator it2 = list.iterator();
        while (it2.hasNext()) {
            RecordingTrackConfig recordingTrackConfig = (RecordingTrackConfig) it2.next();
            RecordingTrack recordingTrack = recordingThreadController.mRecordingTracksList.get(recordingTrackConfig.getType());
            if (recordingTrack != null) {
                recordingTrack.setTrackSink(recordingThreadController.mRecordingTrackMuxer);
                recordingTrack.prepare(recordingTrackConfig, joinedStateCallback.generateCallback(recordingThreadController.new AnonymousClass5(recordingTrack)));
            }
        }
        joinedStateCallback.complete();
    }

    @VisibleForTesting
    public void release(@Nullable final RecordingControllerImpl.MessageFinishedCallback messageFinishedCallback) {
        stopRecording(new RecordingControllerImpl.MessageFinishedCallback() { // from class: com.facebook.onecamera.modules.recording.controller.RecordingThreadController.14
            @Override // com.facebook.onecamera.modules.recording.controller.RecordingControllerImpl.MessageFinishedCallback
            public void onFinished() {
                RecordingThreadController recordingThreadController = RecordingThreadController.this;
                recordingThreadController.mStopProgress = 4;
                RecordingThreadController.setRecordingState(recordingThreadController, VideoRecordingState.STOPPED);
                Iterator<RecordingTrack> it = recordingThreadController.mRecordingTracksList.values().iterator();
                while (it.hasNext()) {
                    it.next().release();
                }
                recordingThreadController.mRecordingCallback = null;
                recordingThreadController.mStopProgress = 5;
                RecordingControllerImpl.MessageFinishedCallback messageFinishedCallback2 = messageFinishedCallback;
                if (messageFinishedCallback2 != null) {
                    messageFinishedCallback2.onFinished();
                }
            }
        });
    }

    public static void setRecordingState(RecordingThreadController recordingThreadController, VideoRecordingState videoRecordingState) {
        recordingThreadController.mState_USE_ACCESSOR = videoRecordingState;
        videoRecordingState.toString();
    }

    public static void startFeedingEncoderOnTrack(RecordingThreadController recordingThreadController, RecordingTrack recordingTrack) {
        recordingTrack.startFeedingEncoder(recordingThreadController.new AnonymousClass11());
    }

    public void startRecording(final RecordingControllerImpl.MessageFinishedCallback messageFinishedCallback, MuxerConfig muxerConfig, RecordingCallback recordingCallback) {
        Muxer videoOnlyMuxer;
        this.mRecordingLogger.logQPLEventPoint(19, "recording_start_requested");
        final VideoRecordingState videoRecordingState = this.mState_USE_ACCESSOR;
        if (videoRecordingState == VideoRecordingState.RECORDING) {
            notifyOnDifferentThreadCaptureFailed(new RecordingException("Recording video has already started"));
            messageFinishedCallback.onFinished();
            return;
        }
        if (videoRecordingState != VideoRecordingState.PREPARED) {
            release(new RecordingControllerImpl.MessageFinishedCallback() { // from class: com.facebook.onecamera.modules.recording.controller.RecordingThreadController.6
                @Override // com.facebook.onecamera.modules.recording.controller.RecordingControllerImpl.MessageFinishedCallback
                public void onFinished() {
                    RecordingThreadController.this.notifyOnDifferentThreadCaptureFailed(new RecordingException(String.format((Locale) null, "prepare must be called before start. Current state: %s", videoRecordingState)));
                    messageFinishedCallback.onFinished();
                }
            });
            return;
        }
        setRecordingState(this, VideoRecordingState.RECORDING_STARTED);
        this.mRecordingCallback = recordingCallback;
        AvRecordingTrackMuxer avRecordingTrackMuxer = this.mRecordingTrackMuxer;
        avRecordingTrackMuxer.mMuxerEventsCallback = new AnonymousClass7(messageFinishedCallback);
        avRecordingTrackMuxer.mMuxerConfig = muxerConfig;
        ArrayList arrayList = new ArrayList();
        if (avRecordingTrackMuxer.mMediaFormatProviders.get(RecordingTrackType.AUDIO) != null) {
            videoOnlyMuxer = avRecordingTrackMuxer.mMuxerFactory.getMuxer();
        } else {
            videoOnlyMuxer = avRecordingTrackMuxer.mMuxerFactory.getVideoOnlyMuxer();
        }
        arrayList.add(new DefaultMuxerWrapper(muxerConfig.mOutputFile.getAbsolutePath(), videoOnlyMuxer, avRecordingTrackMuxer.mMediaFormatProviders.get(RecordingTrackType.AUDIO), avRecordingTrackMuxer.mMediaFormatProviders.get(RecordingTrackType.VIDEO), true, avRecordingTrackMuxer.mLogger));
        MuxerWrapperManager muxerWrapperManager = new MuxerWrapperManager(arrayList);
        avRecordingTrackMuxer.mMuxerWrapperManager = muxerWrapperManager;
        muxerWrapperManager.mSlowdownMultiplier = avRecordingTrackMuxer.mSlowdownMultiplier;
        Iterator<MuxerWrapper> it = muxerWrapperManager.mMuxerWrappers.iterator();
        while (it.hasNext()) {
            it.next().mFixedRotationDegrees = 0;
        }
        avRecordingTrackMuxer.mFirstAudioSampleWritten = false;
        avRecordingTrackMuxer.mFirstVideoSampleWritten = false;
        avRecordingTrackMuxer.mDidReachMaximumDuration = false;
        avRecordingTrackMuxer.mFirstAudioSamplePresentationTimeUs = 0L;
        avRecordingTrackMuxer.mStartSuccessNotified.set(false);
        Map<RecordingTrackType, RecordingTrack> map = this.mRecordingTracksList;
        Iterator<RecordingTrack> it2 = map.values().iterator();
        int i = 0;
        while (it2.hasNext()) {
            if (it2.next().isConfigured()) {
                i++;
            }
        }
        AtomicInteger atomicInteger = new AtomicInteger(i);
        for (final RecordingTrack recordingTrack : map.values()) {
            if (recordingTrack.isConfigured()) {
                recordingTrack.start(new StateCallback() { // from class: com.facebook.onecamera.modules.recording.controller.RecordingThreadController.8
                    @Override // com.facebook.cameracore.common.StateCallback
                    public void onError(Throwable th) {
                        RecordingThreadController recordingThreadController = RecordingThreadController.this;
                        recordingThreadController.notifyOnDifferentThreadCaptureFailed(new RecordingException(th));
                        recordingThreadController.release(messageFinishedCallback);
                    }

                    @Override // com.facebook.cameracore.common.StateCallback
                    public void onSuccess() {
                        BLog.d(RecordingThreadController.TAG, String.format((Locale) null, "Track %s started", recordingTrack.getType()));
                    }
                }, new AnonymousClass9(recordingTrack, atomicInteger, messageFinishedCallback));
            }
        }
    }

    public void startRecording(RecordingControllerImpl.MessageFinishedCallback messageFinishedCallback, List<RecordingTrackConfig> list, MuxerConfig muxerConfig, RecordingCallback recordingCallback) {
        prepare(null, list, new AnonymousClass10(messageFinishedCallback, muxerConfig, recordingCallback), this.mRecordingThreadHandler);
    }

    public static void stopMuxer(RecordingThreadController recordingThreadController, RecordingControllerImpl.MessageFinishedCallback messageFinishedCallback) {
        recordingThreadController.mRecordingTrackMuxer.stop(recordingThreadController.new AnonymousClass13(messageFinishedCallback));
    }

    public void stopRecording(final RecordingControllerImpl.MessageFinishedCallback messageFinishedCallback) {
        VideoRecordingState videoRecordingState;
        VideoRecordingState videoRecordingState2 = this.mState_USE_ACCESSOR;
        if (videoRecordingState2 != VideoRecordingState.STOPPED && videoRecordingState2 != (videoRecordingState = VideoRecordingState.STOP_STARTED)) {
            if (videoRecordingState2 == VideoRecordingState.PREPARED) {
                setRecordingState(this, videoRecordingState);
                release(new RecordingControllerImpl.MessageFinishedCallback() { // from class: com.facebook.onecamera.modules.recording.controller.-$$Lambda$BhWTKtI85nNLpP8rHgYcw_p8d_k
                    @Override // com.facebook.onecamera.modules.recording.controller.RecordingControllerImpl.MessageFinishedCallback
                    public final void onFinished() {
                        RecordingControllerImpl.MessageFinishedCallback.this.onFinished();
                    }
                });
                return;
            }
            this.mStopProgress = 0;
            setRecordingState(this, videoRecordingState);
            JoinedStateCallback2 joinedStateCallback2 = new JoinedStateCallback2(new StateCallback2() { // from class: com.facebook.onecamera.modules.recording.controller.RecordingThreadController.12
                @Override // com.facebook.onecamera.components.errorhandling.StateCallback2
                public void onError(OneCameraException oneCameraException) {
                    RecordingThreadController recordingThreadController = RecordingThreadController.this;
                    recordingThreadController.notifyOnDifferentThreadCaptureFailed(oneCameraException);
                    recordingThreadController.release(messageFinishedCallback);
                }

                @Override // com.facebook.onecamera.components.errorhandling.StateCallback2
                public void onSuccess() {
                    RecordingThreadController recordingThreadController = RecordingThreadController.this;
                    recordingThreadController.mStopProgress = 2;
                    recordingThreadController.mRecordingTrackMuxer.stop(recordingThreadController.new AnonymousClass13(messageFinishedCallback));
                }
            }, this.mRecordingThreadHandler);
            Map<RecordingTrackType, RecordingTrack> map = this.mRecordingTracksList;
            for (RecordingTrack recordingTrack : map.values()) {
                if (!recordingTrack.callLastOnStop()) {
                    stopTrack(recordingTrack, joinedStateCallback2);
                }
            }
            for (RecordingTrack recordingTrack2 : map.values()) {
                if (recordingTrack2.callLastOnStop()) {
                    stopTrack(recordingTrack2, joinedStateCallback2);
                }
            }
            this.mStopProgress = 1;
            joinedStateCallback2.complete();
            return;
        }
        messageFinishedCallback.onFinished();
    }

    private void stopTrack(RecordingTrack recordingTrack, JoinedStateCallback2 joinedStateCallback2) {
        if (recordingTrack.isConfigured()) {
            recordingTrack.stop(joinedStateCallback2.generateCallback(null));
        }
    }
}
