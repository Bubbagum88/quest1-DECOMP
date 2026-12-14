package com.facebook.onecamera.modules.recording.muxing;

import android.media.MediaCodec;
import android.os.Handler;
import com.facebook.acra.config.StartupBlockingConfig;
import com.facebook.cameracore.common.VideoRecordingState;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.onecamera.components.errorhandling.OneCameraException;
import com.facebook.onecamera.components.errorhandling.StateCallback2;
import com.facebook.onecamera.components.errorhandling.StateCallback2Notifier;
import com.facebook.onecamera.corecomponents.mobileconfig.MobileConfigComponent;
import com.facebook.onecamera.modules.recording.common.MediaFormatProvider;
import com.facebook.onecamera.modules.recording.common.MuxerConfig;
import com.facebook.onecamera.modules.recording.common.RecordingCallback;
import com.facebook.onecamera.modules.recording.common.RecordingException;
import com.facebook.onecamera.modules.recording.common.RecordingTrackType;
import com.facebook.onecamera.modules.recording.controller.RecordingThreadController;
import com.facebook.onecamera.modules.recording.controller.RecordingThreadController.AnonymousClass15;
import com.facebook.onecamera.modules.recording.muxing.interfaces.MuxerFactory;
import com.oculus.metacam.capture.VideoCapture;
import java.io.IOException;
import java.nio.ByteBuffer;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Locale;
import java.util.concurrent.atomic.AtomicBoolean;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class AvRecordingTrackMuxer {
    public static final String TAG = "AvRecordingTrackMuxer";
    public static final StateCallback2 mEmptyStateCallback = new StateCallback2() { // from class: com.facebook.onecamera.modules.recording.muxing.AvRecordingTrackMuxer.4
        @Override // com.facebook.onecamera.components.errorhandling.StateCallback2
        public void onError(OneCameraException oneCameraException) {
        }

        @Override // com.facebook.onecamera.components.errorhandling.StateCallback2
        public void onSuccess() {
        }
    };
    public volatile boolean mDidReachMaximumDuration;
    public volatile long mFirstAudioSamplePresentationTimeUs;
    public volatile boolean mFirstAudioSampleWritten;
    public volatile boolean mFirstVideoSampleWritten;
    public volatile boolean mHasStarted;
    public final VideoCapture.AnonymousClass4 mLogger;
    public HashMap<RecordingTrackType, MediaFormatProvider> mMediaFormatProviders;
    public final MobileConfigComponent mMobileConfigComponent;
    public MuxerConfig mMuxerConfig;

    @Nullable
    public RecordingThreadController.AnonymousClass7 mMuxerEventsCallback;
    public final MuxerFactory mMuxerFactory;

    @Nullable
    public MuxerWrapperManager mMuxerWrapperManager;
    public final Handler mRecordingThreadHandler;
    public double mSlowdownMultiplier = 1.0d;
    public volatile int[] mStopProgress = new int[1];
    public final Runnable mFirstSamplesAwaitTimeoutRunnable = new Runnable() { // from class: com.facebook.onecamera.modules.recording.muxing.AvRecordingTrackMuxer.1
        @Override // java.lang.Runnable
        public void run() {
            AvRecordingTrackMuxer avRecordingTrackMuxer = AvRecordingTrackMuxer.this;
            RecordingThreadController.AnonymousClass7 anonymousClass7 = avRecordingTrackMuxer.mMuxerEventsCallback;
            if (avRecordingTrackMuxer.mHasStarted && avRecordingTrackMuxer.mStartSuccessNotified.compareAndSet(false, true)) {
                avRecordingTrackMuxer.mHasStarted = false;
                if (anonymousClass7 != null) {
                    AvRecordingTrackMuxer.reportErrorOnRecordingThread(avRecordingTrackMuxer, anonymousClass7, 21003, "Timeout while waiting for first samples for muxing", (Exception) null);
                }
            }
        }
    };
    public AtomicBoolean mStartSuccessNotified = new AtomicBoolean(false);

    /* renamed from: com.facebook.onecamera.modules.recording.muxing.AvRecordingTrackMuxer$5, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass5 {
        public static final /* synthetic */ int[] $SwitchMap$com$facebook$onecamera$modules$recording$common$RecordingTrackType;

        static {
            int[] iArr = new int[RecordingTrackType.values().length];
            $SwitchMap$com$facebook$onecamera$modules$recording$common$RecordingTrackType = iArr;
            try {
                iArr[RecordingTrackType.AUDIO.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[RecordingTrackType.VIDEO.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[RecordingTrackType.METADATA.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }

    public AvRecordingTrackMuxer(Handler handler, VideoCapture.AnonymousClass4 anonymousClass4, MobileConfigComponent mobileConfigComponent, MuxerFactory muxerFactory) {
        this.mRecordingThreadHandler = handler;
        this.mLogger = anonymousClass4;
        this.mMobileConfigComponent = mobileConfigComponent;
        this.mMuxerFactory = muxerFactory;
    }

    private void reportErrorOnRecordingThread(StateCallback2 stateCallback2, int i, String str, String str2, @Nullable Exception exc) {
        RecordingException recordingException = new RecordingException(i, str, str2, exc);
        recordingException.addExtra("muxer_first_samples_written", String.format((Locale) null, "v%b_a%b", Boolean.valueOf(this.mFirstVideoSampleWritten), Boolean.valueOf(this.mFirstAudioSampleWritten)));
        recordingException.addExtra("muxer_has_started", String.valueOf(this.mHasStarted));
        StateCallback2Notifier.notifyError(stateCallback2, this.mRecordingThreadHandler, recordingException);
    }

    public static void reportErrorOnRecordingThread(@Nullable AvRecordingTrackMuxer avRecordingTrackMuxer, final RecordingThreadController.AnonymousClass7 anonymousClass7, int i, @Nullable String str, Exception exc) {
        final RecordingException recordingException = new RecordingException(i, str, exc);
        recordingException.addExtra("muxer_first_samples_written", String.format(null, "v%b_a%b", Boolean.valueOf(avRecordingTrackMuxer.mFirstVideoSampleWritten), Boolean.valueOf(avRecordingTrackMuxer.mFirstAudioSampleWritten)));
        recordingException.addExtra("muxer_has_started", String.valueOf(avRecordingTrackMuxer.mHasStarted));
        if (anonymousClass7 != null) {
            avRecordingTrackMuxer.mRecordingThreadHandler.post(new Runnable() { // from class: com.facebook.onecamera.modules.recording.muxing.AvRecordingTrackMuxer.3
                @Override // java.lang.Runnable
                public void run() {
                    RecordingThreadController.AnonymousClass7 anonymousClass72 = anonymousClass7;
                    RecordingException recordingException2 = recordingException;
                    RecordingThreadController recordingThreadController = RecordingThreadController.this;
                    recordingThreadController.notifyOnDifferentThreadCaptureFailed(recordingException2);
                    recordingThreadController.release(anonymousClass72.val$finishedCallback);
                }
            });
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public void stop(StateCallback2 stateCallback2) {
        this.mStopProgress[0] = 0;
        VideoCapture.AnonymousClass4 anonymousClass4 = this.mLogger;
        String str = TAG;
        anonymousClass4.logRecordingDebugEvent("stop_recording_muxer_started", str, hashCode(), "", null, null, null);
        Handler handler = this.mRecordingThreadHandler;
        handler.removeCallbacks(this.mFirstSamplesAwaitTimeoutRunnable);
        boolean z = this.mHasStarted;
        this.mHasStarted = false;
        MuxerWrapperManager muxerWrapperManager = this.mMuxerWrapperManager;
        boolean z2 = muxerWrapperManager != null;
        if (muxerWrapperManager != null) {
            try {
                int[] iArr = this.mStopProgress;
                List<MuxerWrapper> list = muxerWrapperManager.mMuxerWrappers;
                z2 = !list.isEmpty();
                Iterator<MuxerWrapper> it = list.iterator();
                while (it.hasNext()) {
                    z2 &= it.next().stop(iArr);
                }
                this.mStopProgress[0] = 4;
            } catch (Exception e) {
                MuxerWrapperManager muxerWrapperManager2 = this.mMuxerWrapperManager;
                long numberOfUsAudioWritten = MuxerWrapperManager.getNumberOfUsAudioWritten(muxerWrapperManager2);
                long numberOfUsVideoWritten = MuxerWrapperManager.getNumberOfUsVideoWritten(muxerWrapperManager2);
                if ((numberOfUsAudioWritten <= -1 || numberOfUsAudioWritten >= StartupBlockingConfig.BLOCKING_UPLOAD_MAX_WAIT_MILLIS) && (numberOfUsVideoWritten <= -1 || numberOfUsVideoWritten >= StartupBlockingConfig.BLOCKING_UPLOAD_MAX_WAIT_MILLIS)) {
                    reportErrorOnRecordingThread(stateCallback2, 21000, "Error while stopping", "medium", e);
                } else {
                    reportErrorOnRecordingThread(stateCallback2, 21001, "Muxer output is empty - not enough data written", "low", e);
                }
                return;
            } finally {
                this.mMuxerWrapperManager = null;
                this.mMuxerEventsCallback = (RecordingThreadController.AnonymousClass7) null;
            }
        }
        if (!z2 && z) {
            reportErrorOnRecordingThread(stateCallback2, 21001, "Muxer output is empty", "low", (Exception) null);
            return;
        }
        anonymousClass4.logRecordingDebugEvent("stop_recording_muxer_finished", str, hashCode(), "", null, null, null);
        this.mStopProgress[0] = 5;
        StateCallback2Notifier.notifySuccess(stateCallback2, handler);
    }

    public void writeSampleData(RecordingTrackType recordingTrackType, ByteBuffer byteBuffer, MediaCodec.BufferInfo bufferInfo) {
        boolean z;
        boolean z2;
        boolean z3;
        ByteBuffer byteBuffer2 = byteBuffer;
        if (this.mHasStarted) {
            final RecordingThreadController.AnonymousClass7 anonymousClass7 = this.mMuxerEventsCallback;
            MuxerWrapperManager muxerWrapperManager = this.mMuxerWrapperManager;
            if (muxerWrapperManager != null) {
                int i = AnonymousClass5.$SwitchMap$com$facebook$onecamera$modules$recording$common$RecordingTrackType[recordingTrackType.ordinal()];
                if (i == 1) {
                    try {
                        if (this.mMuxerConfig.mMaxDurationUs != Long.MAX_VALUE && this.mFirstAudioSampleWritten && bufferInfo.presentationTimeUs - this.mFirstAudioSamplePresentationTimeUs > this.mMuxerConfig.mMaxDurationUs) {
                            if (this.mDidReachMaximumDuration) {
                                return;
                            }
                            this.mDidReachMaximumDuration = true;
                            StateCallback2 stateCallback2 = this.mMuxerConfig.mVideoMaxDurationReachedStateCallback;
                            if (stateCallback2 != null) {
                                stop(stateCallback2);
                                return;
                            }
                            return;
                        }
                        MuxerWrapperManager muxerWrapperManager2 = this.mMuxerWrapperManager;
                        long j = bufferInfo.presentationTimeUs;
                        if (j >= muxerWrapperManager2.mLastAudioEncodedPTSInUs && j >= 0) {
                            if (muxerWrapperManager2.mSlowdownMultiplier != 1.0d) {
                                if (muxerWrapperManager2.silentBuffer == null || byteBuffer2.capacity() != muxerWrapperManager2.silentBuffer.capacity()) {
                                    muxerWrapperManager2.silentBuffer = ByteBuffer.allocate(byteBuffer2.capacity());
                                }
                                byteBuffer2 = muxerWrapperManager2.silentBuffer;
                            }
                            long j2 = bufferInfo.presentationTimeUs;
                            muxerWrapperManager2.mLastAudioEncodedPTSInUs = j2;
                            if (muxerWrapperManager2.mFirstAudioEncodedPTSInUs == -1) {
                                muxerWrapperManager2.mFirstAudioEncodedPTSInUs = j2;
                            }
                            bufferInfo.set(bufferInfo.offset, bufferInfo.size, MuxerWrapperManager.getNumberOfUsAudioWritten(muxerWrapperManager2), bufferInfo.flags);
                            z = true;
                            for (DefaultMuxerWrapper defaultMuxerWrapper : muxerWrapperManager2.mMuxerWrappers) {
                                if (!defaultMuxerWrapper.mIsStarted) {
                                    DefaultMuxerWrapper.syncAudioAndVideo(defaultMuxerWrapper);
                                    DefaultMuxerWrapper.addTracksAndStartMuxer(defaultMuxerWrapper);
                                    if (!defaultMuxerWrapper.mIsStarted) {
                                        z2 = false;
                                        z &= z2;
                                    }
                                }
                                defaultMuxerWrapper.mMuxer.writeAudioSampleData(byteBuffer2, bufferInfo);
                                z2 = true;
                                z &= z2;
                            }
                        } else {
                            z = false;
                        }
                        if (z && !this.mFirstAudioSampleWritten) {
                            this.mFirstAudioSampleWritten = true;
                            this.mFirstAudioSamplePresentationTimeUs = bufferInfo.presentationTimeUs;
                        }
                    } catch (IOException | InterruptedException e) {
                        reportErrorOnRecordingThread(this, anonymousClass7, 21004, "Error while writing sample audio data", e);
                    }
                } else if (i == 2) {
                    try {
                        int i2 = bufferInfo.flags & 2;
                        if (i2 != 0) {
                            z3 = MuxerWrapperManager.dispatchWritingVideoToMuxerWrappers(muxerWrapperManager, byteBuffer2, bufferInfo);
                        } else {
                            long j3 = bufferInfo.presentationTimeUs;
                            long j4 = muxerWrapperManager.mLastVideoEncodedPTSInUs;
                            z3 = false;
                            if (j3 > j4 || j3 <= 0) {
                                if (i2 == 0 && muxerWrapperManager.mFirstVideoEncodedPTSInUs == -1) {
                                    muxerWrapperManager.mFirstVideoEncodedPTSInUs = j3;
                                }
                                if (j3 >= 0) {
                                    muxerWrapperManager.mLastVideoEncodedPTSInUs = j3;
                                } else {
                                    BLog.w(MuxerWrapperManager.TAG, String.format((Locale) null, "Video PTS negative - current pts %d last pts %d ", Long.valueOf(j3), Long.valueOf(j4)));
                                    muxerWrapperManager.mLastVideoEncodedPTSInUs++;
                                }
                                bufferInfo.set(bufferInfo.offset, bufferInfo.size, MuxerWrapperManager.getNumberOfUsVideoWritten(muxerWrapperManager), bufferInfo.flags);
                                z3 = MuxerWrapperManager.dispatchWritingVideoToMuxerWrappers(muxerWrapperManager, byteBuffer2, bufferInfo);
                            }
                        }
                        if (z3 && !this.mFirstVideoSampleWritten) {
                            this.mFirstVideoSampleWritten = true;
                        }
                    } catch (IOException | InterruptedException e2) {
                        reportErrorOnRecordingThread(this, anonymousClass7, 21004, "Error while writing sample video data", e2);
                    }
                } else if (i == 3) {
                    throw new RuntimeException("METADATA not implemented yet");
                }
            } else {
                reportErrorOnRecordingThread(this, anonymousClass7, 21000, "mMuxerWrapperManager is null", (Exception) null);
            }
            if (this.mFirstAudioSampleWritten || !this.mMediaFormatProviders.containsKey(RecordingTrackType.AUDIO)) {
                if ((this.mFirstVideoSampleWritten || !this.mMediaFormatProviders.containsKey(RecordingTrackType.VIDEO)) && anonymousClass7 != null && this.mStartSuccessNotified.compareAndSet(false, true)) {
                    Handler handler = this.mRecordingThreadHandler;
                    handler.removeCallbacks(this.mFirstSamplesAwaitTimeoutRunnable);
                    handler.post(new Runnable() { // from class: com.facebook.onecamera.modules.recording.muxing.AvRecordingTrackMuxer.2
                        @Override // java.lang.Runnable
                        public void run() {
                            RecordingThreadController.AnonymousClass7 anonymousClass72 = anonymousClass7;
                            BLog.d(RecordingThreadController.TAG, String.format(null, "Muxer wrote first samples to file", new Object[0]));
                            RecordingThreadController recordingThreadController = RecordingThreadController.this;
                            RecordingThreadController.setRecordingState(recordingThreadController, VideoRecordingState.RECORDING);
                            recordingThreadController.mRecordingLogger.logQPLEventPoint(19, "recording_start_finished");
                            RecordingCallback recordingCallback = recordingThreadController.mRecordingCallback;
                            if (recordingCallback != null) {
                                recordingThreadController.mRecordingCallbackHandler.post(recordingThreadController.new AnonymousClass15(recordingCallback, recordingCallback.now()));
                            }
                            anonymousClass72.val$finishedCallback.onFinished();
                        }
                    });
                }
            }
        }
    }
}
