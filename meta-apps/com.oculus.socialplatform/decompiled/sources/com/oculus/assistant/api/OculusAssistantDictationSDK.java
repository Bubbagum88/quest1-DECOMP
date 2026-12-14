package com.oculus.assistant.api;

import android.content.Context;
import android.os.Bundle;
import android.os.RemoteException;
import com.oculus.assistant.api.DictationListener;
import com.oculus.assistant.api.IOculusAssistantSubscriber;
import com.oculus.assistant.api.OculusAssistantMessageTypes;
import java.util.Timer;
import java.util.TimerTask;
import java.util.concurrent.atomic.AtomicBoolean;
import javax.annotation.Nullable;
import kotlin.AnonymousClass002;

/* loaded from: classes3.dex */
public class OculusAssistantDictationSDK {
    public static final String TAG = "OCAssistantDictationSDK";
    public static final int WAITING_TIMEOUT_MS = 8000;
    public final Context mContext;

    @Nullable
    public DictationListener mCurrentListener;

    @Nullable
    public Timer mTimeoutTimer;

    @Nullable
    public TimerTask mTimeoutTimerTask;
    public final SafeServiceExecutor mSafeServiceExecutor = new SafeServiceExecutor();
    public final AtomicBoolean mIsConnecting = new AtomicBoolean();
    public final AtomicBoolean mIsDictationActive = new AtomicBoolean();
    public final OculusAssistantConnection mAssistantConnection = new OculusAssistantConnection() { // from class: com.oculus.assistant.api.OculusAssistantDictationSDK.1
        @Override // com.oculus.assistant.api.OculusAssistantConnection
        public void onAssistantConnected() {
            OculusAssistantDictationSDK.this.mIsConnecting.set(false);
            OculusAssistantDictationSDK.this.mSafeServiceExecutor.setReady(true);
        }

        @Override // com.oculus.assistant.api.OculusAssistantConnection
        public void onAssistantDisconnected() {
            OculusAssistantDictationSDK.this.cleanup();
            OculusAssistantDictationSDK.this.mSafeServiceExecutor.setReady(false);
            OculusAssistantDictationSDK.this.mIsConnecting.set(false);
        }
    };
    public String mCurrentInteractionId = "";
    public DictationConfiguration mConfiguration = new DictationConfiguration();
    public final OculusAssistantSubscription mPartialSubscription = new OculusAssistantSubscription(OculusAssistantMessageTypes.DICTATION_PARTIAL_RESPONSE, new IOculusAssistantSubscriber.Stub() { // from class: com.oculus.assistant.api.OculusAssistantDictationSDK.2
        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public void onMessage(String str, Bundle bundle) throws RemoteException {
            if (!OculusAssistantDictationSDK.this.mIsDictationActive.get() || bundle == null || OculusAssistantDictationSDK.this.mCurrentListener == null) {
                return;
            }
            String string = bundle.getString("interactionId", "");
            OculusAssistantDictationSDK oculusAssistantDictationSDK = OculusAssistantDictationSDK.this;
            if (oculusAssistantDictationSDK.mCurrentInteractionId.equals(string)) {
                oculusAssistantDictationSDK.mCurrentListener.onPartialTranscription(string, bundle.getString("transcriptionResponse", ""));
                TimerTask timerTask = OculusAssistantDictationSDK.this.mTimeoutTimerTask;
                if (timerTask != null) {
                    timerTask.cancel();
                }
            }
        }

        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public void onActivated(String str, String str2) throws RemoteException {
        }

        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public void onDeactivated(String str, String str2) throws RemoteException {
        }
    }, null);
    public final OculusAssistantSubscription mFinalSubscription = new OculusAssistantSubscription(OculusAssistantMessageTypes.DICTATION_FINAL_RESPONSE, new IOculusAssistantSubscriber.Stub() { // from class: com.oculus.assistant.api.OculusAssistantDictationSDK.3
        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public void onMessage(String str, Bundle bundle) throws RemoteException {
            if (!OculusAssistantDictationSDK.this.mIsDictationActive.get() || bundle == null || OculusAssistantDictationSDK.this.mCurrentListener == null) {
                return;
            }
            String string = bundle.getString("interactionId", "");
            OculusAssistantDictationSDK oculusAssistantDictationSDK = OculusAssistantDictationSDK.this;
            if (oculusAssistantDictationSDK.mCurrentInteractionId.equals(string)) {
                oculusAssistantDictationSDK.mCurrentListener.onFinalTranscription(string, bundle.getString("transcriptionResponse", ""));
                TimerTask timerTask = OculusAssistantDictationSDK.this.mTimeoutTimerTask;
                if (timerTask != null) {
                    timerTask.cancel();
                }
            }
        }

        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public void onActivated(String str, String str2) throws RemoteException {
        }

        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public void onDeactivated(String str, String str2) throws RemoteException {
        }
    }, null);
    public final OculusAssistantSubscription mStateChangedSubscribed = new OculusAssistantSubscription(OculusAssistantMessageTypes.DICTATION_STATE_CHANGED, new IOculusAssistantSubscriber.Stub() { // from class: com.oculus.assistant.api.OculusAssistantDictationSDK.4
        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public void onMessage(String str, Bundle bundle) throws RemoteException {
            String str2;
            if (!OculusAssistantDictationSDK.this.mIsDictationActive.get() || bundle == null || OculusAssistantDictationSDK.this.mCurrentListener == null) {
                return;
            }
            String string = bundle.getString("interactionId", "");
            String upperCase = bundle.getString("transcriptionState", "").toUpperCase();
            switch (upperCase.hashCode()) {
                case 2242516:
                    str2 = "IDLE";
                    break;
                case 807292011:
                    str2 = OculusAssistantMessageTypes.SpeechStates.INACTIVE;
                    break;
                case 1567879323:
                    if (upperCase.equals("LISTENING")) {
                        OculusAssistantDictationSDK oculusAssistantDictationSDK = OculusAssistantDictationSDK.this;
                        oculusAssistantDictationSDK.mCurrentInteractionId = string;
                        oculusAssistantDictationSDK.mCurrentListener.onStart(string);
                        OculusAssistantDictationSDK.this.resetTimeoutTimer();
                        return;
                    }
                    return;
                default:
                    return;
            }
            if (upperCase.equals(str2)) {
                OculusAssistantDictationSDK oculusAssistantDictationSDK2 = OculusAssistantDictationSDK.this;
                if (oculusAssistantDictationSDK2.mCurrentInteractionId.equals(string)) {
                    oculusAssistantDictationSDK2.mCurrentListener.onStopped(string);
                    OculusAssistantDictationSDK.this.cleanup();
                }
            }
        }

        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public void onActivated(String str, String str2) throws RemoteException {
        }

        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public void onDeactivated(String str, String str2) throws RemoteException {
        }
    }, null);
    public final OculusAssistantSubscription mMicVolumeChanged = new OculusAssistantSubscription(OculusAssistantMessageTypes.DICTATION_MIC_VOLUME, new IOculusAssistantSubscriber.Stub() { // from class: com.oculus.assistant.api.OculusAssistantDictationSDK.5
        public int lastVolume = 0;

        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public void onMessage(String str, Bundle bundle) throws RemoteException {
            int i;
            if (!OculusAssistantDictationSDK.this.mIsDictationActive.get() || bundle == null || OculusAssistantDictationSDK.this.mCurrentListener == null) {
                return;
            }
            String string = bundle.getString("interactionId", "");
            if (!OculusAssistantDictationSDK.this.mCurrentInteractionId.equals(string) || (i = bundle.getInt(OculusAssistantMessageTypes.Dictation.MIC_VOLUME, this.lastVolume)) == this.lastVolume) {
                return;
            }
            OculusAssistantDictationSDK.this.mCurrentListener.onMicAudioLevel(string, i);
            this.lastVolume = i;
        }

        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public void onActivated(String str, String str2) throws RemoteException {
        }

        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public void onDeactivated(String str, String str2) throws RemoteException {
        }
    }, null);
    public final OculusAssistantSubscription mErrorSubscriber = new OculusAssistantSubscription(OculusAssistantMessageTypes.DICTATION_ERROR, new IOculusAssistantSubscriber.Stub() { // from class: com.oculus.assistant.api.OculusAssistantDictationSDK.6
        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public void onMessage(String str, Bundle bundle) throws RemoteException {
            if (!OculusAssistantDictationSDK.this.mIsDictationActive.get() || bundle == null || OculusAssistantDictationSDK.this.mCurrentListener == null) {
                return;
            }
            String string = bundle.getString("interactionId", "");
            if (OculusAssistantDictationSDK.this.mCurrentInteractionId.equals(string)) {
                OculusAssistantDictationSDK.this.mCurrentListener.onError(string, bundle.getString("errorType", "UNKNOWN"), bundle.getString("errorMessage", ""));
                OculusAssistantDictationSDK.this.cleanup();
            }
        }

        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public void onActivated(String str, String str2) throws RemoteException {
        }

        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public void onDeactivated(String str, String str2) throws RemoteException {
        }
    }, null);

    /* JADX INFO: Access modifiers changed from: private */
    public void cleanup() {
        TimerTask timerTask = this.mTimeoutTimerTask;
        if (timerTask != null) {
            timerTask.cancel();
            this.mTimeoutTimerTask = null;
        }
        unregisterCallback();
        this.mCurrentListener = null;
        this.mCurrentInteractionId = "";
        this.mIsDictationActive.set(false);
    }

    private void executeOrConnect(Runnable runnable) {
        if (this.mSafeServiceExecutor.mIsReady.get()) {
            runnable.run();
            return;
        }
        if (!this.mIsConnecting.getAndSet(true)) {
            OculusAssistant.bindService(this.mContext, this.mAssistantConnection);
        }
        this.mSafeServiceExecutor.safeExecute(runnable);
    }

    private void registerCallback() {
        this.mAssistantConnection.subscribe(this.mPartialSubscription);
        this.mAssistantConnection.subscribe(this.mFinalSubscription);
        this.mAssistantConnection.subscribe(this.mStateChangedSubscribed);
        this.mAssistantConnection.subscribe(this.mMicVolumeChanged);
        this.mAssistantConnection.subscribe(this.mErrorSubscriber);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void resetTimeoutTimer() {
        if (this.mTimeoutTimer == null) {
            this.mTimeoutTimer = new Timer();
        }
        TimerTask timerTask = this.mTimeoutTimerTask;
        if (timerTask != null) {
            timerTask.cancel();
        }
        TimerTask timerTask2 = new TimerTask() { // from class: com.oculus.assistant.api.OculusAssistantDictationSDK.7
            @Override // java.util.TimerTask, java.lang.Runnable
            public void run() {
                if (OculusAssistantDictationSDK.this.mIsDictationActive.get()) {
                    DictationListener dictationListener = OculusAssistantDictationSDK.this.mCurrentListener;
                    if (dictationListener != null) {
                        dictationListener.onClientError("", DictationListener.ClientErrorType.TIMEOUT, "Reaching client timeout");
                    }
                    OculusAssistantDictationSDK.this.cleanup();
                }
            }
        };
        this.mTimeoutTimerTask = timerTask2;
        this.mTimeoutTimer.schedule(timerTask2, 8000L);
    }

    private void unregisterCallback() {
        this.mAssistantConnection.unsubscribe(this.mPartialSubscription);
        this.mAssistantConnection.unsubscribe(this.mFinalSubscription);
        this.mAssistantConnection.unsubscribe(this.mStateChangedSubscribed);
        this.mAssistantConnection.unsubscribe(this.mMicVolumeChanged);
        this.mAssistantConnection.unsubscribe(this.mErrorSubscriber);
    }

    public void shutdown() {
        if (this.mSafeServiceExecutor.mIsReady.get() || this.mIsConnecting.get()) {
            executeOrConnect(new Runnable() { // from class: com.oculus.assistant.api.OculusAssistantDictationSDK$$ExternalSyntheticLambda1
                @Override // java.lang.Runnable
                public final void run() {
                    OculusAssistantDictationSDK.this.m49xbd727997();
                }
            });
        }
    }

    public void startDictation(final DictationListener dictationListener, final DictationConfiguration dictationConfiguration) {
        if (this.mIsDictationActive.get()) {
            executeOrConnect(new Runnable() { // from class: com.oculus.assistant.api.OculusAssistantDictationSDK$$ExternalSyntheticLambda0
                @Override // java.lang.Runnable
                public final void run() {
                    DictationListener.this.onClientError("", DictationListener.ClientErrorType.EXISTING_INTERACTION_ACTIVE, "active dictation ongoing, cannot start another one");
                }
            });
        } else {
            if (this.mIsDictationActive.getAndSet(true)) {
                return;
            }
            executeOrConnect(new Runnable() { // from class: com.oculus.assistant.api.OculusAssistantDictationSDK$$ExternalSyntheticLambda3
                @Override // java.lang.Runnable
                public final void run() {
                    OculusAssistantDictationSDK.this.m50x12b97b33(dictationListener, dictationConfiguration);
                }
            });
        }
    }

    public void stopDictation(final String str) {
        if (this.mIsDictationActive.get()) {
            executeOrConnect(new Runnable() { // from class: com.oculus.assistant.api.OculusAssistantDictationSDK$$ExternalSyntheticLambda4
                @Override // java.lang.Runnable
                public final void run() {
                    OculusAssistantDictationSDK.this.m52xe57791eb(str);
                }
            });
        }
    }

    public void submitFeedback(final String str, final String str2) {
        executeOrConnect(new Runnable() { // from class: com.oculus.assistant.api.OculusAssistantDictationSDK$$ExternalSyntheticLambda5
            @Override // java.lang.Runnable
            public final void run() {
                OculusAssistantDictationSDK.this.m53xe1a018af(str, str2);
            }
        });
    }

    public OculusAssistantDictationSDK(Context context) {
        this.mContext = context;
    }

    public static Bundle configurationToBundle(DictationConfiguration dictationConfiguration) {
        Bundle A00 = AnonymousClass002.A00();
        A00.putBoolean(OculusAssistantMessageTypes.DictationConfiguration.ON_DEVICE_ONLY_PROCESSING, dictationConfiguration.onDeviceOnlyProcessing);
        A00.putBoolean(OculusAssistantMessageTypes.DictationConfiguration.MULTIPHRASE, dictationConfiguration.multiPhrase);
        A00.putBoolean(OculusAssistantMessageTypes.DictationConfiguration.NONSPEECH_TIMEOUT_ENABLED, dictationConfiguration.nonSpeechTimeoutEnabled);
        A00.putInt(OculusAssistantMessageTypes.DictationConfiguration.NONSPEECH_TIMEOUT_MS, dictationConfiguration.nonSpeechTimeoutMs);
        A00.putString(OculusAssistantMessageTypes.DictationConfiguration.SERVICE_NAME, dictationConfiguration.serviceName);
        A00.putString("scenario", dictationConfiguration.scenario);
        A00.putString("input_type", dictationConfiguration.inputType);
        A00.putInt(OculusAssistantMessageTypes.DictationConfiguration.INTERACTION_TIMEOUT_SECONDS, dictationConfiguration.interactionTimeoutSeconds);
        return A00;
    }

    /* renamed from: lambda$shutdown$4$com-oculus-assistant-api-OculusAssistantDictationSDK, reason: not valid java name */
    public /* synthetic */ void m49xbd727997() {
        cleanup();
        this.mSafeServiceExecutor.setReady(false);
        this.mContext.unbindService(this.mAssistantConnection);
    }

    /* renamed from: lambda$startDictation$1$com-oculus-assistant-api-OculusAssistantDictationSDK, reason: not valid java name */
    public /* synthetic */ void m50x12b97b33(DictationListener dictationListener, DictationConfiguration dictationConfiguration) {
        registerCallback();
        this.mCurrentListener = dictationListener;
        this.mConfiguration = dictationConfiguration;
        Bundle A00 = AnonymousClass002.A00();
        A00.putBundle("configuration", configurationToBundle(this.mConfiguration));
        this.mAssistantConnection.post(OculusAssistantMessageTypes.START_DICTATION, A00);
        resetTimeoutTimer();
    }

    /* renamed from: lambda$stopDictation$2$com-oculus-assistant-api-OculusAssistantDictationSDK, reason: not valid java name */
    public /* synthetic */ void m51xcb5c134c() {
        this.mAssistantConnection.post(OculusAssistantMessageTypes.STOP_DICTATION, AnonymousClass002.A00());
        resetTimeoutTimer();
    }

    /* renamed from: lambda$stopDictation$3$com-oculus-assistant-api-OculusAssistantDictationSDK, reason: not valid java name */
    public /* synthetic */ void m52xe57791eb(String str) {
        Bundle A00 = AnonymousClass002.A00();
        A00.putString(OculusAssistantMessageTypes.STOP_REASON, str);
        this.mAssistantConnection.post(OculusAssistantMessageTypes.STOP_DICTATION, A00);
        resetTimeoutTimer();
    }

    /* renamed from: lambda$submitFeedback$5$com-oculus-assistant-api-OculusAssistantDictationSDK, reason: not valid java name */
    public /* synthetic */ void m53xe1a018af(String str, String str2) {
        Bundle A00 = AnonymousClass002.A00();
        A00.putString(OculusAssistantMessageTypes.SubmitTranscriptionFeedback.FEEDBACK, str);
        A00.putString("interactionId", str2);
        this.mAssistantConnection.post(OculusAssistantMessageTypes.SUBMIT_TRANSCRIPTION_FEEDBACK, A00);
    }

    public void stopDictation() {
        if (this.mIsDictationActive.get()) {
            executeOrConnect(new Runnable() { // from class: com.oculus.assistant.api.OculusAssistantDictationSDK$$ExternalSyntheticLambda2
                @Override // java.lang.Runnable
                public final void run() {
                    OculusAssistantDictationSDK.this.m51xcb5c134c();
                }
            });
        }
    }
}
