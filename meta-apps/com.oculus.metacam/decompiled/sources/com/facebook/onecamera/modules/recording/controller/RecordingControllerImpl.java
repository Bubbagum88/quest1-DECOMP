package com.facebook.onecamera.modules.recording.controller;

import android.annotation.TargetApi;
import android.os.Handler;
import android.os.Message;
import androidx.annotation.RequiresApi;
import com.facebook.cameracore.common.StateCallback;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.onecamera.components.logging.FbCameraLogger;
import com.facebook.onecamera.corecomponents.threading.basic.ThreadPoolBridge;
import com.facebook.onecamera.corecomponents.threading.basic.ThreadPoolImpl;
import com.facebook.onecamera.modules.recording.common.MuxerConfig;
import com.facebook.onecamera.modules.recording.common.RecordingCallback;
import com.facebook.onecamera.modules.recording.common.RecordingException;
import com.facebook.onecamera.modules.recording.common.RecordingTrack;
import com.facebook.onecamera.modules.recording.common.RecordingTrackConfig;
import com.facebook.onecamera.modules.recording.controller.RecordingThreadController.AnonymousClass10;
import com.oculus.metacam.capture.VideoCapture;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Locale;
import java.util.Map;
import java.util.concurrent.CountDownLatch;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicBoolean;
import kotlin.jvm.internal.Intrinsics;
import org.webrtc.EglBase14Impl;

@RequiresApi(EglBase14Impl.EGLExt_SDK_VERSION)
@TargetApi(EglBase14Impl.EGLExt_SDK_VERSION)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class RecordingControllerImpl {
    public static final String TAG = "RecordingControllerImpl";
    public final VideoCapture.AnonymousClass4 mLogger;
    public final Handler mMessageHandler;
    public final Handler mRecordingHandler;
    public final RecordingThreadController mRecordingThreadController;
    public boolean mShouldKillThreads = true;
    public final AtomicBoolean mStartRequestedButNotFinished;
    public final AtomicBoolean mStopRequestedButNotExecuted;
    public final ThreadPoolBridge mThreadPool;

    public interface MessageFinishedCallback {
        void onFinished();
    }

    public static String getMessageName(int i) {
        return i != 1 ? i != 2 ? i != 3 ? i != 4 ? i != 5 ? "Unknown message" : "MSG_RELEASE" : "MSG_STOP_RECORDING" : "MSG_PREPARE_AND_START_RECORDING" : "MSG_START_RECORDING" : "MSG_PREPARE";
    }

    /* renamed from: com.facebook.onecamera.modules.recording.controller.RecordingControllerImpl$1, reason: invalid class name */
    public class AnonymousClass1 implements RecordingCallback {
        public final /* synthetic */ RecordingCallback val$resultCallback;
        public final /* synthetic */ String val$tracksInfo;

        public AnonymousClass1(String str, RecordingCallback recordingCallback) {
            this.val$tracksInfo = str;
            this.val$resultCallback = recordingCallback;
        }

        @Override // com.facebook.onecamera.modules.recording.common.RecordingCallback
        public long now() {
            return this.val$resultCallback.now();
        }

        @Override // com.facebook.onecamera.modules.recording.common.RecordingCallback
        public void onCaptureFailed(RecordingException recordingException) {
            RecordingControllerImpl recordingControllerImpl = RecordingControllerImpl.this;
            FbCameraLogger fbCameraLogger = recordingControllerImpl.mLogger.getFbCameraLogger();
            String str = RecordingControllerImpl.TAG;
            hashCode();
            String str2 = this.val$tracksInfo;
            Intrinsics.$WrCheckParameter_V1_4(fbCameraLogger, 0);
            Intrinsics.$WrCheckParameter_V1_4(str, 1);
            Intrinsics.$WrCheckParameter_V1_4(str2, 3);
            Intrinsics.$WrCheckParameter_V1_4(recordingException, 4);
            Intrinsics.$WrCheckParameter_V1_4(str, 5);
            BLog.d(str, "logRecordingFailed QPL RECORDING");
            String str3 = recordingException.mErrorSeverity;
            recordingControllerImpl.stopRecording(true);
            recordingControllerImpl.mStartRequestedButNotFinished.set(false);
            this.val$resultCallback.onCaptureFailed(recordingException);
        }

        @Override // com.facebook.onecamera.modules.recording.common.RecordingCallback
        public void onCaptureFinished() {
            RecordingControllerImpl recordingControllerImpl = RecordingControllerImpl.this;
            FbCameraLogger fbCameraLogger = recordingControllerImpl.mLogger.getFbCameraLogger();
            String str = RecordingControllerImpl.TAG;
            hashCode();
            String str2 = this.val$tracksInfo;
            RecordingThreadController recordingThreadController = recordingControllerImpl.mRecordingThreadController;
            HashMap hashMap = new HashMap();
            Iterator<RecordingTrack> it = recordingThreadController.mRecordingTracksList.values().iterator();
            while (it.hasNext()) {
                Map<String, String> qualityPerfStats = it.next().getQualityPerfStats();
                if (qualityPerfStats != null) {
                    hashMap.putAll(qualityPerfStats);
                }
            }
            Intrinsics.$WrCheckParameter_V1_4(fbCameraLogger, 0);
            Intrinsics.$WrCheckParameter_V1_4(str, 1);
            Intrinsics.$WrCheckParameter_V1_4(str2, 3);
            Intrinsics.$WrCheckParameter_V1_4(hashMap, 4);
            BLog.d(str, "logRecordingFinished QPL RECORDING");
            recordingControllerImpl.mStartRequestedButNotFinished.set(false);
            this.val$resultCallback.onCaptureFinished();
        }

        @Override // com.facebook.onecamera.modules.recording.common.RecordingCallback
        public void onCaptureStarted(long j) {
            RecordingControllerImpl recordingControllerImpl = RecordingControllerImpl.this;
            FbCameraLogger fbCameraLogger = recordingControllerImpl.mLogger.getFbCameraLogger();
            String str = RecordingControllerImpl.TAG;
            hashCode();
            String str2 = this.val$tracksInfo;
            RecordingThreadController recordingThreadController = recordingControllerImpl.mRecordingThreadController;
            HashMap hashMap = new HashMap();
            Iterator<RecordingTrack> it = recordingThreadController.mRecordingTracksList.values().iterator();
            while (it.hasNext()) {
                Map<String, String> configInfo = it.next().getConfigInfo();
                if (configInfo != null) {
                    hashMap.putAll(configInfo);
                }
            }
            Intrinsics.$WrCheckParameter_V1_4(fbCameraLogger, 0);
            Intrinsics.$WrCheckParameter_V1_4(str, 1);
            Intrinsics.$WrCheckParameter_V1_4(str2, 3);
            BLog.d(str, "logRecordingStarted QPL RECORDING");
            this.val$resultCallback.onCaptureStarted(j);
        }
    }

    /* renamed from: com.facebook.onecamera.modules.recording.controller.RecordingControllerImpl$2, reason: invalid class name */
    public class AnonymousClass2 implements StateCallback {
        public final /* synthetic */ StateCallback val$resultCallback;

        public AnonymousClass2(StateCallback stateCallback) {
            this.val$resultCallback = stateCallback;
        }

        @Override // com.facebook.cameracore.common.StateCallback
        public void onError(Throwable th) {
            RecordingControllerImpl recordingControllerImpl = RecordingControllerImpl.this;
            recordingControllerImpl.mLogger.logRecordingError("recording_controller_error", RecordingControllerImpl.TAG, hashCode(), recordingControllerImpl.getTracksInfoForLogging(), new RecordingException(th), "low", "Warmup");
            this.val$resultCallback.onError(th);
        }

        @Override // com.facebook.cameracore.common.StateCallback
        public void onSuccess() {
            this.val$resultCallback.onSuccess();
        }
    }

    public class MessageHandlerCallback implements Handler.Callback {
        public VideoCapture.AnonymousClass4 mLogger;
        public final Handler mMessageExecutionHandler;

        public MessageHandlerCallback(Handler handler, VideoCapture.AnonymousClass4 anonymousClass4) {
            this.mMessageExecutionHandler = handler;
            this.mLogger = anonymousClass4;
        }

        private void failRecording(int i, String str, int i2) {
            RecordingException recordingException = new RecordingException(i, String.format((Locale) null, "%s, msg %s", str, RecordingControllerImpl.getMessageName(i2)));
            RecordingThreadController recordingThreadController = RecordingControllerImpl.this.mRecordingThreadController;
            recordingException.addExtras(recordingThreadController.getTracksDebugInfo());
            recordingThreadController.notifyOnDifferentThreadCaptureFailed(recordingException);
        }

        @Override // android.os.Handler.Callback
        public boolean handleMessage(Message message) {
            final int i = message.what;
            final Object obj = message.obj;
            final CountDownLatch countDownLatch = new CountDownLatch(2);
            final String messageName = RecordingControllerImpl.getMessageName(i);
            final MessageFinishedCallback messageFinishedCallback = new MessageFinishedCallback() { // from class: com.facebook.onecamera.modules.recording.controller.RecordingControllerImpl.MessageHandlerCallback.1
                @Override // com.facebook.onecamera.modules.recording.controller.RecordingControllerImpl.MessageFinishedCallback
                public void onFinished() {
                    BLog.d(RecordingControllerImpl.TAG, String.format((Locale) null, "[Executing Finished] %s", messageName));
                    countDownLatch.countDown();
                }
            };
            try {
                if (this.mMessageExecutionHandler.post(new Runnable() { // from class: com.facebook.onecamera.modules.recording.controller.RecordingControllerImpl.MessageHandlerCallback.2
                    @Override // java.lang.Runnable
                    public void run() {
                        String str = RecordingControllerImpl.TAG;
                        String str2 = messageName;
                        BLog.d(str, String.format(null, "[Executing] %s", str2));
                        countDownLatch.countDown();
                        try {
                            int i2 = i;
                            if (i2 != 4 && RecordingControllerImpl.this.mStopRequestedButNotExecuted.get()) {
                                messageFinishedCallback.onFinished();
                            } else {
                                RecordingControllerImpl.handleMessage(RecordingControllerImpl.this, i2, messageFinishedCallback, obj);
                            }
                        } catch (Exception e) {
                            BLog.e(str, String.format(null, "Exception during operation %s", str2), e);
                            MessageHandlerCallback messageHandlerCallback = MessageHandlerCallback.this;
                            messageHandlerCallback.mLogger.logRecordingError("recording_controller_error", str, r1.hashCode(), RecordingControllerImpl.this.getTracksInfoForLogging(), new RecordingException(e), "high", str2);
                            throw e;
                        }
                    }
                })) {
                    if (!countDownLatch.await(10L, TimeUnit.SECONDS)) {
                        if (countDownLatch.getCount() == 2) {
                            failRecording(20002, "Timeout while waiting for operation to start executing", i);
                        } else if (countDownLatch.getCount() == 1) {
                            failRecording(20001, "Timeout while waiting for operation to finish", i);
                        }
                    }
                } else {
                    failRecording(20003, "Couldn't pass operation to queue, most likely it is exiting", i);
                }
                if (i == 5) {
                    RecordingControllerImpl recordingControllerImpl = RecordingControllerImpl.this;
                    if (recordingControllerImpl.mShouldKillThreads) {
                        ThreadPoolBridge threadPoolBridge = recordingControllerImpl.mThreadPool;
                        threadPoolBridge.quitThread(recordingControllerImpl.mMessageHandler, false, true);
                        threadPoolBridge.quitThread(recordingControllerImpl.mRecordingHandler, false, true);
                    }
                }
                return true;
            } catch (InterruptedException e) {
                this.mLogger.logRecordingError("recording_controller_error", RecordingControllerImpl.TAG, r1.hashCode(), RecordingControllerImpl.this.getTracksInfoForLogging(), new RecordingException(e), "high", messageName);
                throw new RuntimeException("Message thread was interrupted");
            }
        }
    }

    public RecordingControllerImpl(RecordingThreadController recordingThreadController, VideoCapture.AnonymousClass4 anonymousClass4, ThreadPoolBridge threadPoolBridge) {
        this.mRecordingThreadController = recordingThreadController;
        this.mLogger = anonymousClass4;
        this.mThreadPool = threadPoolBridge;
        Handler startNewThread = threadPoolBridge.startNewThread("RecordingThread");
        this.mRecordingHandler = startNewThread;
        this.mRecordingThreadController.mRecordingThreadHandler = startNewThread;
        this.mMessageHandler = ThreadPoolImpl.startNewThreadInternal(ThreadPoolImpl.INSTANCE, "RecordingControllerMessageThread", 0, new MessageHandlerCallback(startNewThread, this.mLogger));
        this.mStopRequestedButNotExecuted = new AtomicBoolean(false);
        this.mStartRequestedButNotFinished = new AtomicBoolean(false);
    }

    public void addTrack(RecordingTrack recordingTrack) {
        this.mRecordingThreadController.mRecordingTracksList.put(recordingTrack.getType(), recordingTrack);
    }

    public String getTracksInfoForLogging() {
        return this.mRecordingThreadController.getTracksInfoForLogging();
    }

    public static void handleMessage(RecordingControllerImpl recordingControllerImpl, int i, MessageFinishedCallback messageFinishedCallback, Object obj) {
        if (i == 1) {
            Object[] objArr = (Object[]) obj;
            recordingControllerImpl.mRecordingThreadController.prepare(messageFinishedCallback, (List) objArr[0], (StateCallback) objArr[1], (Handler) objArr[2]);
            return;
        }
        if (i == 2) {
            Object[] objArr2 = (Object[]) obj;
            recordingControllerImpl.mRecordingThreadController.startRecording(messageFinishedCallback, (MuxerConfig) objArr2[0], (RecordingCallback) objArr2[1]);
            return;
        }
        if (i == 3) {
            Object[] objArr3 = (Object[]) obj;
            RecordingThreadController recordingThreadController = recordingControllerImpl.mRecordingThreadController;
            recordingThreadController.prepare(null, (List) objArr3[0], recordingThreadController.new AnonymousClass10(messageFinishedCallback, (MuxerConfig) objArr3[1], (RecordingCallback) objArr3[2]), recordingThreadController.mRecordingThreadHandler);
        } else if (i == 4) {
            recordingControllerImpl.mRecordingThreadController.stopRecording(messageFinishedCallback);
            recordingControllerImpl.mStopRequestedButNotExecuted.set(false);
        } else {
            if (i == 5) {
                recordingControllerImpl.mRecordingThreadController.release(messageFinishedCallback);
                return;
            }
            throw new RuntimeException("Unknown Recording Operation: " + i);
        }
    }

    private RecordingCallback injectLoggingAndSaveCallback(RecordingCallback recordingCallback) {
        return new AnonymousClass1(this.mRecordingThreadController.getTracksInfoForLogging(), recordingCallback);
    }

    public void prepare(List<RecordingTrackConfig> list, StateCallback stateCallback, Handler handler) {
        sendMessage(this, 1, list, new AnonymousClass2(stateCallback), handler);
    }

    public static void sendMessage(RecordingControllerImpl recordingControllerImpl, int i, Object... objArr) {
        Handler handler = recordingControllerImpl.mMessageHandler;
        handler.sendMessage(handler.obtainMessage(i, objArr));
    }

    public void stopRecording(boolean z) {
        Handler handler = this.mMessageHandler;
        if (handler.hasMessages(5)) {
            return;
        }
        handler.removeCallbacksAndMessages(null);
        this.mStopRequestedButNotExecuted.set(true);
        this.mLogger.logRecordingDebugEvent("stop_recording_requested", TAG, hashCode(), "", null, null, null);
        sendMessage(this, 4, new Object[0]);
    }
}
